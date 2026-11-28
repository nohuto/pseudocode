/*
 * XREFs of WaitForDebugEvent @ 0x1800F8D40
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

BOOL __stdcall WaitForDebugEvent(LPDEBUG_EVENT lpDebugEvent, DWORD dwMilliseconds)
{
  return WaitForDebugEventWorker(lpDebugEvent);
}
