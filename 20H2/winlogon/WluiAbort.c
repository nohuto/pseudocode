/*
 * XREFs of WluiAbort @ 0x140013BA4
 * Callers:
 *     WluiShutdown @ 0x140014690 (WluiShutdown.c)
 *     ?AbortBlockedThread@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@PEAX@Z @ 0x140014930 (-AbortBlockedThread@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@PEAX@Z.c)
 *     ?WluiAbortUIThread@@YAKPEAX@Z @ 0x140014AC0 (-WluiAbortUIThread@@YAKPEAX@Z.c)
 * Callees:
 *     <none>
 */

__int64 WluiAbort()
{
  unsigned int Pointer; // ebx
  BOOL v1; // esi
  BOOL v2; // edi

  Pointer = 1937;
  v1 = TryEnterCriticalSection(&stru_1400C7C98);
  v2 = 0;
  if ( Binding && hTargetProcessHandle )
    v2 = WaitForSingleObject(hTargetProcessHandle, 0) == 258;
  if ( v2 )
    Pointer = (unsigned int)NdrClientCall3((MIDL_STUBLESS_PROXY_INFO *)&pProxyInfo, 0, 0LL).Pointer;
  if ( v1 )
    LeaveCriticalSection(&stru_1400C7C98);
  return Pointer;
}
