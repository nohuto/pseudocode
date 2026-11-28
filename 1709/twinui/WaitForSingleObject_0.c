/*
 * XREFs of WaitForSingleObject_0 @ 0x1800EEED0
 * Callers:
 *     _TestExclusiveModeMutex @ 0x180474068 (_TestExclusiveModeMutex.c)
 *     IsDirectXAppRunningFullScreen @ 0x1804740D0 (IsDirectXAppRunningFullScreen.c)
 *     HrWaitForSingleObject @ 0x1804BAEE8 (HrWaitForSingleObject.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
DWORD __stdcall WaitForSingleObject_0(HANDLE hHandle, DWORD dwMilliseconds)
{
  return WaitForSingleObject(hHandle, dwMilliseconds);
}
