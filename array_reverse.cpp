#include <iostream>
using namespace std;

// REVERSE ARRAY . . .

void print(int arr[], int size){
    cout<< "Printing array 1:" <<endl;
    for(int i=0; i<size; i++){
        cout<< arr[i]<< " ";
    }
    cout<<endl;
}

void reverse(int ar[], int size){
    int start=0;
    int end=size-1;
    for(;start<size, end>0; start++, end--){
        if(start<=end){
            int temp=ar[start];
            ar[start]=ar[end];
            ar[end]=temp;
        }
    }
}

int main(){
    int a[4]={3,2,4,5};
    int b[5]={3,5,2,87,5};
    reverse(a,4);
    reverse(b,5);
    print(a,4);
    print(b,5);
    return 0;
}