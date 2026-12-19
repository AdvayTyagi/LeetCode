class Solution {
public:
    bool uniqueOccurrences(vector<int>& arr) {
        sort(arr.begin(),arr.end());
        vector<int> o;
        int count = 1;

        for(int i=0;i<arr.size();i++){
            if(i+1 < arr.size() && arr[i] == arr[i+1]){
                count++;
            } else {
                o.push_back(count);
                count = 1;
            }
        }

        sort(o.begin(),o.end());
        for(int i=0;i+1<o.size();i++){
            if(o[i] == o[i+1]){
                return false;
            }
        }
        return true;
    }
};