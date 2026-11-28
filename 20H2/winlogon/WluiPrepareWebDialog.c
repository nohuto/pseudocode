/*
 * XREFs of WluiPrepareWebDialog @ 0x140095168
 * Callers:
 *     ?WLGeneric_Request_Web_Unlock_Credz_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x14006B5B0 (-WLGeneric_Request_Web_Unlock_Credz_Execute@@YAKPEAU_StateMachineCallContext@@@Z.c)
 * Callees:
 *     WluiiWaitForServer @ 0x1400140A0 (WluiiWaitForServer.c)
 */

__int64 __fastcall WluiPrepareWebDialog(__int64 a1)
{
  unsigned int v2; // ebx
  int v3; // edi

  v2 = 21;
  EnterCriticalSection(&stru_1400C7C98);
  v3 = WluiiWaitForServer();
  LeaveCriticalSection(&stru_1400C7C98);
  if ( v3 )
    return (unsigned int)NdrClientCall3((MIDL_STUBLESS_PROXY_INFO *)&pProxyInfo, 0x1Bu, 0LL, Binding, a1).Pointer;
  return v2;
}
