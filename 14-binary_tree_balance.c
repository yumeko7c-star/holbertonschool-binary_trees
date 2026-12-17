#include "binary_trees.h"

/**
 * tree_levels - Counts the levels of a binary tree
 * @tree: Pointer to the root node of the tree
 *
 * Return: Number of levels, or 0 if tree is NULL
 */
static int tree_levels(const binary_tree_t *tree)
{
	int left, right;

	if (tree == NULL)
		return (0);

	left = tree_levels(tree->left);
	right = tree_levels(tree->right);

	return (1 + (left > right ? left : right));
}

/**
 * binary_tree_balance - Measures the balance factor of a binary tree
 * @tree: Pointer to the root node of the tree
 *
 * Return: Balance factor, or 0 if tree is NULL
 */
int binary_tree_balance(const binary_tree_t *tree)
{
	if (tree == NULL)
		return (0);

	return (tree_levels(tree->left) - tree_levels(tree->right));
}
