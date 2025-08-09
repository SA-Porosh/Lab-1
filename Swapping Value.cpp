#include<iostream>
using namespace std;
int main(){
    int a,b;
    cout<<"Enter two value : ";
    cin>>a>>b;
    cout<<"\nBefore swapping :\n"<<"A = "<<a<<endl<<"B = "<<b<<endl;
    a=a+b;
    b=a-b;
    a=a-b;
    cout<<"\nAfter swapping :\n"<<"A = "<<a<<endl<<"B = "<<b<<endl;
}
