/*
 * XREFs of ?ReportApplicationEvent@CGlobalStore@@QEAAKGKKPEAXKZZ @ 0x140051278
 * Callers:
 *     ?SwitchDesktop@CSession@@QEAAXW4_DESKTOPID@@PEAHKK@Z @ 0x140010360 (-SwitchDesktop@CSession@@QEAAXW4_DESKTOPID@@PEAHKK@Z.c)
 *     ?CreateProcessW@CUser@@QEAAKPEBGPEAGKPEAU_STARTUPINFOW@@PEAU_PROCESS_INFORMATION@@H@Z @ 0x140019A40 (-CreateProcessW@CUser@@QEAAKPEBGPEAGKPEAU_STARTUPINFOW@@PEAU_PROCESS_INFORMATION@@H@Z.c)
 *     WinMain @ 0x140020900 (WinMain.c)
 *     ?WinStationDisconnectWrapper@@YAEPEAU_WLSM_GLOBAL_CONTEXT@@PEAXKE@Z @ 0x140029BF4 (-WinStationDisconnectWrapper@@YAEPEAU_WLSM_GLOBAL_CONTEXT@@PEAXKE@Z.c)
 *     ?ShutdownWindowsWrapper@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@K@Z @ 0x14002A254 (-ShutdownWindowsWrapper@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@K@Z.c)
 *     ?WLGeneric_ShellRestart_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x14005B700 (-WLGeneric_ShellRestart_Execute@@YAKPEAU_StateMachineCallContext@@@Z.c)
 *     ?ForceSwitchDesktopToDefaultDesktop@CSession@@QEAAXPEAH@Z @ 0x140060A40 (-ForceSwitchDesktopToDefaultDesktop@CSession@@QEAAXPEAH@Z.c)
 *     ?LogonHoursTakeAction@CUser@@AEAAKXZ @ 0x14006491C (-LogonHoursTakeAction@CUser@@AEAAKXZ.c)
 * Callees:
 *     __security_check_cookie @ 0x140032090 (__security_check_cookie.c)
 *     WPP_SF_D @ 0x14004FCD8 (WPP_SF_D.c)
 *     WPP_SF_DD @ 0x140062F90 (WPP_SF_DD.c)
 *     UmsReportApplicationEvent @ 0x14006EA00 (UmsReportApplicationEvent.c)
 */

__int64 CGlobalStore::ReportApplicationEvent(
        CGlobalStore *this,
        unsigned __int16 a2,
        __int64 a3,
        DWORD a4,
        void *a5,
        unsigned int a6,
        ...)
{
  unsigned int v7; // edi
  unsigned int v10; // eax
  unsigned int *v11; // rcx
  LPCWSTR *v12; // rdx
  HANDLE v13; // rax
  DWORD LastError; // ebx
  LPCWSTR v16[8]; // [rsp+50h] [rbp-78h] BYREF

  v7 = a3;
  v10 = a6;
  if ( a6 > 8 )
    v10 = 8;
  a6 = v10;
  if ( v10 )
  {
    v11 = &a6;
    v12 = v16;
    a3 = v10;
    do
    {
      v11 += 2;
      *v12++ = *(LPCWSTR *)v11;
      --a3;
    }
    while ( a3 );
  }
  if ( *((_QWORD *)this + 31) || (v13 = RegisterEventSourceW(0LL, L"Winlogon"), (*((_QWORD *)this + 31) = v13) != 0LL) )
  {
    LastError = UmsReportApplicationEvent(*((_QWORD *)this + 31), a2, a3, v7, a6, a4, v16, a5);
    if ( LastError
      && WPP_GLOBAL_Control != (CSession *)&WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
    {
      WPP_SF_DD(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        24LL,
        &WPP_c928184b38c934f1941da70e2db75c5b_Traceguids,
        v7,
        LastError);
    }
  }
  else
  {
    LastError = GetLastError();
    if ( WPP_GLOBAL_Control != (CSession *)&WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
    {
      WPP_SF_D(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        0x17u,
        (__int64)&WPP_c928184b38c934f1941da70e2db75c5b_Traceguids,
        LastError);
    }
  }
  return LastError;
}
