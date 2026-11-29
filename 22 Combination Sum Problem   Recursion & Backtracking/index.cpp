#include<iostream>
#include<vector>
#include<set>
using namespace std;

set<vector<int>> s;

void combinationSum(vector<int> &arr,  vector<int> &combin, vector<vector<int>> &ans, int target, int idx){
    if(idx == arr.size() || target < 0){
        return;
    }
    
    if(target == 0){
        if(s.find(combin) == s.end()){
            ans.push_back(combin);
            s.insert(combin);
        }
    }
    
    combin.push_back(arr[idx]);
    
    combinationSum(arr, combin, ans, target-arr[idx], idx+1);   //single
    
    combinationSum(arr, combin, ans, target-arr[idx], idx);   //multiple
    
    combin.pop_back(); // backtracking step
    
    combinationSum(arr, combin, ans, target, idx+1);   //exclude
}

int main() {
    
    vector<int> arr = {2, 3, 5};
    vector<vector<int>> ans;
    vector<int> combin;
    int target = 8;
    
    combinationSum(arr, combin, ans, target, 0);

    for(auto com : ans){
        for(auto num : com){
            cout << num << " ";
        }
        cout << endl;
    }

    return 0;
}