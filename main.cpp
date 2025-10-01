#include <iostream>
#include <string>
#include <queue>

using namespace std;

struct BinaryTreeNode {
       
       string data;
       BinaryTreeNode* left;
       BinaryTreeNode* right;
    
       BinaryTreeNode(const string& value) {
       data = value;
       left = nullptr;
       right = nullptr;
       }
};

void inOrder(BinaryTreeNode* root) {
      
     if(root == nullptr) {
        return;
     }
     
     inOrder(root->left);
     cout << root->data << " ";
     inOrder(root->right);
}

void preOrder(BinaryTreeNode* root) {
     
     if(root == nullptr) {
        return;
     }
      
     cout << root->data << " ";
     preOrder(root->left);
     preOrder(root->right);
}

void postOrder(BinaryTreeNode* root) {
    
     if(root == nullptr) {
       return;
     }

     postOrder(root->left);
     postOrder(root->right);
     cout << root->data << " ";
}

void levelOrder(BinaryTreeNode* root) {
     
     if(root == nullptr) {
       return;
     }

     queue<BinaryTreeNode*> q;
     q.push(root);
     while(!q.empty()) {
          BinaryTreeNode* current = q.front();
          q.pop();
          cout << current->data << " ";
          if (current->left) q.push(current->left);
          if (current->right) q.push(current->right);
     }
}

void freeTree(BinaryTreeNode* root) {
      
     if(!root) return;
     freeTree(root->left);
     freeTree(root->right);
     delete root;
}
int main() {
    
    BinaryTreeNode* root = new BinaryTreeNode("A");
    root->left = new BinaryTreeNode("B");
    root->right = new BinaryTreeNode("C");
    root->left->left = new BinaryTreeNode("D");
    root->left->right = new BinaryTreeNode("E");
    root->right->left = new BinaryTreeNode("F");
    
    cout << "In-Order:   ";
    inOrder(root);
    cout << "\n";
    
    cout << "Pre-Order:   ";
    preOrder(root);
    cout << "\n";
    
    cout << "Post-Order:   ";
    postOrder(root);
    cout << "\n";
   
    cout << "Level-Order:   ";
    levelOrder(root);
    cout << "\n";

    freeTree(root);

    return 0;
}
