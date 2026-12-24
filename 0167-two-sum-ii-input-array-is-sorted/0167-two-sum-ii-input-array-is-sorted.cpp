class Solution {
public:
    vector<int> twoSum(vector<int>& numbers, int target) {
       // vector<pair<int,int>> arr;
        for(int i=0;i<numbers.size();i++){

        }
        int i=0;
        int j=numbers.size()-1;
        while(i<j){
            // int sum=arr[i].first+arr[j].first;
            int sum=numbers[i]+numbers[j];
            if(sum==target){
                return {i+1,j+1};
        
            }
            if(sum<target){
                i++;
            }
            else{
                j--;
            }
        }
        return{-1,-1};
    }
};