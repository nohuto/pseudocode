/*
 * XREFs of WaitForSingleObject_0 @ 0x1800AEB4A
 * Callers:
 *     _TestExclusiveModeMutex @ 0x180415B50 (_TestExclusiveModeMutex.c)
 *     IsDirectXAppRunningFullScreen @ 0x180415BC4 (IsDirectXAppRunningFullScreen.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
DWORD __stdcall WaitForSingleObject_0(HANDLE hHandle, DWORD dwMilliseconds)
{
  return WaitForSingleObject(hHandle, dwMilliseconds);
}
