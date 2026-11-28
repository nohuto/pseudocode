/*
 * XREFs of WluiNotifyUserIsLoggedOn @ 0x14001DA84
 * Callers:
 *     ?WLGeneric_NotifyLogon_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x14001A170 (-WLGeneric_NotifyLogon_Execute@@YAKPEAU_StateMachineCallContext@@@Z.c)
 * Callees:
 *     WluiiWaitForServer @ 0x14001CB40 (WluiiWaitForServer.c)
 */

void __fastcall WluiNotifyUserIsLoggedOn(unsigned __int16 a1)
{
  int v1; // edi
  int v2; // ebx
  int v3; // [rsp+20h] [rbp-28h]

  v1 = a1;
  EnterCriticalSection(&stru_1400C7C88);
  v2 = WluiiWaitForServer();
  LeaveCriticalSection(&stru_1400C7C88);
  if ( v2 )
  {
    v3 = v1;
    NdrClientCall3((MIDL_STUBLESS_PROXY_INFO *)&pProxyInfo, 0x14u, 0LL, Binding, v3);
  }
}
