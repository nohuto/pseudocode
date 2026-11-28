/*
 * XREFs of RegKrnResetAppKeyLoaded @ 0x1800DC4F0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 RegKrnResetAppKeyLoaded()
{
  return (unsigned int)_InterlockedCompareExchange(&dword_18028D66C, 1, 0);
}
