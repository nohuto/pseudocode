/*
 * XREFs of RegKrnResetAppKeyLoaded @ 0x1800C12D0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 RegKrnResetAppKeyLoaded()
{
  return (unsigned int)_InterlockedCompareExchange(&dword_18023F90C, 1, 0);
}
