
class Solution {
public:
    int minTime(vector<int>& times) {

        sort(times.begin(), times.end());

        int n = times.size();
        int ans = 0;

        while (n > 3) {

            int a = times[0];       // Fastest
            int b = times[1];       // Second fastest
            int y = times[n - 2];   // Second slowest
            int z = times[n - 1];   // Slowest

            // Strategy 1
            int cost1 = a + 2 * b + z;

            // Strategy 2
            int cost2 = 2 * a + y + z;

            ans += min(cost1, cost2);

            // Two slowest people have crossed
            n -= 2;
        }

        // Handle remaining people
        if (n == 3) {
            ans += times[0] + times[1] + times[2];
        }
        else if (n == 2) {
            ans += times[1];
        }
        else if (n == 1) {
            ans += times[0];
        }

        return ans;
    }
};
