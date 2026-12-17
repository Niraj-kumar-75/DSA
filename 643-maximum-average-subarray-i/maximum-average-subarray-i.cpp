class Solution {
public:
    double findMaxAverage(vector<int>& nums, int k) {
        double sum =0;
        double average =0;
        double ans = INT_MIN;
        for(int i =0;i<k;i++)
        {
            sum = sum + nums[i];
        }
        average = sum/k;
        if(ans<average)
        {
            ans = average;
        }
        for(int i =k;i<nums.size();i++)
        {
            sum = sum + nums[i]-nums[i-k];
            average= sum/k;
            if(average>ans)
            {
                ans = average;
            }
        }
        return ans;
    }
};