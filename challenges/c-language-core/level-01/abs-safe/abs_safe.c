// Return the absolute value of n as a long.
// Every int is a valid n, INT_MIN included.
long	abs_safe(int n)
{
	if (n < 0)
		return ((long)n * -1);
	return (n);
}
