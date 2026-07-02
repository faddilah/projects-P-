#include<iostream>
using namespace std;
int main(){
int n,first, last , mid,key;
cout<<"enter the number of elements: ";
cin>>n;
int a[n];
cout<<"enter the elements of the array :"<<",";
for(int i=0;i<n;i++){
cin>>a[i];
}
cout<<"enter the elements to search: ";
cin>>key;
///binary
first=0;
last=n-1;
while(first<=last){
    mid= (first+last)/2;
    if(a[mid]==key){
            cout<<"element at position: "<<mid;
    break;
}
else if(key>a[mid]){
    first=mid+1;
}
else{
    last=mid-1;

}
}
if(first>last){
cout<<"not found ";
}
return 0;
}
