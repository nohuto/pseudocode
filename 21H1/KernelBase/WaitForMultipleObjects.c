/*
 * XREFs of WaitForMultipleObjects @ 0x18004C460
 * Callers:
 *     <none>
 * Callees:
 *     WaitForMultipleObjectsEx @ 0x18004C480 (WaitForMultipleObjectsEx.c)
 */

DWORD __stdcall WaitForMultipleObjects(DWORD nCount, const HANDLE *lpHandles, BOOL bWaitAll, DWORD dwMilliseconds)
{
  return WaitForMultipleObjectsEx(nCount, lpHandles, bWaitAll, dwMilliseconds, 0);
}
