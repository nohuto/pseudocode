/*
 * XREFs of ?UpdateRegisteredApp@CLockScreenApplicationManagerBase@@UEAAJW4LOCK_SCREEN_APPLICATION_CAPABILITIES@@PEBG11@Z @ 0x180492600
 * Callers:
 *     <none>
 * Callees:
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x18007B934 (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     __security_check_cookie @ 0x1800EE280 (__security_check_cookie.c)
 *     ?SHRegSetString@@YAJPEAUHKEY__@@PEBG11@Z @ 0x1802024C4 (-SHRegSetString@@YAJPEAUHKEY__@@PEBG11@Z.c)
 *     SHRegSubKeyExistsW @ 0x1804830A0 (SHRegSubKeyExistsW.c)
 *     ?GetVersionFromPackageFullName@@YAJPEBGPEAGI@Z @ 0x180495DC8 (-GetVersionFromPackageFullName@@YAJPEBGPEAGI@Z.c)
 *     ?ValidateParams@@YAJW4LOCK_SCREEN_APPLICATION_CAPABILITIES@@PEBGPEAPEAG@Z @ 0x1804973CC (-ValidateParams@@YAJW4LOCK_SCREEN_APPLICATION_CAPABILITIES@@PEBGPEAPEAG@Z.c)
 */

__int64 __fastcall CLockScreenApplicationManagerBase::UpdateRegisteredApp(
        CLockScreenApplicationManagerBase *this,
        LOCK_SCREEN_APPLICATION_CAPABILITIES type,
        const wchar_t *pszUserSid,
        const wchar_t *pszAppId,
        wchar_t *pszPackageFullName)
{
  int VersionFromPackageFullName; // ebx
  const wchar_t *v8; // rax
  unsigned int v9; // r8d
  wchar_t *pszSid; // [rsp+30h] [rbp-458h] BYREF
  wchar_t szNotificationKeyPath[264]; // [rsp+40h] [rbp-448h] BYREF
  wchar_t szVersion[264]; // [rsp+250h] [rbp-238h] BYREF

  VersionFromPackageFullName = ValidateParams(type, pszUserSid, &pszSid);
  if ( VersionFromPackageFullName >= 0 )
  {
    if ( type == LSAC_TILE )
    {
      v8 = (const wchar_t *)L"Software\\Microsoft\\Windows\\CurrentVersion\\Authentication\\LogonUI\\Notifications\\Tile";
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
    VersionFromPackageFullName = StringCchPrintfW(szNotificationKeyPath, 0x104uLL, L"%s\\%s\\%s", pszSid, v8, pszAppId);
    if ( VersionFromPackageFullName >= 0 )
    {
      VersionFromPackageFullName = -2147023728;
      if ( (unsigned int)SHRegSubKeyExistsW(HKEY_USERS, szNotificationKeyPath) )
      {
        VersionFromPackageFullName = GetVersionFromPackageFullName(pszPackageFullName, szVersion, v9);
        if ( VersionFromPackageFullName >= 0 )
        {
          VersionFromPackageFullName = SHRegSetString(
                                         (HKEY__ *)0xFFFFFFFF80000003LL,
                                         szNotificationKeyPath,
                                         L"PackageFullName",
                                         (BYTE *)pszPackageFullName);
          if ( VersionFromPackageFullName >= 0 )
            VersionFromPackageFullName = SHRegSetString(
                                           (HKEY__ *)0xFFFFFFFF80000003LL,
                                           szNotificationKeyPath,
                                           L"Version",
                                           (BYTE *)szVersion);
        }
      }
    }
    LocalFree(pszSid);
  }
  return (unsigned int)VersionFromPackageFullName;
}
