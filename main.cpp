#include <bits/stdc++.h>
using namespace std;

/*
 Trapping Rain Water - two-pointer O(n) solution
 Given an array height[], compute how much water it can trap after raining.

 Approach:
  - Maintain two pointers (l, r) and two variables left_max, right_max.
  - Move the pointer with smaller height inward and accumulate trapped water
    using (left_max - height[l]) or (right_max - height[r]).
 Time:  O(n)
 Space: O(1)
*/

long long trap(const vector<int>& height) {
    int n = (int)height.size();
    if (n <= 2) return 0;
    int l = 0, r = n - 1;
    int left_max = 0, right_max = 0;
    long long water = 0;

    while (l <= r) {
        if (height[l] <= height[r]) {
            if (height[l] >= left_max) left_max = height[l];
            else water += (left_max - height[l]);
            ++l;
        } else {
            if (height[r] >= right_max) right_max = height[r];
            else water += (right_max - height[r]);
            --r;
        }
    }
    return water;
}

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    // Input format:
    // First line: n (number of bars)
    // Second line: n integers (heights)
    int n;
    if (!(cin >> n)) return 0;
    vector<int> height(n);
    for (int i = 0; i < n; ++i) cin >> height[i];

    cout << trap(height) << '\n';
    return 0;
}
