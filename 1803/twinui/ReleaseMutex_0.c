/*
 * XREFs of ReleaseMutex_0 @ 0x180058202
 * Callers:
 *     _TestExclusiveModeMutex @ 0x1803AE918 (_TestExclusiveModeMutex.c)
 *     IsDirectXAppRunningFullScreen @ 0x1803AE980 (IsDirectXAppRunningFullScreen.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
BOOL __stdcall ReleaseMutex_0(HANDLE hMutex)
{
  return ReleaseMutex(hMutex);
}
