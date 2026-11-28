/*
 * XREFs of ReleaseMutex_0 @ 0x1800B0A02
 * Callers:
 *     _TestExclusiveModeMutex @ 0x18041AD40 (_TestExclusiveModeMutex.c)
 *     IsDirectXAppRunningFullScreen @ 0x18041ADB4 (IsDirectXAppRunningFullScreen.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
BOOL __stdcall ReleaseMutex_0(HANDLE hMutex)
{
  return ReleaseMutex(hMutex);
}
