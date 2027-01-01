class Solution {
public:
    vector<int> majorityElement(vector<int>& nums) {
        int n=nums.size();
        int candidate1=0, candidate2=0;
        int count1=0, count2=0;
        for(int x: nums){
            if(count1==0 && x!=candidate2){
                candidate1=x;
                count1++;
            }
            else if(count2==0 && x!=candidate1){            
                candidate2=x;
                count2++;
            }
            else if(x==candidate1) count1++;
            else if(x==candidate2) count2++;
            else{
                count1--;
                count2--;
            }
        }

        vector<int> v;
        count1=count2=0;

        for(int x: nums){
            if(x==candidate1) count1++;
            else if(x==candidate2) count2++;
        }
        if(count1>n/3) v.push_back(candidate1);
        if(count2>n/3) v.push_back(candidate2);

        return v;
    }
};