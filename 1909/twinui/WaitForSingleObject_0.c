/*
 * XREFs of WaitForSingleObject_0 @ 0x1800B09EA
 * Callers:
 *     _TestExclusiveModeMutex @ 0x18041AD40 (_TestExclusiveModeMutex.c)
 *     IsDirectXAppRunningFullScreen @ 0x18041ADB4 (IsDirectXAppRunningFullScreen.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
DWORD __stdcall WaitForSingleObject_0(HANDLE hHandle, DWORD dwMilliseconds)
{
  return WaitForSingleObject(hHandle, dwMilliseconds);
}
