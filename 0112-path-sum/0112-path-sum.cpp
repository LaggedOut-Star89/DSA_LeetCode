class Solution {
public:
    bool exist = false;
    void dfs(TreeNode* root, int targetSum) {
        if(root == NULL)
            return;

        if(root->left == NULL && root->right == NULL && root->val == targetSum)
            exist = true;

        dfs(root->left, targetSum - root->val);
        dfs(root->right, targetSum - root->val);
    }
    bool hasPathSum(TreeNode* root, int targetSum) {
        exist = false;
        dfs(root, targetSum);
        return exist;
    }
};