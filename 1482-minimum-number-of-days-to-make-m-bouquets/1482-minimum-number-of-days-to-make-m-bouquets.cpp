class Solution {
public:
    bool possible(vector<int>&bloomDay, int day, int m, int k){
        int flower=0;
        int bouquet=0;
        for(int i=0;i<bloomDay.size();i++){
            if(bloomDay[i]<=day){
                flower++;
            }
            else{
                flower=0;
            }
            if(flower==k){
                bouquet++;
                flower=0;
            }
            
        }
        return bouquet>=m;
    }
    int minDays(vector<int>& bloomDay, int m, int k) {
        int left=*min_element(bloomDay.begin(),bloomDay.end());
        int right=*max_element(bloomDay.begin(), bloomDay.end());
        int ans=-1;
        while(left<=right){
            int mid=(left+right)/2;
            if(possible(bloomDay, mid, m, k)){
                ans=mid;
                right=mid-1;
            }
            else{
                left=mid+1;
            }
        }
        return ans;
    }
};