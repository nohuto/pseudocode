/*
 * XREFs of ReleaseMutex_0 @ 0x1800B760E
 * Callers:
 *     _TestExclusiveModeMutex @ 0x1803E1A7C (_TestExclusiveModeMutex.c)
 *     IsDirectXAppRunningFullScreen @ 0x1803E1AF4 (IsDirectXAppRunningFullScreen.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
BOOL __stdcall ReleaseMutex_0(HANDLE hMutex)
{
  return ReleaseMutex(hMutex);
}
