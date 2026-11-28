/*
 * XREFs of WaitForMultipleObjects @ 0x180045ED0
 * Callers:
 *     <none>
 * Callees:
 *     WaitForMultipleObjectsEx @ 0x180045EF0 (WaitForMultipleObjectsEx.c)
 */

DWORD __stdcall WaitForMultipleObjects(DWORD nCount, const HANDLE *lpHandles, BOOL bWaitAll, DWORD dwMilliseconds)
{
  return WaitForMultipleObjectsEx(nCount, lpHandles, bWaitAll, dwMilliseconds, 0);
}
