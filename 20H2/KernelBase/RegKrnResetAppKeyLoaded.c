/*
 * XREFs of RegKrnResetAppKeyLoaded @ 0x1800FEE50
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 RegKrnResetAppKeyLoaded()
{
  return (unsigned int)_InterlockedCompareExchange(&dword_1802B9974, 1, 0);
}
