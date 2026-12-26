class Solution {
public:
    int largestRectangleArea(vector<int>& heights) {
        int n = heights.size();
        stack<int> st;  // stores indices with increasing heights
        int maxArea = 0;

        for (int i = 0; i <= n; i++) {
            // Treat i == n as a bar of height 0 to flush the stack
            int curHeight = (i == n) ? 0 : heights[i];

            while (!st.empty() && heights[st.top()] > curHeight) {
                int height = heights[st.top()];
                st.pop();

                // Width extends from the new stack top + 1 to i - 1
                int left = st.empty() ? 0 : st.top() + 1;
                int width = i - left;

                maxArea = max(maxArea, height * width);
            }
            st.push(i);
        }

        return maxArea;
    }
};