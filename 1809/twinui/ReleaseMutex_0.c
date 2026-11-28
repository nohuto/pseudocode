/*
 * XREFs of ReleaseMutex_0 @ 0x18009CEA2
 * Callers:
 *     _TestExclusiveModeMutex @ 0x1803F1634 (_TestExclusiveModeMutex.c)
 *     IsDirectXAppRunningFullScreen @ 0x1803F16A8 (IsDirectXAppRunningFullScreen.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
BOOL __stdcall ReleaseMutex_0(HANDLE hMutex)
{
  return ReleaseMutex(hMutex);
}
