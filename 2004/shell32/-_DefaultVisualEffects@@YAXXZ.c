/*
 * XREFs of ?_DefaultVisualEffects@@YAXXZ @ 0x1802579DC
 * Callers:
 *     DllInstall @ 0x180258410 (DllInstall.c)
 * Callees:
 *     __security_check_cookie @ 0x1801117C0 (__security_check_cookie.c)
 *     ?_ApplyDefaultVisualEffect@@YAXPEAUHKEY__@@0@Z @ 0x180257474 (-_ApplyDefaultVisualEffect@@YAXPEAUHKEY__@@0@Z.c)
 */

void _DefaultVisualEffects(void)
{
  DWORD v0; // ebx
  DWORD i; // edx
  HKEY v2; // [rsp+50h] [rbp-B0h] BYREF
  HKEY v3; // [rsp+58h] [rbp-A8h] BYREF
  HKEY phkResult; // [rsp+60h] [rbp-A0h] BYREF
  HKEY hKey; // [rsp+68h] [rbp-98h] BYREF
  DWORD cchName; // [rsp+70h] [rbp-90h] BYREF
  DWORD dwDisposition[3]; // [rsp+74h] [rbp-8Ch] BYREF
  WCHAR SubKey[96]; // [rsp+80h] [rbp-80h] BYREF

  if ( !RegCreateKeyExW(
          HKEY_CURRENT_USER,
          L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\VisualEffects",
          0,
          (LPWSTR)&pszStart,
          0,
          2u,
          0LL,
          &hKey,
          dwDisposition) )
  {
    if ( !RegOpenKeyExW(
            HKEY_LOCAL_MACHINE,
            L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\VisualEffects",
            0,
            0x20019u,
            &v2) )
    {
      cchName = 96;
      v0 = 0;
      for ( i = 0; !RegEnumKeyExW(v2, i, SubKey, &cchName, 0LL, 0LL, 0LL, 0LL); i = v0 )
      {
        cchName = 96;
        if ( !RegCreateKeyExW(hKey, SubKey, 0, (LPWSTR)&pszStart, 0, 3u, 0LL, &phkResult, dwDisposition) )
        {
          if ( !RegOpenKeyExW(v2, SubKey, 0, 0x20019u, &v3) )
          {
            if ( RegQueryValueExW(v3, L"NoApplyDefault", 0LL, 0LL, 0LL, 0LL) )
              _ApplyDefaultVisualEffect(v3, phkResult);
            RegCloseKey(v3);
          }
          RegCloseKey(phkResult);
        }
        ++v0;
      }
      RegCloseKey(v2);
    }
    RegCloseKey(hKey);
  }
}
