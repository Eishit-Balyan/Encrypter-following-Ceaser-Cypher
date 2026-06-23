#include<iostream>
#include<string>
using namespace std;
string f(string t,int k){
string r="";
k=(k%26+26)%26;
for(char c:t){
if(c>=65&&c<=90)
   r+=(c-65+k)%26+65;
else if(c>=97&&c<=122)
    r+=(c-97+k)%26+97;
else
 r+=c;
}
return r;
}

int main(){
string s;
cout<<"enter txt: ";
getline(cin,s);
int n;
cout<<"key: ";
cin>>n;
string e=f(s,n);
string d=f(e,-n);
cout<<"enc: "<<e<<"\ndec: "<<d<<"\n";
return 0;
}
