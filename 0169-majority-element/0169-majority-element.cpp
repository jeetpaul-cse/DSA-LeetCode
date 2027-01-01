// class Solution {
// public:
//     int majorityElement(vector<int>& nums) {
//         int n = nums.size();
//         unordered_map<int, int> fre;

//         for (int i = 0; i < n; i++) {
//             fre[nums[i]]++;

//             if (fre[nums[i]] > n / 2) {
//                 return nums[i];
//             }
//         }

//         return -1;
//     }
// };

class Solution {
public:
    int majorityElement(vector<int>& nums) {
        int n=nums.size();
        int count=1;
        int majorityElement=nums[0];
        for(int i=1;i<n;i++){
            if(nums[i]!=majorityElement){
                count--;
            }else{
                count++;
            }
            if(count==0){
                majorityElement=nums[i];
                count++;
            }
        }
        return majorityElement; 
    }
};