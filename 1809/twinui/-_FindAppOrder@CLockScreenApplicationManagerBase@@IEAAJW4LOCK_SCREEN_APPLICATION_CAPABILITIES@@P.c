/*
 * XREFs of ?_FindAppOrder@CLockScreenApplicationManagerBase@@IEAAJW4LOCK_SCREEN_APPLICATION_CAPABILITIES@@PEBG1PEAI@Z @ 0x18041A56C
 * Callers:
 *     ?_ShowContentionFlyoutForOrder@CLockScreenApplicationManager@@AEAAJPEAUHWND__@@AEBUtagRECT@@AEBW4LSAM_DOCK_LOCATION@@PEBGW4LOCK_SCREEN_APPLICATION_CAPABILITIES@@I@Z @ 0x18028B8D0 (-_ShowContentionFlyoutForOrder@CLockScreenApplicationManager@@AEAAJPEAUHWND__@@AEBUtagRECT@@AEBW.c)
 *     ?IsAppRegistered@CLockScreenApplicationManagerBase@@UEAAJW4LOCK_SCREEN_APPLICATION_CAPABILITIES@@PEBG1PEAI@Z @ 0x180419010 (-IsAppRegistered@CLockScreenApplicationManagerBase@@UEAAJW4LOCK_SCREEN_APPLICATION_CAPABILITIES@.c)
 * Callees:
 *     ?SHRegGetDWORD@@YAJPEAUHKEY__@@PEBG1PEAK@Z @ 0x1800232A8 (-SHRegGetDWORD@@YAJPEAUHKEY__@@PEBG1PEAK@Z.c)
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x1800256F4 (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     __security_check_cookie @ 0x18009C4C0 (__security_check_cookie.c)
 *     ?ValidateParams@@YAJW4LOCK_SCREEN_APPLICATION_CAPABILITIES@@PEBGPEAPEAG@Z @ 0x18041E758 (-ValidateParams@@YAJW4LOCK_SCREEN_APPLICATION_CAPABILITIES@@PEBGPEAPEAG@Z.c)
 */

__int64 __fastcall CLockScreenApplicationManagerBase::_FindAppOrder(
        __int64 a1,
        unsigned int a2,
        __int64 a3,
        __int64 a4,
        unsigned int *a5)
{
  int DWORD; // ebx
  const wchar_t *v8; // rax
  HLOCAL hMem[2]; // [rsp+30h] [rbp-248h] BYREF
  unsigned __int16 v11[264]; // [rsp+40h] [rbp-238h] BYREF

  *a5 = -1;
  DWORD = ValidateParams(a2, a3, hMem);
  if ( DWORD >= 0 )
  {
    if ( a2 == 1 )
    {
      v8 = L"Software\\Microsoft\\Windows\\CurrentVersion\\Authentication\\LogonUI\\Notifications\\Tile";
    }
    else if ( a2 == 2 )
    {
      v8 = L"Software\\Microsoft\\Windows\\CurrentVersion\\Authentication\\LogonUI\\Notifications\\Badge";
    }
    else
    {
      v8 = L"Software\\Microsoft\\Windows\\CurrentVersion\\Authentication\\LogonUI\\Notifications\\Alarm";
      if ( a2 != 16 )
        v8 = L"BadKey";
    }
    DWORD = StringCchPrintfW(v11, 0x104uLL, (size_t *)L"%s\\%s\\%s", hMem[0], v8, a4);
    if ( DWORD >= 0 )
      DWORD = SHRegGetDWORD(HKEY_USERS, (const WCHAR *)v11, (const WCHAR *)L"UiOrder", a5);
    LocalFree(hMem[0]);
  }
  return (unsigned int)DWORD;
}
