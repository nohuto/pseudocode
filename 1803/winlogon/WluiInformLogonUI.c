/*
 * XREFs of WluiInformLogonUI @ 0x14006B068
 * Callers:
 *     ?WLGeneric_InitiateLock_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x140018520 (-WLGeneric_InitiateLock_Execute@@YAKPEAU_StateMachineCallContext@@@Z.c)
 *     ?ShutdownWindowsWorkerThread@@YAXPEAU_TP_CALLBACK_INSTANCE@@PEAX@Z @ 0x14001D7B0 (-ShutdownWindowsWorkerThread@@YAXPEAU_TP_CALLBACK_INSTANCE@@PEAX@Z.c)
 *     ?PerformDelayedSwitchToApplicationDesktop@CSession@@QEAAXPEAXH@Z @ 0x14003BA70 (-PerformDelayedSwitchToApplicationDesktop@CSession@@QEAAXPEAXH@Z.c)
 *     ?WLGeneric_NotifyCreateSession_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x14004A7A0 (-WLGeneric_NotifyCreateSession_Execute@@YAKPEAU_StateMachineCallContext@@@Z.c)
 *     ?WLGeneric_Welcome_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x14004B760 (-WLGeneric_Welcome_Execute@@YAKPEAU_StateMachineCallContext@@@Z.c)
 *     WinMain @ 0x14004CB68 (WinMain.c)
 * Callees:
 *     WluiiWaitForServer @ 0x14006A420 (WluiiWaitForServer.c)
 */

__int64 __fastcall WluiInformLogonUI(int a1, int a2, int a3)
{
  unsigned int v6; // ebx
  int v7; // edi
  int v9; // [rsp+20h] [rbp-48h]
  int v10; // [rsp+28h] [rbp-40h]
  int v11; // [rsp+30h] [rbp-38h]

  v6 = 21;
  EnterCriticalSection(&stru_1400916A8);
  v7 = WluiiWaitForServer();
  LeaveCriticalSection(&stru_1400916A8);
  if ( v7 )
  {
    v11 = a3;
    v10 = a2;
    v9 = a1;
    return (unsigned int)NdrClientCall3((MIDL_STUBLESS_PROXY_INFO *)&stru_14006D390, 0x14u, 0LL, Binding, v9, v10, v11).Pointer;
  }
  return v6;
}
