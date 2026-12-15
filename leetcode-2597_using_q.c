class Solution {
public:
    int beautifulSubsets(vector<int>& nums, int k) {
       queue<vector<int>> q;
        q.push({});
        for (int i = 0; i < nums.size(); i++) {
            int size = q.size();
            while (size--) {
                vector<int> temp = q.front();
                q.pop();
                q.push(temp);
                //
                bool valid = true;
                for(int j = 0; j < temp.size(); j++){
                    if(abs(nums[i] - temp[j]) == k){
                        valid = false;
                        break;
                    }
                }
                if(valid){
                    temp.push_back(nums[i]);
                    q.push(temp);
                }
                
            }
        }
        return q.size() -1; //bhai empty wale ko kyon include kar raha hao
    }
};