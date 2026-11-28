/*
 * XREFs of K32GetWsChanges @ 0x1800C3C90
 * Callers:
 *     <none>
 * Callees:
 *     GetWsChangesInternal @ 0x1800C3B50 (GetWsChangesInternal.c)
 */

BOOL __stdcall K32GetWsChanges(HANDLE hProcess, PPSAPI_WS_WATCH_INFORMATION lpWatchInfo, DWORD cb)
{
  return GetWsChangesInternal(hProcess, ProcessWorkingSetWatch, lpWatchInfo, cb, 0LL);
}
