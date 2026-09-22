#include<iostream>
using namespace std;

void printarray(int *arr, int n){
    for (int i=0; i<n; i++){
        cout << arr[i] << " ";
    }
}


void Bubblesort (int *arr,int n){
    for (int i=0; i<n-1; i++){
        bool isswap = false;
        for (int j=0; j<n-i-1; j++){
            if (arr[j] > arr[j+1]){
                swap(arr[j], arr[j+1]);
                isswap = true;
            }
        }
        if(!isswap){
            //array is sorted
            break;
        }
    }

    printarray(arr, n);
}

int main(){
    int arr[5] = {5,6,8,4,1};
    int n = sizeof(arr)/ sizeof(int);

    Bubblesort(arr,n);
    return 0;

}

