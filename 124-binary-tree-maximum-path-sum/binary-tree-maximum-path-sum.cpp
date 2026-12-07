class Solution {
    int ans = INT_MIN;

    int solve(TreeNode* root) {
        if (!root) return 0;

        int left = max(0, solve(root->left));
        int right = max(0, solve(root->right));

        int sum = root->val + left + right;

        ans = max(ans, sum);

        return root->val + max(left, right);
    }

public:
    int maxPathSum(TreeNode* root) {
        solve(root);
        return ans;
    }
};