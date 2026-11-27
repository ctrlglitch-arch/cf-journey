#include<iostream>
using namespace std ;
int main(){
    int i;
    cin>>i;
    int a;
    a = i%2;
    if (a==0 && i>2){
        cout<<"YES"<<endl;
    }
    else{
        cout<<"NO";
    }
    
}