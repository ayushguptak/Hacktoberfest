class Solution {
  public:
    vector<int> subarraySum(vector<int> &arr, int target) {
        // code here
        int n = arr.size();
        int start = 0,end = 0;
        int currSum = 0;
        for(int i = 0; i < n; i++) {
            currSum += arr[i];
            while(currSum > target) {
                currSum -= arr[start];
                start++;
            }
            if(currSum == target) {
                end = i;
                return {start+1,end+1};
            }
        }
        return {-1};
    }
};
