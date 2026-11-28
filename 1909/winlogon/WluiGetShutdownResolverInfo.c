/*
 * XREFs of WluiGetShutdownResolverInfo @ 0x1400315A4
 * Callers:
 *     ?WLGeneric_NotifyEndShell_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x140022C70 (-WLGeneric_NotifyEndShell_Execute@@YAKPEAU_StateMachineCallContext@@@Z.c)
 *     ?ShutdownWindowsWorkerThread@@YAXPEAU_TP_CALLBACK_INSTANCE@@PEAX@Z @ 0x1400260F0 (-ShutdownWindowsWorkerThread@@YAXPEAU_TP_CALLBACK_INSTANCE@@PEAX@Z.c)
 * Callees:
 *     WluiiWaitForServer @ 0x14001EC00 (WluiiWaitForServer.c)
 */

__int64 __fastcall WluiGetShutdownResolverInfo(_DWORD *a1, _DWORD *a2, _DWORD *a3)
{
  unsigned int v6; // ebx
  int v7; // edi

  *a1 = 0;
  *a2 = 0;
  *a3 = 0;
  v6 = 21;
  EnterCriticalSection(&stru_1400C1B58);
  v7 = WluiiWaitForServer();
  LeaveCriticalSection(&stru_1400C1B58);
  if ( v7 )
    return (unsigned int)NdrClientCall3((MIDL_STUBLESS_PROXY_INFO *)&pProxyInfo, 0x19u, 0LL, Binding, a1, a2, a3).Pointer;
  return v6;
}
