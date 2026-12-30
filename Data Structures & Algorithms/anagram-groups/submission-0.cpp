class Solution {
public:
    vector<vector<string>> groupAnagrams(vector<string>& strs) {
        //sort the string 
        //filter by size and characters
        //if size and characters are the same filter into one group
        //else filter out and return default?
        //initialize unordered map? 
        unordered_map<string, vector<string>> count;
        for(string& s : strs) 
        {
            string sortedS = s; // sortedS = cat 
            sort(sortedS.begin(), sortedS.end()); // sorts cat-> act
            count[sortedS].push_back(s); // count[sortedS] -> key = act , value = cat {act:cat}
            //repeats action for every string 
        }

        vector<vector<string>> result;//holds our results
        for(auto p : count)
        {
            result.push_back(p.second);//pushes every value in order
        }
        return result;
    }
};
