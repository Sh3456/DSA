/**
 * Definition for a binary tree node.
 * struct TreeNode {
 *     int val;
 *     TreeNode *left;
 *     TreeNode *right;
 *     TreeNode() : val(0), left(nullptr), right(nullptr) {}
 *     TreeNode(int x) : val(x), left(nullptr), right(nullptr) {}
 *     TreeNode(int x, TreeNode *left, TreeNode *right) : val(x), left(left), right(right) {}
 * };
 */
class Solution {
public:
    TreeNode* pp(TreeNode* root) {
        while (root->left != nullptr) {
            root = root->left;
        }
        return root;
    }

    TreeNode* deleteNode(TreeNode* root, int key) {
        if (root == nullptr) {
            return nullptr;
        }

        if (key < root->val) {
            root->left = deleteNode(root->left, key);
        } else if (key > root->val) {
            root->right = deleteNode(root->right, key);
        } else {
            // A leaf also falls into this case and returns nullptr.
            if (root->left == nullptr) {
                TreeNode* child = root->right;
                delete root;
                return child;
            }

            if (root->right == nullptr) {
                TreeNode* child = root->left;
                delete root;
                return child;
            }

            // Two children: copy the successor, then remove its old node.
            TreeNode* successor = pp(root->right);
            root->val = successor->val;
            root->right = deleteNode(root->right, root->val);
        }

        return root;
    }
};