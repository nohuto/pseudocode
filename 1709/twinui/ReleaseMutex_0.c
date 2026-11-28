/*
 * XREFs of ReleaseMutex_0 @ 0x1800EEED6
 * Callers:
 *     _TestExclusiveModeMutex @ 0x180474068 (_TestExclusiveModeMutex.c)
 *     IsDirectXAppRunningFullScreen @ 0x1804740D0 (IsDirectXAppRunningFullScreen.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
BOOL __stdcall ReleaseMutex_0(HANDLE hMutex)
{
  return ReleaseMutex(hMutex);
}
