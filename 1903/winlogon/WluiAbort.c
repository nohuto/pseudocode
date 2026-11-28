/*
 * XREFs of WluiAbort @ 0x14002663C
 * Callers:
 *     ?WluiAbortUIThread@@YAKPEAX@Z @ 0x1400251D0 (-WluiAbortUIThread@@YAKPEAX@Z.c)
 *     WluiShutdown @ 0x140026434 (WluiShutdown.c)
 *     ?AbortBlockedThread@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@PEAX@Z @ 0x140031420 (-AbortBlockedThread@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@PEAX@Z.c)
 * Callees:
 *     _IsServerRunning @ 0x1400266C4 (_IsServerRunning.c)
 */

__int64 WluiAbort()
{
  unsigned int Pointer; // ebx
  BOOL v1; // edi

  Pointer = 1937;
  v1 = TryEnterCriticalSection(&stru_1400B7B48);
  if ( (unsigned int)IsServerRunning() )
    Pointer = (unsigned int)NdrClientCall3((MIDL_STUBLESS_PROXY_INFO *)&pProxyInfo, 0, 0LL, Binding).Pointer;
  if ( v1 )
    LeaveCriticalSection(&stru_1400B7B48);
  return Pointer;
}
