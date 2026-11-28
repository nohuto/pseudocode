/*
 * XREFs of RegKrnResetAppKeyLoaded @ 0x1800DC510
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 RegKrnResetAppKeyLoaded()
{
  return (unsigned int)_InterlockedCompareExchange(&dword_18028D69C, 1, 0);
}
