class Solution {
public:
    int uniqueXorTriplets(vector<int>& nums) {
        constexpr int LIM = 2048;
        bitset<LIM> seen, pairs, triples;

        for (int v : nums) seen[v] = 1;

        vector<int> vals;
        vals.reserve(seen.count());
        for (int v = seen._Find_first(); v < LIM; v = seen._Find_next(v))
            vals.push_back(v);

        for (int a : vals)
            for (int b : vals)
                pairs[a ^ b] = 1;

        for (int p = pairs._Find_first(); p < LIM; p = pairs._Find_next(p))
            for (int c : vals)
                triples[p ^ c] = 1;

        return (int)triples.count();
    }
};