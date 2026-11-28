/*
 * XREFs of RegKrnResetAppKeyLoaded @ 0x1800D5890
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 RegKrnResetAppKeyLoaded()
{
  return (unsigned int)_InterlockedCompareExchange(&dword_18026D5FC, 1, 0);
}
