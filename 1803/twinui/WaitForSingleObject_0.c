/*
 * XREFs of WaitForSingleObject_0 @ 0x1800581FC
 * Callers:
 *     _TestExclusiveModeMutex @ 0x1803AE918 (_TestExclusiveModeMutex.c)
 *     IsDirectXAppRunningFullScreen @ 0x1803AE980 (IsDirectXAppRunningFullScreen.c)
 *     HrWaitForSingleObject @ 0x1803F95E0 (HrWaitForSingleObject.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
DWORD __stdcall WaitForSingleObject_0(HANDLE hHandle, DWORD dwMilliseconds)
{
  return WaitForSingleObject(hHandle, dwMilliseconds);
}
