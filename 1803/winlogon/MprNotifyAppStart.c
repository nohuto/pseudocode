/*
 * XREFs of MprNotifyAppStart @ 0x1400576DC
 * Callers:
 *     ?MprChangeNotifyHelper@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@H@Z @ 0x14002A400 (-MprChangeNotifyHelper@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@H@Z.c)
 *     ?MprLogonNotifyHelper@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@H@Z @ 0x14002ABAC (-MprLogonNotifyHelper@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@H@Z.c)
 * Callees:
 *     memset_0 @ 0x14000613C (memset_0.c)
 *     ?MemoryFree@@YAXPEAX@Z @ 0x140007D40 (-MemoryFree@@YAXPEAX@Z.c)
 *     MprGetNotifyApp @ 0x140057478 (MprGetNotifyApp.c)
 *     NoNeedToNotify @ 0x1400577DC (NoNeedToNotify.c)
 */

__int64 __fastcall MprNotifyAppStart(__int64 a1, _PROCESS_INFORMATION *a2)
{
  DWORD LastError; // edi
  WCHAR *NotifyApp; // rbx
  _STARTUPINFOW StartupInfo; // [rsp+60h] [rbp-78h] BYREF

  LastError = 0;
  NotifyApp = 0LL;
  memset_0(&StartupInfo, 0, sizeof(StartupInfo));
  if ( (unsigned int)NoNeedToNotify(0LL) )
  {
    LastError = 21;
  }
  else
  {
    NotifyApp = (WCHAR *)MprGetNotifyApp();
    if ( NotifyApp )
    {
      StartupInfo.cb = 104;
      StartupInfo.wShowWindow = 11;
      StartupInfo.lpDesktop = (LPWSTR)L"Winsta0\\Winlogon";
      if ( !CreateProcessW(0LL, NotifyApp, 0LL, 0LL, 0, 0x404u, 0LL, 0LL, &StartupInfo, a2) )
        LastError = GetLastError();
    }
    else
    {
      LastError = 2;
    }
  }
  if ( NotifyApp )
    MemoryFree(NotifyApp);
  return LastError;
}
