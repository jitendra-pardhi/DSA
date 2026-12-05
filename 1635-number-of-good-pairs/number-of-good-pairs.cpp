class Solution {
public:
    int numIdenticalPairs(vector<int>& nums) {
        unordered_map<int, int> f;
        int count=0;

        for(int i=0; i<nums.size(); i++){
            count += f[nums[i]];
            f[nums[i]]++;
        }

        return count;
    }
};