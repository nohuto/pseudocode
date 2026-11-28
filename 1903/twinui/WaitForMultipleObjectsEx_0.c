/*
 * XREFs of WaitForMultipleObjectsEx_0 @ 0x1800B0480
 * Callers:
 *     _CreateInstanceInProcess @ 0x180417310 (_CreateInstanceInProcess.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
DWORD __stdcall WaitForMultipleObjectsEx_0(
        DWORD nCount,
        const HANDLE *lpHandles,
        BOOL bWaitAll,
        DWORD dwMilliseconds,
        BOOL bAlertable)
{
  return WaitForMultipleObjectsEx(nCount, lpHandles, bWaitAll, dwMilliseconds, bAlertable);
}
