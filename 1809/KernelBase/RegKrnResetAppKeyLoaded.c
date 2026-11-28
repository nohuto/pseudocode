/*
 * XREFs of RegKrnResetAppKeyLoaded @ 0x1800D6630
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 RegKrnResetAppKeyLoaded()
{
  return (unsigned int)_InterlockedCompareExchange(&dword_180268A6C, 1, 0);
}
