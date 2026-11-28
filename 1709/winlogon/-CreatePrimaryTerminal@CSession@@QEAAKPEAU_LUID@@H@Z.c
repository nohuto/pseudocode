/*
 * XREFs of ?CreatePrimaryTerminal@CSession@@QEAAKPEAU_LUID@@H@Z @ 0x1400109C4
 * Callers:
 *     WinMain @ 0x140020900 (WinMain.c)
 * Callees:
 *     CreatePrimaryTerminal @ 0x14000C630 (CreatePrimaryTerminal.c)
 *     ?WLEventWrite@@YAXAEBU_EVENT_DESCRIPTOR@@@Z @ 0x140022280 (-WLEventWrite@@YAXAEBU_EVENT_DESCRIPTOR@@@Z.c)
 *     IsWinStationConnectAndLockDesktopPresent @ 0x140033CB0 (IsWinStationConnectAndLockDesktopPresent.c)
 *     WPP_SF_ @ 0x14004FC60 (WPP_SF_.c)
 *     WPP_SF_D @ 0x14004FCD8 (WPP_SF_D.c)
 */

__int64 __fastcall CSession::CreatePrimaryTerminal(CSession *this, struct _LUID *a2, int a3)
{
  __int64 v5; // rcx
  DWORD PrimaryTerminal; // eax
  DWORD v7; // ebx
  DWORD LastError; // eax

  if ( a3 )
    goto LABEL_7;
  if ( WPP_GLOBAL_Control != (CSession *)&WPP_GLOBAL_Control
    && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x10) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
  {
    WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 21LL, &WPP_fc18996756a3318b1c83dbe93076407a_Traceguids);
  }
  WLEventWrite(&WLEvt_WaitForLSM_Start);
  if ( !(unsigned __int8)IsWinStationConnectAndLockDesktopPresent(v5) || (unsigned __int8)_WinStationWaitForConnect() )
  {
    WLEventWrite(&WLEvt_WaitForLSM_Stop);
LABEL_7:
    PrimaryTerminal = CreatePrimaryTerminal(
                        (HWINSTA *)this + 12,
                        (void **)this + 13,
                        (HDESK *)this + 16,
                        (HANDLE *)this + 15,
                        (__int64)a2,
                        *((_DWORD *)this + 58));
    v7 = PrimaryTerminal;
    if ( PrimaryTerminal
      && WPP_GLOBAL_Control != (CSession *)&WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x10) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
    {
      WPP_SF_D(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        23LL,
        &WPP_fc18996756a3318b1c83dbe93076407a_Traceguids,
        PrimaryTerminal);
    }
    *((_DWORD *)this + 36) = 0;
    return v7;
  }
  LastError = GetLastError();
  v7 = LastError;
  if ( WPP_GLOBAL_Control != (CSession *)&WPP_GLOBAL_Control
    && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x10) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
  {
    WPP_SF_D(*((_QWORD *)WPP_GLOBAL_Control + 2), 22LL, &WPP_fc18996756a3318b1c83dbe93076407a_Traceguids, LastError);
  }
  WLEventWrite(&WLEvt_WaitForLSM_Stop);
  return v7;
}
