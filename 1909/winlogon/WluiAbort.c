/*
 * XREFs of WluiAbort @ 0x1400258EC
 * Callers:
 *     ?WluiAbortUIThread@@YAKPEAX@Z @ 0x140024480 (-WluiAbortUIThread@@YAKPEAX@Z.c)
 *     WluiShutdown @ 0x1400256E4 (WluiShutdown.c)
 *     ?AbortBlockedThread@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@PEAX@Z @ 0x140030F80 (-AbortBlockedThread@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@PEAX@Z.c)
 * Callees:
 *     _IsServerRunning @ 0x140025974 (_IsServerRunning.c)
 */

__int64 WluiAbort()
{
  unsigned int Pointer; // ebx
  BOOL v1; // edi

  Pointer = 1937;
  v1 = TryEnterCriticalSection(&stru_1400C1B58);
  if ( (unsigned int)IsServerRunning() )
    Pointer = (unsigned int)NdrClientCall3((MIDL_STUBLESS_PROXY_INFO *)&pProxyInfo, 0, 0LL, Binding).Pointer;
  if ( v1 )
    LeaveCriticalSection(&stru_1400C1B58);
  return Pointer;
}
