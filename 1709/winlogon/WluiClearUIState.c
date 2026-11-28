/*
 * XREFs of WluiClearUIState @ 0x14007319C
 * Callers:
 *     ?WLGeneric_Locked_Disconnected_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x140055340 (-WLGeneric_Locked_Disconnected_Execute@@YAKPEAU_StateMachineCallContext@@@Z.c)
 * Callees:
 *     WluiiWaitForServer @ 0x14001F580 (WluiiWaitForServer.c)
 */

void WluiClearUIState()
{
  int v0; // ebx

  EnterCriticalSection(&stru_14009A4F8);
  v0 = WluiiWaitForServer();
  LeaveCriticalSection(&stru_14009A4F8);
  if ( v0 )
    NdrClientCall3((MIDL_STUBLESS_PROXY_INFO *)&pProxyInfo, 0xDu, 0LL, Binding);
}
