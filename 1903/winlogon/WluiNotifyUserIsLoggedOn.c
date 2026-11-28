/*
 * XREFs of WluiNotifyUserIsLoggedOn @ 0x1400323B0
 * Callers:
 *     ?WLGeneric_NotifyLogon_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x14001FF70 (-WLGeneric_NotifyLogon_Execute@@YAKPEAU_StateMachineCallContext@@@Z.c)
 * Callees:
 *     WluiiWaitForServer @ 0x14001F9F0 (WluiiWaitForServer.c)
 */

void __fastcall WluiNotifyUserIsLoggedOn(unsigned __int16 a1)
{
  int v2; // ebx
  int v3; // [rsp+20h] [rbp-28h]

  EnterCriticalSection(&stru_1400B7B48);
  v2 = WluiiWaitForServer();
  LeaveCriticalSection(&stru_1400B7B48);
  if ( v2 )
  {
    v3 = a1;
    NdrClientCall3((MIDL_STUBLESS_PROXY_INFO *)&pProxyInfo, 0x14u, 0LL, Binding, v3);
  }
}
