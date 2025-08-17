#include<bits/stdc++.h>
using namespace std;
void movezeros(int arr[],int n){
    int cnt=0;
    for(int i=0;i<n;i++){
        if(arr[i]!=0){
            swap(arr[i],arr[cnt]);
            cnt++;
        }
    }
}
int main()
{
     int n=5;
     int arr[]={1,0,0,2,3};
     movezeros(arr,n);
     for(int i=0;i<n;i++){
        cout<<arr[i]<<" ";
     }
    return 0;
}