/*
 * XREFs of WaitForMultipleObjects @ 0x180051A30
 * Callers:
 *     <none>
 * Callees:
 *     WaitForMultipleObjectsEx @ 0x180051A50 (WaitForMultipleObjectsEx.c)
 */

DWORD __stdcall WaitForMultipleObjects(DWORD nCount, const HANDLE *lpHandles, BOOL bWaitAll, DWORD dwMilliseconds)
{
  return WaitForMultipleObjectsEx(nCount, lpHandles, bWaitAll, dwMilliseconds, 0);
}
