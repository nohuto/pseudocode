/*
 * XREFs of WluiAbort @ 0x14002BDDC
 * Callers:
 *     ?AbortBlockedThread@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@PEAX@Z @ 0x14000D408 (-AbortBlockedThread@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@PEAX@Z.c)
 *     WluiShutdown @ 0x14002B93C (WluiShutdown.c)
 * Callees:
 *     _IsServerRunning @ 0x14002BE60 (_IsServerRunning.c)
 */

__int64 WluiAbort()
{
  unsigned int Pointer; // ebx
  BOOL v1; // edi

  Pointer = 1937;
  v1 = TryEnterCriticalSection(&stru_14009A4F8);
  if ( (unsigned int)IsServerRunning() )
    Pointer = (unsigned int)NdrClientCall3((MIDL_STUBLESS_PROXY_INFO *)&pProxyInfo, 0, 0LL, Binding).Pointer;
  if ( v1 )
    LeaveCriticalSection(&stru_14009A4F8);
  return Pointer;
}
