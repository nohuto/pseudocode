/*
 * XREFs of ?QueryRemoteSessionType@CSession@@AEAA?AW4_SESSIONTYPE@@XZ @ 0x140010864
 * Callers:
 *     ?WLGeneric_DwmControl_Enter@@YAXPEAU_StateMachineCallContext@@@Z @ 0x14000F670 (-WLGeneric_DwmControl_Enter@@YAXPEAU_StateMachineCallContext@@@Z.c)
 *     ?WMsgKMessageHandler@@YAHKKPEAU_RPC_ASYNC_STATE@@PEAJ@Z @ 0x14000F830 (-WMsgKMessageHandler@@YAHKKPEAU_RPC_ASYNC_STATE@@PEAJ@Z.c)
 *     ?WLGeneric_NotifyLogon_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x14001D8A0 (-WLGeneric_NotifyLogon_Execute@@YAKPEAU_StateMachineCallContext@@@Z.c)
 *     WinMain @ 0x140020900 (WinMain.c)
 *     ?WLGeneric_ShellStartup_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x140022AD0 (-WLGeneric_ShellStartup_Execute@@YAKPEAU_StateMachineCallContext@@@Z.c)
 *     ?IsDwmRequiredInSession@CSession@@QEAAHXZ @ 0x140049268 (-IsDwmRequiredInSession@CSession@@QEAAHXZ.c)
 * Callees:
 *     IsWinStationConnectAndLockDesktopPresent @ 0x140033CB0 (IsWinStationConnectAndLockDesktopPresent.c)
 *     WPP_SF_sd @ 0x140061724 (WPP_SF_sd_ea_140061724.c)
 */

__int64 __fastcall CSession::QueryRemoteSessionType(__int64 a1)
{
  __int64 v1; // rcx
  unsigned int v3; // [rsp+40h] [rbp+8h] BYREF
  int v4; // [rsp+44h] [rbp+Ch]
  int v5; // [rsp+48h] [rbp+10h] BYREF

  v4 = HIDWORD(a1);
  v3 = 0;
  if ( GetSystemMetrics(4096) )
  {
    if ( (unsigned __int8)IsWinStationConnectAndLockDesktopPresent(v1) )
    {
      v5 = 0;
      if ( !(unsigned __int8)WinStationQueryInformationW(0LL, 0xFFFFFFFFLL, 39LL, &v3, 4, &v5)
        && WPP_GLOBAL_Control != (CSession *)&WPP_GLOBAL_Control
        && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
      {
        GetLastError();
        WPP_SF_sd(*((_QWORD *)WPP_GLOBAL_Control + 2));
      }
    }
  }
  return v3;
}
