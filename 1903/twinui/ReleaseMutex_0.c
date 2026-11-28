/*
 * XREFs of ReleaseMutex_0 @ 0x1800AEB62
 * Callers:
 *     _TestExclusiveModeMutex @ 0x180415B50 (_TestExclusiveModeMutex.c)
 *     IsDirectXAppRunningFullScreen @ 0x180415BC4 (IsDirectXAppRunningFullScreen.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
BOOL __stdcall ReleaseMutex_0(HANDLE hMutex)
{
  return ReleaseMutex(hMutex);
}
