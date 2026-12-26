class Solution {
public:
    int minEatingSpeed(vector<int>& piles, int h) {
        int low = 1;
        int high = *max_element(piles.begin(), piles.end());
        
        while (low < high) {
            int mid = low + (high - low) / 2;
            long long hours = 0;
            
            for (int p : piles) {
                hours += (p + mid - 1) / mid;  // ceil(p / mid)
            }
            
            if (hours <= h) {
                high = mid;      // possible, try smaller k
            } else {
                low = mid + 1;   // not possible, need bigger k
            }
        }
        
        return low;
    }
};