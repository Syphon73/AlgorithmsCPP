#include <bits/stdc++.h>

using namespace std;
using namespace std::chrono;

// Selection Sort
void selectionSort(vector<int>& arr, int n) {
    // using i < n - 1 here because the largest elemnet n will be already sorted
    for (int i = 0; i < n - 1; i++) {
        int minIndex = i;
        for (int j = i + 1; j < n; j++) {
            if (arr[j] < arr[minIndex]) {
                minIndex = j;
            }
        }
        swap(arr[i], arr[minIndex]);
    }
}

int main() {
    int n;
    cout << "Enter number of elements: ";
    cin >> n;

    vector<int> arr(n);

    // Seed random generator
    srand(time(0));

    // Generate random numbers
    for (int i = 0; i < n; i++) {
        arr[i] = rand() % 10000;  // range: 0–99999
    }
    cout<<"Generated Array: "<<endl;
    for(int i=0;i<n;i++){
      cout<<arr[i]<<" ";
    }
    cout<<endl;

    // Start timer
    auto start = high_resolution_clock::now();

    selectionSort(arr, n);
    
    cout<<"Sorted Array: "<<endl;
    for(int i=0;i<n;i++){
      cout<<arr[i]<<" ";
    }
    cout<<endl;
    // Stop timer
    auto stop = high_resolution_clock::now();

    auto duration = duration_cast<milliseconds>(stop - start);

    cout << "Time taken for n = " << n << " is "
         << duration.count() << " ms" << endl;

    return 0;
}
