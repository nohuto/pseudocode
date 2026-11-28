/*
 * XREFs of ?QueryRemoteSessionType@CSession@@AEAA?AW4_SESSIONTYPE@@XZ @ 0x14003C48C
 * Callers:
 *     ?IsDwmRequiredInSession@CSession@@QEAAHXZ @ 0x14003B8D8 (-IsDwmRequiredInSession@CSession@@QEAAHXZ.c)
 * Callees:
 *     IsWinStationConnectAndLockDesktopPresent @ 0x140003ABC (IsWinStationConnectAndLockDesktopPresent.c)
 *     WPP_SF_sd @ 0x14003DA08 (WPP_SF_sd_ea_14003DA08.c)
 */

__int64 __fastcall CSession::QueryRemoteSessionType(__int64 a1)
{
  unsigned int v2; // [rsp+40h] [rbp+8h] BYREF
  int v3; // [rsp+44h] [rbp+Ch]
  int v4; // [rsp+48h] [rbp+10h] BYREF

  v3 = HIDWORD(a1);
  v2 = 0;
  if ( GetSystemMetrics(4096) )
  {
    if ( IsWinStationConnectAndLockDesktopPresent() )
    {
      v4 = 0;
      if ( !(unsigned __int8)WinStationQueryInformationW(0LL, 0xFFFFFFFFLL, 39LL, &v2, 4, &v4)
        && WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
        && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
      {
        GetLastError();
        WPP_SF_sd(*((_QWORD *)WPP_GLOBAL_Control + 2));
      }
    }
  }
  return v2;
}
