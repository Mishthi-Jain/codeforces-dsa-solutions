#include<iostream>
using namespace std;
int main(){
    int num;
    cin>>num;
    int orig=num;
    int rev=0;
    while(num!=0){
        int l = num%10;
        rev=rev*10+l;
        num/=10;
    }
    cout<<rev<<"\n";
    if(orig==rev){
        cout<<"YES";
    }
    else{
        cout<<"NO";
    }
}