/*
 * XREFs of ?IsNCBEnabledForType@@YAJPEBG0W4LOCK_SCREEN_APPLICATION_CAPABILITIES@@PEAH@Z @ 0x180438DC0
 * Callers:
 *     ?GetRegisteredNCBEntriesForType@@YAJW4LOCK_SCREEN_APPLICATION_CAPABILITIES@@PEAUIBackgroundTaskCapability@@PEAUILockScreenApplicationManager@@PEBGIPEAUREGISTERED_NCB_ENTRY@@PEAI@Z @ 0x180437258 (-GetRegisteredNCBEntriesForType@@YAJW4LOCK_SCREEN_APPLICATION_CAPABILITIES@@PEAUIBackgroundTaskC.c)
 *     ?IsNCBEnabledForApplication@@YAJPEBG0PEAH@Z @ 0x180438D60 (-IsNCBEnabledForApplication@@YAJPEBG0PEAH@Z.c)
 * Callees:
 *     ?SHRegGetBOOLWithREGSAM@@YAJPEAUHKEY__@@PEBG1KPEAH@Z @ 0x1800323F0 (-SHRegGetBOOLWithREGSAM@@YAJPEAUHKEY__@@PEBG1KPEAH@Z.c)
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x1800534AC (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     __security_check_cookie @ 0x1800AE180 (__security_check_cookie.c)
 *     ?ValidateParams@@YAJW4LOCK_SCREEN_APPLICATION_CAPABILITIES@@PEBGPEAPEAG@Z @ 0x180438EB4 (-ValidateParams@@YAJW4LOCK_SCREEN_APPLICATION_CAPABILITIES@@PEBGPEAPEAG@Z.c)
 */

__int64 __fastcall IsNCBEnabledForType(
        const wchar_t *pszUserSid,
        const wchar_t *pszAppId,
        LOCK_SCREEN_APPLICATION_CAPABILITIES type,
        int *pfEnabled)
{
  int v7; // edi
  const wchar_t *v8; // rcx
  wchar_t *pszSid; // [rsp+30h] [rbp-258h] BYREF
  wchar_t szNotificationKeyPath[264]; // [rsp+40h] [rbp-248h] BYREF

  *pfEnabled = 0;
  v7 = ValidateParams(type, pszUserSid, &pszSid);
  if ( v7 >= 0 )
  {
    if ( type == LSAC_TILE )
    {
      v8 = L"Software\\Microsoft\\Windows\\CurrentVersion\\Authentication\\LogonUI\\Notifications\\Tile";
    }
    else if ( type == LSAC_BADGE )
    {
      v8 = L"Software\\Microsoft\\Windows\\CurrentVersion\\Authentication\\LogonUI\\Notifications\\Badge";
    }
    else
    {
      v8 = L"Software\\Microsoft\\Windows\\CurrentVersion\\Authentication\\LogonUI\\Notifications\\Alarm";
      if ( type != LSAC_ALARM )
        v8 = L"BadKey";
    }
    if ( (int)StringCchPrintfW(szNotificationKeyPath, 0x104uLL, (wchar_t *)L"%s\\%s\\%s", pszSid, v8, pszAppId) >= 0 )
      SHRegGetBOOLWithREGSAM(HKEY_USERS, szNotificationKeyPath, L"NCBEnabled", 0, pfEnabled);
    LocalFree(pszSid);
  }
  return (unsigned int)v7;
}
