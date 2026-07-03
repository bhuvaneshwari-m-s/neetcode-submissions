class Solution {
public:
    int minEatingSpeed(vector<int>& piles, int h) {
        int k = 1;
        while(true)
        {
            int count = 0;
            for(int pile : piles)
            {
                count += (pile + k - 1) / k;
                if(count > h)
                    break;
            }
            if(count <= h)
                return k;
            k++;
        }
        return -1;
    }
};
