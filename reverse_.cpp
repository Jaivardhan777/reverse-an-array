#include"bits/stdc++.h"
using namespace std;
int main()
{
    int n;
    cout<<"enter size of an array : ";cin>>n;
    int arr[n];
    for(int i=0;i<n;i++)
    {
        cout<<"Enter element "<<i+1<<" of an array ";
        cin>>arr[i];
    }
    int start=0,last=n-1;
    while(start<last)
    {
        swap(arr[start],arr[last]);
        start++;
        last--;
    }

    for(int i=0;i<n;i++)
    {
        cout<<endl<<arr[i];
    }
}
