/*
 * XREFs of RegKrnResetAppKeyLoaded @ 0x1800D5370
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 RegKrnResetAppKeyLoaded()
{
  return (unsigned int)_InterlockedCompareExchange(&dword_18026D61C, 1, 0);
}
