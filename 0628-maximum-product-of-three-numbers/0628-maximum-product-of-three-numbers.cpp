class Solution {
public:
    int maximumProduct(vector<int>& nums) {
        
     ios_base::sync_with_stdio(false);
        cin.tie(NULL);

        int max1 = INT_MIN, max2 = INT_MIN, max3 = INT_MIN;
        int min1 = INT_MAX, min2 = INT_MAX;

        for (int n : nums) {
            // Update the 3 largest values
            if (n > max1) {
                max3 = max2;
                max2 = max1;
                max1 = n;
            } else if (n > max2) {
                max3 = max2;
                max2 = n;
            } else if (n > max3) {
                max3 = n;
            }

            // Update the 2 smallest values
            if (n < min1) {
                min2 = min1;
                min1 = n;
            } else if (n < min2) {
                min2 = n;
            }
        }

        // Compare product of 3 largest vs 1 largest and 2 smallest
        return max(max1 * max2 * max3, max1 * min1 * min2);
    }
};