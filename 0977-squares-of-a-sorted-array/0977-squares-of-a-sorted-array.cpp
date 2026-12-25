class Solution {
public:
    vector<int> sortedSquares(vector<int>& nums) {
        int s=nums.size();

        vector<int> pos;
        vector<int> neg;

        for(int i=0;i<s;i++){
            if(nums[i]<0)
                neg.push_back(nums[i]);
            else
                pos.push_back(nums[i]);
        }

        if(neg.size()==0){
            for(int i=0;i<pos.size();i++)
                pos[i]=pos[i]*pos[i];

            return pos;
        }

        if(pos.size()==0){
            for(int i=0;i<neg.size();i++)
                neg[i]=neg[i]*neg[i];

            reverse(neg.begin(),neg.end());
            return neg;
        }

        int i=0,j=0;
        int ind=0;

        int n=neg.size();
        int m=pos.size();

        vector<int> res(n+m);

        for(int i=0;i<n;i++)
            neg[i]=neg[i]*neg[i];

        reverse(neg.begin(),neg.end());

        for(int i=0;i<m;i++)
            pos[i]=pos[i]*pos[i];

        while(i<n && j<m){

            if(neg[i]<pos[j]){
                res[ind]=neg[i];
                ind++;
                i++;
            }
            else{
                res[ind]=pos[j];
                ind++;
                j++;
            }
        }

        while(i<n){
            res[ind]=neg[i];
            ind++;
            i++;
        }

        while(j<m){
            res[ind]=pos[j];
            ind++;
            j++;
        }

        return res;
    }
};