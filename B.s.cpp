/* Challenge: A sorted array has been rotated at some pivot point
•	Example: [4,5,6,7,0,1,2] (originally [0,1,2,4,5,6,7])
•	Goal: Find target using binary search in O(log n) time
•	Key Insight: One half is always sorted - determine which half and search accordingly
Test Cases:
•	Array: [4,5,6,7,0,1,2], search for 0 → Found at index 4
•	Array: [15,18,2,3,6,12], search for 6 → Found at index 4
SOLVE : */

#include <iostream>
#include <vector>
#include <algorithm>
using namespace std;

int searchRotated(vector<int>& arr, int target) {
    int left = 0;
    int right = arr.size() - 1;

    while (left <= right) {
        int mid = left + (right - left) / 2;

        if (arr[mid] == target) {
            return mid;
        }
        if (arr[left] <= arr[mid]) {
           
            if (target >= arr[left] && target < arr[mid]) {
                right = mid - 1; 
            } else {
                left = mid + 1;  
            }
        } else {
      
            if (target > arr[mid] && target <= arr[right]) {
                left = mid + 1;   
                right = mid - 1;  
            }
        }
    }

    return -1;
}

int main() {
    
    cout << "========== SEARCH IN ROTATED SORTED ARRAY ==========\n\n";

    vector<int> rotated1 = {4, 5, 6, 7, 0, 1, 2};
    cout << "Array: ";
 
    cout << "\n";

    int target1 = 0;
    int result1 = searchRotated(rotated1, target1);
    cout << "Search for " << target1 << ": ";
    if (result1 != -1) {
        cout << "Found at index " << result1 << "\n";
    } else {
        cout << "Not found\n";
    }

    int target2 = 3;
    int result2 = searchRotated(rotated1, target2);
    cout << "Search for " << target2 << ": ";
    if (result2 != -1) {
        cout << "Found at index " << result2 << "\n";
    } else {
        cout << "Not found\n";
    }

    cout << "\n";

    vector<int> rotated2 = {15, 18, 2, 3, 6, 12};
    cout << "Array: ";
   
    cout << "\n";

    int target3 = 6;
    int result3 = searchRotated(rotated2, target3);
    cout << "Search for " << target3 << ": ";
    if (result3 != -1) {
        cout << "Found at index " << result3 << "\n";
    } else {
        cout << "Not found\n";
    }


}
