#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    vector<int> findDuplicates(vector<int>& nums) {

        vector<int> ans;
        unordered_map<int, int> mp;

        for (int i : nums) {
            mp[i]++;
        }

        for (auto i : mp) {
            if (i.second > 1) {
                ans.push_back(i.first);
            }
        }

        return ans;
    }
};

int main() {
    Solution obj;

    vector<int> nums = {4, 3, 2, 7, 8, 2, 3, 1};

    vector<int> ans = obj.findDuplicates(nums);

    cout << "Duplicates: ";

    for (int i : ans) {
        cout << i << " ";
    }

    return 0;
}