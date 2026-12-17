class Solution {
public:
    int minRange(int a, int b, int c) {
        vector<int> sorted = {a , b , c};
        sort(sorted.begin() , sorted.end());
        int x = sorted[0];
        int y = sorted[1];
        int z = sorted[2];

        return min(z - x , y);
    }
};