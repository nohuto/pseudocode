/*
 * XREFs of WluiClearUIState @ 0x14006A5EC
 * Callers:
 *     ?WLGeneric_Locked_Disconnected_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x140019140 (-WLGeneric_Locked_Disconnected_Execute@@YAKPEAU_StateMachineCallContext@@@Z.c)
 * Callees:
 *     WluiiWaitForServer @ 0x14006A420 (WluiiWaitForServer.c)
 */

void WluiClearUIState()
{
  int v0; // ebx

  EnterCriticalSection(&stru_1400916A8);
  v0 = WluiiWaitForServer();
  LeaveCriticalSection(&stru_1400916A8);
  if ( v0 )
    NdrClientCall3((MIDL_STUBLESS_PROXY_INFO *)&stru_14006D390, 0xDu, 0LL, Binding);
}
