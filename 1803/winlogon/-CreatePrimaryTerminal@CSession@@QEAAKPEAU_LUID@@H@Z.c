/*
 * XREFs of ?CreatePrimaryTerminal@CSession@@QEAAKPEAU_LUID@@H@Z @ 0x14002FDFC
 * Callers:
 *     WinMain @ 0x14004CB68 (WinMain.c)
 * Callees:
 *     IsWinStationConnectAndLockDesktopPresent @ 0x140003ABC (IsWinStationConnectAndLockDesktopPresent.c)
 *     WPP_SF_ @ 0x140010ABC (WPP_SF_.c)
 *     WPP_SF_d @ 0x140010ADC (WPP_SF_d.c)
 *     ?WLEventWrite@@YAXAEBU_EVENT_DESCRIPTOR@@@Z @ 0x140017820 (-WLEventWrite@@YAXAEBU_EVENT_DESCRIPTOR@@@Z.c)
 *     CreatePrimaryTerminal @ 0x1400612E8 (CreatePrimaryTerminal.c)
 */

__int64 __fastcall CSession::CreatePrimaryTerminal(CSession *this, struct _LUID *a2, int a3)
{
  DWORD LastError; // eax
  DWORD v6; // ebx
  int PrimaryTerminal; // eax

  if ( !a3 )
  {
    if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x10) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
    {
      WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 0x15u, (__int64)&WPP_199de22d4e9934ba0fd6a46dfe4e7c70_Traceguids);
    }
    WLEventWrite(&WLEvt_WaitForLSM_Start);
    if ( IsWinStationConnectAndLockDesktopPresent() && !(unsigned __int8)_WinStationWaitForConnect() )
    {
      LastError = GetLastError();
      v6 = LastError;
      if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
        && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x10) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
      {
        WPP_SF_d(
          *((_QWORD *)WPP_GLOBAL_Control + 2),
          0x16u,
          (__int64)&WPP_199de22d4e9934ba0fd6a46dfe4e7c70_Traceguids,
          LastError);
      }
      WLEventWrite(&WLEvt_WaitForLSM_Stop);
      return v6;
    }
    WLEventWrite(&WLEvt_WaitForLSM_Stop);
  }
  PrimaryTerminal = CreatePrimaryTerminal(
                      (char *)this + 96,
                      (char *)this + 104,
                      (char *)this + 128,
                      (char *)this + 120,
                      a2,
                      *((_DWORD *)this + 58));
  v6 = PrimaryTerminal;
  if ( PrimaryTerminal
    && WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
    && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x10) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
  {
    WPP_SF_d(
      *((_QWORD *)WPP_GLOBAL_Control + 2),
      0x17u,
      (__int64)&WPP_199de22d4e9934ba0fd6a46dfe4e7c70_Traceguids,
      PrimaryTerminal);
  }
  *((_DWORD *)this + 36) = 0;
  return v6;
}
