/*
 * XREFs of ReleaseMutex_0 @ 0x1800B6E7E
 * Callers:
 *     _TestExclusiveModeMutex @ 0x1803E120C (_TestExclusiveModeMutex.c)
 *     IsDirectXAppRunningFullScreen @ 0x1803E1284 (IsDirectXAppRunningFullScreen.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
BOOL __stdcall ReleaseMutex_0(HANDLE hMutex)
{
  return ReleaseMutex(hMutex);
}
