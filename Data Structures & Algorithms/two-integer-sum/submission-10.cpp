class Solution {
public:
    vector<int> twoSum(vector<int>& nums, int target) {
        unordered_map<int, int> uMap;
        for (int i = 0; i < nums.size(); i++) {
            int diff = target - nums[i];
            //looking for the diff number in the map
            if (uMap.find(diff) != uMap.end()) return {uMap[diff], i};
            // if not found we store it in the map and set value
            uMap[nums[i]] = i;
        }
        return {};
    }
};
