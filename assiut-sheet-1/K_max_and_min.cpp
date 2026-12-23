#include<iostream>
using namespace std;
int main(){
    int first,second,third;
    // cout<<"Enter three numbers: ";
    cin>>first;
    cin>>second;
    cin>>third;
    
    int max=first;
    int min=first;
    
    if(first>=second && first>=third){
        max= first;
    }
    else if(second>=first && second>=third){
        max=second;
    }
    else{
        max=third;
    }
    
    if(first<=second && first<=third){
        min= first;
    }
    else if(second<=first && second<=third){
        min=second;
    }
    else{
        min=third;
    }
    cout<<min<<" "<<max;
    // cout << max;
    
}