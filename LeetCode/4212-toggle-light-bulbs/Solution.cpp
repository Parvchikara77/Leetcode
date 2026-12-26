class Solution {
public:
    vector<int> toggleLightBulbs(vector<int>& bulbs) {
        bool a[101] = {false};

        for (int i = 0; i < bulbs.size(); i++) {
            a[bulbs[i]] = !a[bulbs[i]];
        }

        vector<int> ans;

        for (int i = 1; i <= 100; i++) {
            if (a[i] == true) {
                ans.push_back(i);
            }
        }

        return ans;
    }
};