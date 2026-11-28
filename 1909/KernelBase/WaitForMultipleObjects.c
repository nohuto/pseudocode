/*
 * XREFs of WaitForMultipleObjects @ 0x180053180
 * Callers:
 *     <none>
 * Callees:
 *     WaitForMultipleObjectsEx @ 0x1800531A0 (WaitForMultipleObjectsEx.c)
 */

DWORD __stdcall WaitForMultipleObjects(DWORD nCount, const HANDLE *lpHandles, BOOL bWaitAll, DWORD dwMilliseconds)
{
  return WaitForMultipleObjectsEx(nCount, lpHandles, bWaitAll, dwMilliseconds, 0);
}
