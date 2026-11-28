/*
 * XREFs of ?QueryRemoteSessionType@CSession@@AEAA?AW4_SESSIONTYPE@@XZ @ 0x140034A6C
 * Callers:
 *     ?WLGeneric_ShellStartup_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x140032B40 (-WLGeneric_ShellStartup_Execute@@YAKPEAU_StateMachineCallContext@@@Z.c)
 *     ?IsDwmRequiredInSession@CSession@@QEAAHXZ @ 0x140034740 (-IsDwmRequiredInSession@CSession@@QEAAHXZ.c)
 *     ?WLGeneric_DwmControl_Enter@@YAXPEAU_StateMachineCallContext@@@Z @ 0x140034760 (-WLGeneric_DwmControl_Enter@@YAXPEAU_StateMachineCallContext@@@Z.c)
 *     ?WMsgKMessageHandler@@YAHKKPEAU_RPC_ASYNC_STATE@@PEAJ@Z @ 0x140034910 (-WMsgKMessageHandler@@YAHKKPEAU_RPC_ASYNC_STATE@@PEAJ@Z.c)
 * Callees:
 *     IsWinStationConnectAndLockDesktopPresent @ 0x14003B56C (IsWinStationConnectAndLockDesktopPresent.c)
 *     WPP_SF_sd @ 0x14007B588 (WPP_SF_sd_ea_14007B588.c)
 */

__int64 __fastcall CSession::QueryRemoteSessionType(__int64 a1)
{
  __int64 v1; // rdx
  __int64 v2; // rcx
  unsigned int v4; // [rsp+40h] [rbp+8h] BYREF
  int v5; // [rsp+44h] [rbp+Ch]
  int v6; // [rsp+48h] [rbp+10h] BYREF

  v5 = HIDWORD(a1);
  v4 = 0;
  if ( GetSystemMetrics(4096) )
  {
    if ( (unsigned __int8)IsWinStationConnectAndLockDesktopPresent(v2, v1) )
    {
      v6 = 0;
      if ( !(unsigned __int8)WinStationQueryInformationW(0LL, 0xFFFFFFFFLL, 39LL, &v4, 4, &v6)
        && WPP_GLOBAL_Control != (CSession *)&WPP_GLOBAL_Control
        && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
      {
        GetLastError();
        WPP_SF_sd(*((_QWORD *)WPP_GLOBAL_Control + 2));
      }
    }
  }
  return v4;
}
