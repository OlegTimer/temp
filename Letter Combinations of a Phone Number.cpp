#include <iostream>
#include <vector>
#include <string>
using namespace std;


vector<string> letterCombinations(string digits) {

vector<string> res;	
if (digits =="") {res.push_back("");}
else{
string s2 = "abc";
string s3 = "def";
string s4 = "ghi";
string s5 = "jkl";
string s6 = "mno";
string s7 = "pqrs";
string s8 = "tuv";
string s9 = "wxyz";
vector<string> button;	
int size = digits.length();
vector<int> nums;
for (int i=0; i< size; i++){nums.push_back(0);}	

for (int i=0; i< size; i++){//
int z = (int) digits[i] - 48;

string ins="";
switch(z)
    {
        case 2: 
        ins = s2;    
            break;
        case 3: 
        ins =s3;   
            break;
        case 4: 
        ins =s4;   
            break;
		case 5: 
        ins =s5;   
            break; 
		case 6: 
        ins =s6;   
            break; 
		case 7: 
        ins =s7;   
            break; 
		case 8: 
        ins =s8;   
            break; 
		case 9: 
        ins =s9;   
            break; 					    
	    default: 
        res.push_back("");
            break;
}
button.push_back(ins);
}//

for (int i=0; i< size; i++){nums[i] = button[i].length()-1; }

 while (true){//-
string s = "";
for (int i=0; i< size; i++){ s+=button[i][nums[i]];  }	
res.push_back(s);

for (int i=size-1; i> -1; i--){
if (nums[i]>0)	{nums[i]= nums[i]-1; break; }
else{ nums[i] = button[i].length()-1;  }
}

 int TotalCommander=0;
 for (int i=0; i< size; i++){TotalCommander +=  nums[i];}
 if (TotalCommander ==0 )	{ 
 s = ""; 
 for (int i=0; i< size; i++){  s+=button[i][nums[i]];  }	
 res.push_back(s); 
 break; 					}
 }//-

}
return res;        
}

    
int main() {
cout<<"__ Letter Combinations of a Phone Number__\n";	
cout<<"Given a string containing digits from 2-9 inclusive, return all possible letter combinations\n";
cout<<"that the number could represent. Return the answer in any order.\n";
cout<<"2abc 3def 4ghi 5jkl 6mno 7 pqrs 8tuv 9wxyz \n\n";
string s = "";

cout<<"Input digits (2-9) and press Enter: ";	
cin >> s;

vector<string> res =  letterCombinations(s);
cout<<"[";
for (int i = 0; i<res.size(); i++) { cout<<"\""<<res[i]<<"\""; if (i<res.size()-1) {cout<<","; }}
cout<<"]";
cout<<"\n\nbyOlegTim\n";
    system("pause");
    return 0;
}