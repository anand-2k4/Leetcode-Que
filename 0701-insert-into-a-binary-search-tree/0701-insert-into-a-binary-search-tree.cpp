/////////////// Method 1 (By Recursion) //////////////////
//=====================================================//

// class Solution {
// public:
//     TreeNode* insertIntoBST(TreeNode* root, int val) {

//     if(root == NULL) {
//         return new TreeNode(val);
//     }

//     if(val < root->val) {
//         root->left = insertIntoBST(root->left, val);
//     }
//     else if(val > root->val) {
//         root->right = insertIntoBST(root->right, val);
//     }

//     return root;
//     }
// };

/////////////////// Method -2 //////////////////////////
//===================================================//
class Solution {
public:
    TreeNode* insertIntoBST(TreeNode* root, int value) {
        if (root == NULL ) return new TreeNode(value);
        TreeNode* cur = root;
         while(true){
            if(cur->val <= value){
                if(cur->right != NULL) {
                    cur=cur->right;
                }
                else {
                    cur->right=new TreeNode(value);
                    break;
                }
            }
            else{
                if(cur->left !=NULL ){
                    cur =cur->left;
                }
                else{
                    cur->left=new TreeNode(value);
                    break;
                }
            }
         }
         return root;
    }
};