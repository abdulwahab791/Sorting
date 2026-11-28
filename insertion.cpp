#include<iostream>
using namespace std;
int main(){
    int arr[5] = {60, 30, 80, 20, 50};
    for (int i = 1; i < 5; i++){
        int current = arr[i];
        int pre = i - 1;
        while (pre >= 0 && arr[pre] > current){
            arr[pre + 1] = arr[pre];
            pre--;
        }
        arr[pre + 1] = current;
        cout << "Step " << i << ": ";
        for (int k = 0; k < 5; k++)
            cout << arr[k] << " ";
        cout << endl;
    }
    cout << "Sorted Array: ";
    for (int i = 0; i < 5; i++)
        cout << arr[i] << " ";
    return 0;
}
//time complexity =O(n^2)
