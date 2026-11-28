/*
 * XREFs of ?CreateScreenSaverDesktop@CSession@@QEAAKPEAX@Z @ 0x14007ADB8
 * Callers:
 *     ?RunScreenSaver@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@PEAUSCREEN_SAVER_DATA@@PEAPEAU_WINLOGON_JOB@@@Z @ 0x140078B18 (-RunScreenSaver@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@PEAUSCREEN_SAVER_DATA@@PEAPEAU_WINLOGON_JOB@@@Z.c)
 * Callees:
 *     ?SetUserDesktopSecurity@CSession@@QEAAKW4_DESKTOPID@@PEAX@Z @ 0x1400326E8 (-SetUserDesktopSecurity@CSession@@QEAAKW4_DESKTOPID@@PEAX@Z.c)
 *     WPP_SF_d @ 0x140064290 (WPP_SF_d.c)
 */

__int64 __fastcall CSession::CreateScreenSaverDesktop(CSession *this, void *a2)
{
  DWORD LastError; // ebx
  HDESK DesktopW; // rax

  LastError = 0;
  if ( !*((_QWORD *)this + 17) )
  {
    DesktopW = CreateDesktopW((LPCWSTR)L"Screen-saver", 0LL, 0LL, 0, 0x2000000u, 0LL);
    *((_QWORD *)this + 17) = DesktopW;
    if ( DesktopW )
    {
      return (unsigned int)CSession::SetUserDesktopSecurity((__int64)this, 1, a2);
    }
    else
    {
      LastError = GetLastError();
      if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
        && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x20000) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
      {
        WPP_SF_d(
          *((_QWORD *)WPP_GLOBAL_Control + 2),
          0x38u,
          (__int64)&WPP_7dff9dc9afdb31044e4a3cd816c1d30f_Traceguids,
          LastError);
      }
    }
  }
  return LastError;
}
