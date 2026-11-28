/*
 * XREFs of ?CreatePrimaryTerminal@CSession@@QEAAKPEAU_LUID@@H@Z @ 0x1400061D4
 * Callers:
 *     WinMain @ 0x140022310 (WinMain.c)
 * Callees:
 *     CreatePrimaryTerminal @ 0x1400089D4 (CreatePrimaryTerminal.c)
 *     ?WLEventWrite@@YAXAEBU_EVENT_DESCRIPTOR@@@Z @ 0x1400239F0 (-WLEventWrite@@YAXAEBU_EVENT_DESCRIPTOR@@@Z.c)
 *     IsWinStationConnectAndLockDesktopPresent @ 0x140037D14 (IsWinStationConnectAndLockDesktopPresent.c)
 *     WPP_SF_ @ 0x14005BB1C (WPP_SF_.c)
 *     WPP_SF_d @ 0x14005BB40 (WPP_SF_d.c)
 */

__int64 __fastcall CSession::CreatePrimaryTerminal(CSession *this, struct _LUID *a2, int a3)
{
  DWORD PrimaryTerminal; // eax
  DWORD v6; // ebx
  DWORD LastError; // eax

  if ( a3 )
  {
LABEL_12:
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
        30LL,
        &WPP_7dff9dc9afdb31044e4a3cd816c1d30f_Traceguids,
        PrimaryTerminal);
    }
    *((_DWORD *)this + 36) = 0;
    return v6;
  }
  if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
    && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x10) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
  {
    WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 28LL, &WPP_7dff9dc9afdb31044e4a3cd816c1d30f_Traceguids);
  }
  if ( g_TraceRegHandle && EtwEventEnabled(g_TraceRegHandle, &WLEvt_WaitForLSM_Start) )
    EtwEventWrite(g_TraceRegHandle, &WLEvt_WaitForLSM_Start, 0, 0LL);
  if ( !(unsigned __int8)IsWinStationConnectAndLockDesktopPresent() || (unsigned __int8)_WinStationWaitForConnect() )
  {
    if ( g_TraceRegHandle && EtwEventEnabled(g_TraceRegHandle, &WLEvt_WaitForLSM_Stop) )
      EtwEventWrite(g_TraceRegHandle, &WLEvt_WaitForLSM_Stop, 0, 0LL);
    goto LABEL_12;
  }
  LastError = GetLastError();
  v6 = LastError;
  if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
    && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x10) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
  {
    WPP_SF_d(*((_QWORD *)WPP_GLOBAL_Control + 2), 29LL, &WPP_7dff9dc9afdb31044e4a3cd816c1d30f_Traceguids, LastError);
  }
  WLEventWrite(&WLEvt_WaitForLSM_Stop);
  return v6;
}
