/*
 * XREFs of WluiClearUIState @ 0x1400922DC
 * Callers:
 *     ?WLGeneric_Locked_Disconnected_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x14006C9D0 (-WLGeneric_Locked_Disconnected_Execute@@YAKPEAU_StateMachineCallContext@@@Z.c)
 * Callees:
 *     WluiiWaitForServer @ 0x14001EC00 (WluiiWaitForServer.c)
 */

void WluiClearUIState()
{
  int v0; // ebx

  EnterCriticalSection(&stru_1400C1B58);
  v0 = WluiiWaitForServer();
  LeaveCriticalSection(&stru_1400C1B58);
  if ( v0 )
    NdrClientCall3((MIDL_STUBLESS_PROXY_INFO *)&pProxyInfo, 0xFu, 0LL, Binding);
}
