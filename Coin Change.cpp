#include <iostream>
#include <vector>
#include <stack>
#include <string>
#include <fstream>
#include <cstdlib>
using namespace std;


int coinChange(vector<int>& coins, int amount) {
int inf =  2147483646;
int res = -1;
int arrmin [ amount+1]; 
for (int i2 = 0; i2 < amount+1; i2++) {arrmin[i2]	= inf;} 
arrmin[0]=0;
for (int i = 1; i <  amount+1; i++) {
	for (int i2 = 0; i2 < coins.size(); i2++){
if (i - coins[i2] >= 0) {
//  	  cout<<i <<" "<<arrmin[i]<<" "<<arrmin[i -coins[i2] ] +1<<"\n";
   	  int min = arrmin[i];
   	  if (arrmin[i] > arrmin[i -coins[i2] ] +1) {min = arrmin[i -coins[i2] ] +1; }
   	  arrmin[i] = min;
		 }
	}}
res = arrmin [amount];
if (res == inf){res=-1;}
if (amount==0) { res=0; }
return res;            
}

    
int main() {
cout<<"__ Coin Change __\n";
cout<<"Given an int array coins representing coins of different denominations,\n";
cout<<"and an int amount representing a total amount of money,\n";
cout<<"return the fewest number of coins that you need to make up that amount. ";
cout<<"\nIf that amount of money cannot be made up, return -1.\n";
cout<<"Fill _input.txt  in the program's directory. If absent - will create new\n";
cout<<"Columns are tab-separated (and last num - amount - too).\n\n";
 	
vector<int> array;	
vector<string> arr;
string str ("");
   
ifstream file("./_input.txt");
if(!file) {
cout << "Cannot open file _input.txt. Trying to create new\n";
ofstream out3("_input.txt"); 
if(!out3) {
cout << "Cannot create _input.txt\n";
return 1;
}
out3 << "";
out3.close();
cout<<"\n"; system("pause");
return 1;
} 
 
if (file.is_open()) {  					
    std::string line;
    while (std::getline(file, line)) {
arr.clear();		  
    str = line.c_str();
  string delim("\t");
  size_t prev = 0;
  size_t next;
  size_t delta = delim.length();
  while( ( next = str.find( delim, prev ) ) != string::npos ){
    arr.push_back( str.substr( prev, next-prev ) );
    prev = next + delta;
  }
 arr.push_back( str.substr(prev ) ); 
for (int i = 0; i < arr.size(); i++) {
int d = atoi(arr[i].c_str());
 array.push_back(d); 
} 
    }
    file.close();
}	

if(array.size()<1){cout<<"empty entry\n";system("pause");return 1;} 
int amount = array[array.size()-1];
array.erase(array.begin() + array.size()-1);

cout<<"Input of array coins of different denominations (infin number):\n";
for (int i =0;i<array.size(); i++){cout<<array[i]<<"\t"; }	cout<<"\n";
cout<<"Total amount of money:\n";
cout<<amount<<"\n";

cout<<"The fewest number of coins to make up that amount (-1 if cannot):\n";
int result = coinChange(array, amount);
cout<<result<<"\n";

cout<<"\nbyOlegTim\n";
    system("pause");
    return 0;
}
