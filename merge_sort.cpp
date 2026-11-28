#include <iostream>
#include <vector>
using namespace std;
void merge(int arr[], int st, int mid, int end) {
    vector<int> temp;
    int i = st;
    int j = mid + 1;
    while (i <= mid && j <= end) {
        if (arr[i] <= arr[j]) {
            temp.push_back(arr[i]);
            i++;
        }
        else {
            temp.push_back(arr[j]);
            j++;
        }
    }
    while (i <= mid) {
        temp.push_back(arr[i]);
        i++;
    }
    while (j <= end) {
        temp.push_back(arr[j]);
        j++;
    }
    for (int i = 0; i < temp.size(); i++) {
        arr[st + i] = temp[i];
    }
}
void mergeSort(int arr[], int st, int end) {
    if (st < end) {
        int mid = st + (end - st) / 2;
        mergeSort(arr, st, mid);
        mergeSort(arr, mid + 1, end);
        merge(arr, st, mid, end);
    }
}
int main() {
    int arr[] = {38, 12, 27, 43, 9, 31};
    int n = 6;
    mergeSort(arr, 0, n - 1);
    cout << "Sorted Array: ";
    for (int i = 0; i < n; i++) {
        cout << arr[i] << " ";
    }
    return 0;
}