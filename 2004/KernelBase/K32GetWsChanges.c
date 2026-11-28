/*
 * XREFs of K32GetWsChanges @ 0x1800DEF70
 * Callers:
 *     <none>
 * Callees:
 *     GetWsChangesInternal @ 0x1800DEE04 (GetWsChangesInternal.c)
 */

BOOL __stdcall K32GetWsChanges(HANDLE hProcess, PPSAPI_WS_WATCH_INFORMATION lpWatchInfo, DWORD cb)
{
  return GetWsChangesInternal(hProcess, ProcessWorkingSetWatch, lpWatchInfo, cb, 0LL);
}
