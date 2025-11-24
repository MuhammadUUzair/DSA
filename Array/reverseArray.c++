// An array is a data structure that stores elements of the same type in a contiguous block of memory. In an array, , of size , each memory location has some unique index,  (where ), that can be referenced as  or .

// Your task is to reverse an array of integers

#include <bits/stdc++.h>
using namespace std;

vector<int> reverseArray(vector<int> a) {
    int left = 0;
    int right = a.size() - 1;

    while(left < right) {
        swap(a[left], a[right]);
        left++;
        right--;
    }

    return a;
}

int main() {
    int n;
    cin >> n;              // read number of elements

    vector<int> arr(n);
    for(int i = 0; i < n; i++) {
        cin >> arr[i];
    }

    vector<int> result = reverseArray(arr);

    for(int i = 0; i < n; i++) {
        cout << result[i] << " ";
    }

    return 0;
}
