#include <iostream>
using namespace std;

int maxSubSum(int arr[], int n) {
    int currSum = arr[0];
    int maxSum = arr[0];

    for (int i = 1; i < n; i++) {
        currSum = max(arr[i], currSum + arr[i]);
        maxSum = max(maxSum, currSum);
    }

    return maxSum;
}

int main() {
    int arr[] = {-2, -5, 6, -2, -3, 1, 5, -6};
    int n = sizeof(arr) / sizeof(arr[0]);

    int result = maxSubSum(arr, n);

    cout << "Maximum subarray sum: " << result << endl;

    return 0;
}