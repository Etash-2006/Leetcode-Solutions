
class Solution {
public:
    vector<int> smallerNumbersThanCurrent(vector<int>& nums) {
        int x;
        int n = nums.size();

        vector<int> ar(n);

        for(int i = 0; i < n; i++) {
            x = 0;

            for(int j = 0; j < n; j++) {
                if(nums[i] > nums[j]) {
                    x++;
                }
            }

            ar[i] = x;
        }

        return ar;
    }
};
