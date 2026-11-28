/*
 * XREFs of WluiAbort @ 0x14006A54C
 * Callers:
 *     ?AbortBlockedThread@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@PEAX@Z @ 0x14004EA6C (-AbortBlockedThread@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@PEAX@Z.c)
 *     WluiShutdown @ 0x14006B914 (WluiShutdown.c)
 * Callees:
 *     _IsServerRunning @ 0x14006A514 (_IsServerRunning.c)
 */

__int64 WluiAbort()
{
  unsigned int Pointer; // ebx
  BOOL v1; // edi

  Pointer = 1937;
  v1 = TryEnterCriticalSection(&stru_1400916A8);
  if ( (unsigned int)IsServerRunning() )
    Pointer = (unsigned int)NdrClientCall3((MIDL_STUBLESS_PROXY_INFO *)&stru_14006D390, 0, 0LL, Binding).Pointer;
  if ( v1 )
    LeaveCriticalSection(&stru_1400916A8);
  return Pointer;
}
