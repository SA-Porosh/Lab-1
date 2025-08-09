#include<iostream>
using namespace std;
int main (){
    int n;
    cout<<"Enter number of element : ";
    cin>>n;
    int arr[n];
    cout<<"Enter array elements :\n";
    for(int i=0;i<n;i++){
        cin>>arr[i];
    }
    cout<<"Before reverse : ";
     for(int i=0;i<n;i++){
        cout<<arr[i]<<" ";
    }
    cout<<endl;
     for(int i=0;i<n/2;i++){
            int temp=arr[i];
        arr[i]=arr[n-i-1];
     arr[n-i-1]=temp;
    }
    cout<<"After reverse : ";
    for(int i=0;i<n;i++){
        cout<<arr[i]<<" ";
    }
}
