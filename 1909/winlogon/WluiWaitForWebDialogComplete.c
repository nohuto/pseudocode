/*
 * XREFs of WluiWaitForWebDialogComplete @ 0x140092D70
 * Callers:
 *     ?WLGeneric_Request_Web_Unlock_Credz_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x14006D580 (-WLGeneric_Request_Web_Unlock_Credz_Execute@@YAKPEAU_StateMachineCallContext@@@Z.c)
 * Callees:
 *     WluiiWaitForServer @ 0x14001EC00 (WluiiWaitForServer.c)
 */

__int64 WluiWaitForWebDialogComplete()
{
  unsigned int v0; // ebx
  int v1; // edi

  v0 = 21;
  EnterCriticalSection(&stru_1400C1B58);
  v1 = WluiiWaitForServer();
  LeaveCriticalSection(&stru_1400C1B58);
  if ( v1 )
    return (unsigned int)NdrClientCall3((MIDL_STUBLESS_PROXY_INFO *)&pProxyInfo, 0x1Cu, 0LL, Binding).Pointer;
  return v0;
}
