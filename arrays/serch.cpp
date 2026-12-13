#include <iostream>
using namespace std;

class Solution {
public:
    int search(int nums[], int target, int n, int index = 0) {

        if(index == n) {
            return -1;
        }

        if(nums[index] == target) {
            return index;
        }

        return search(nums, target, n, index + 1);
    }
};

int main() {
    Solution s;

    int n, target;

    cout << "Enter array size: ";
    cin >> n;

    int nums[n];

    cout << "Enter array elements: ";
    for(int i = 0; i < n; i++) {
        cin >> nums[i];
    }

    cout << "Enter target: ";
    cin >> target;

    cout << "Index: " << s.search(nums, target, n);

    return 0;
}
