/*
 * XREFs of ?WinStationDisconnectWrapper@@YAEPEAU_WLSM_GLOBAL_CONTEXT@@PEAXKE@Z @ 0x14002552C
 * Callers:
 *     ?WLGeneric_InitiateLock_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x140003180 (-WLGeneric_InitiateLock_Execute@@YAKPEAU_StateMachineCallContext@@@Z.c)
 *     ?WLGeneric_NotifyTerminateSession_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x140024FE0 (-WLGeneric_NotifyTerminateSession_Execute@@YAKPEAU_StateMachineCallContext@@@Z.c)
 *     ?WMsgPSPHandler@@YAHKPEAUtagPOWERSTATEPARAMS@@PEAU_RPC_ASYNC_STATE@@PEAJ@Z @ 0x1400478A0 (-WMsgPSPHandler@@YAHKPEAUtagPOWERSTATEPARAMS@@PEAU_RPC_ASYNC_STATE@@PEAJ@Z.c)
 *     ?WLGeneric_Logon_ReportFailedResult_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x140075540 (-WLGeneric_Logon_ReportFailedResult_Execute@@YAKPEAU_StateMachineCallContext@@@Z.c)
 *     ?WLGeneric_PowerTransition_Locked_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x140077A10 (-WLGeneric_PowerTransition_Locked_Execute@@YAKPEAU_StateMachineCallContext@@@Z.c)
 *     ?WLGeneric_PowerTransition_Logged_On_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x140077AB0 (-WLGeneric_PowerTransition_Logged_On_Execute@@YAKPEAU_StateMachineCallContext@@@Z.c)
 *     ?WLGeneric_PowerTransition_Welcome_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x140077BF0 (-WLGeneric_PowerTransition_Welcome_Execute@@YAKPEAU_StateMachineCallContext@@@Z.c)
 * Callees:
 *     IsWinStationConnectAndLockDesktopPresent @ 0x14004C394 (IsWinStationConnectAndLockDesktopPresent.c)
 *     WPP_SF_d @ 0x140064290 (WPP_SF_d.c)
 *     ?ReportApplicationEvent@CGlobalStore@@QEAAKGKKPEAXKZZ @ 0x1400660D4 (-ReportApplicationEvent@CGlobalStore@@QEAAKGKKPEAXKZZ.c)
 */

char __fastcall WinStationDisconnectWrapper(CGlobalStore **a1, void *a2, __int64 a3, char a4)
{
  __int64 v5; // r8
  char v6; // bl
  DWORD LastError; // eax
  DWORD v9; // [rsp+58h] [rbp+20h] BYREF

  LOBYTE(v9) = a4;
  if ( (unsigned __int8)IsWinStationConnectAndLockDesktopPresent(a1, a2) )
  {
    LOBYTE(v5) = 1;
    v6 = WinStationDisconnect(0LL, 0xFFFFFFFFLL, v5);
  }
  else
  {
    v6 = 1;
  }
  if ( !v6 )
  {
    LastError = GetLastError();
    v9 = LastError;
    if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
    {
      WPP_SF_d(*((_QWORD *)WPP_GLOBAL_Control + 2), 80LL, &WPP_7169cfbd9664369997bf593dad83c208_Traceguids, LastError);
    }
    CGlobalStore::ReportApplicationEvent(*a1, 2u, 0x80000FA7, 4u, &v9, 0);
  }
  return v6;
}
