#include "binary_trees.h"

/**
 * perfect_levels - Counts the levels of a binary tree
 * @tree: Pointer to the root node of the tree
 *
 * Return: Number of levels, or 0 if tree is NULL
 */
static int perfect_levels(const binary_tree_t *tree)
{
	int left, right;

	if (tree == NULL)
		return (0);

	left = perfect_levels(tree->left);
	right = perfect_levels(tree->right);

	return (1 + (left > right ? left : right));
}

/**
 * binary_tree_is_perfect - Checks if a binary tree is perfect
 * @tree: Pointer to the root node of the tree
 *
 * Return: 1 if perfect, otherwise 0
 */
int binary_tree_is_perfect(const binary_tree_t *tree)
{
	if (tree == NULL)
		return (0);

	if (tree->left == NULL && tree->right == NULL)
		return (1);

	if (tree->left == NULL || tree->right == NULL)
		return (0);

	if (perfect_levels(tree->left) != perfect_levels(tree->right))
		return (0);

	return (binary_tree_is_perfect(tree->left) &&
		binary_tree_is_perfect(tree->right));
}
