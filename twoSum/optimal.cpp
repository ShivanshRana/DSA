#include <bits/stdc++.h>
#include <iostream>
using namespace std;
class Solution {
public:
    vector<int> twoSum(vector<int>& nums, int target) {
        unordered_map<int,int> mp;
        for(int i=0;i<nums.size();i++){
            int complement = target-nums[i];
            if(mp.find(complement) != mp.end()){
                return {mp[complement],i};
            }
            mp[nums[i]]=i;
        }
        return {};

    }
};
int main()
{
Solution s;
int n;
cin>>n;
vector <int> nums(n);
for(int i=0;i<n;i++){
cin>>nums[i];
}
int target = 9;
vector <int> ans = s.twoSum(nums,target);
cout<<"["<<ans[0]<<","<<ans[1]<<"]"<<endl;
}