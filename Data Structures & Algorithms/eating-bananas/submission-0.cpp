class Solution {
public:
    bool isFeasible(vector<int>& piles, int h, int k)
    {
        long long count = 0;
        for(int pile : piles)
        {
            count += (pile + k - 1) / k;
            if(count > h)
                return false;
        }
        return (count <= h);
    }
    
    int minEatingSpeed(vector<int>& piles, int h) {
        int n = piles.size();
        int low = 1;
        int high = 0;
        for(int i = 0 ; i < n ; i++)
            high = max(high, piles[i]);
        int res = 0;
        while(low <= high)
        {
            int k = low + (high - low) / 2;
            if(isFeasible(piles, h, k))
            {
                res = k;
                high = k - 1;
            }
            else
                low = k + 1;
        }
        return res;
    }
};
