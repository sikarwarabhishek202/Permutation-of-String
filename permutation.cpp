#include<iostream>
#include<string>
#include<vector>
#include<set>
using namespace std;
void permute(string input,string output ,vector<string>&v){
    if(input.size()==0){
        v.push_back(output);
        return;
    }
    for(int i=0;i<input.size();i++){
        string newInput=input.substr(0,i)+input.substr(i+1);
        string newOutput=output+input[i];
        permute(newInput,newOutput,v);
    }

}
int main(){
    string input="abc";
    string output=" ";
    vector<string>v;
    permute(input,output,v);

    for(string s:v){
        cout<<s<<endl;
    }
}