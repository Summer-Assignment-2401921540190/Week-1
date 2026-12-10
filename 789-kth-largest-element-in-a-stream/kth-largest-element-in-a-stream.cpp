class KthLargest {
public:
    priority_queue<int, vector<int>, greater<int>> pq;
    int K;

    KthLargest(int k, vector<int>& nums) {
        K = k;

        // Insert initial elements
        for(int i = 0; i < nums.size(); i++) {
            pq.push(nums[i]);

            // Maintain heap size K
            if(pq.size() > K) {
                pq.pop();
            }
        }
    }

    int add(int val) {
        // Insert new element
        pq.push(val);

        // Remove smallest if size exceeds K
        if(pq.size() > K) {
            pq.pop();
        }

        // Return Kth largest element
        return pq.top();
    }
};