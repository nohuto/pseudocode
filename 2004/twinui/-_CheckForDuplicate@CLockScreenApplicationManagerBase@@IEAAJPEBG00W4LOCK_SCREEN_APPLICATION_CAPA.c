/*
 * XREFs of ?_CheckForDuplicate@CLockScreenApplicationManagerBase@@IEAAJPEBG00W4LOCK_SCREEN_APPLICATION_CAPABILITIES@@PEAI@Z @ 0x1803FF780
 * Callers:
 *     ?_BiUpdateLockScreenDelta@CLockScreenApplicationManagerBase@@IEAAJPEBGW4LOCK_SCREEN_APPLICATION_CAPABILITIES@@0PEAUIPropertyStore@@020@Z @ 0x1803FF534 (-_BiUpdateLockScreenDelta@CLockScreenApplicationManagerBase@@IEAAJPEBGW4LOCK_SCREEN_APPLICATION_.c)
 * Callees:
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x1800550F4 (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     __security_check_cookie @ 0x1800B65B0 (__security_check_cookie.c)
 *     ?SHRegGetStringEx@@YAJPEAUHKEY__@@PEBG1HPEAGK@Z @ 0x1801647BC (-SHRegGetStringEx@@YAJPEAUHKEY__@@PEBG1HPEAGK@Z.c)
 */

__int64 __fastcall CLockScreenApplicationManagerBase::_CheckForDuplicate(
        __int64 a1,
        __int64 a2,
        const WCHAR *a3,
        const WCHAR *a4,
        int a5,
        _DWORD *a6)
{
  const wchar_t *v8; // rax
  int v9; // ebx
  LSTATUS v10; // eax
  LSTATUS v11; // eax
  DWORD v12; // edi
  unsigned int v13; // eax
  LSTATUS v14; // eax
  HKEY hKey; // [rsp+60h] [rbp-A0h] BYREF
  DWORD cSubKeys; // [rsp+68h] [rbp-98h] BYREF
  DWORD pcchName; // [rsp+6Ch] [rbp-94h] BYREF
  WCHAR pszName[264]; // [rsp+70h] [rbp-90h] BYREF
  WCHAR String1[264]; // [rsp+280h] [rbp+180h] BYREF
  WCHAR SubKey[264]; // [rsp+490h] [rbp+390h] BYREF

  if ( a5 == 1 )
  {
    v8 = L"Software\\Microsoft\\Windows\\CurrentVersion\\Authentication\\LogonUI\\Notifications\\Tile";
  }
  else
  {
    v8 = L"Software\\Microsoft\\Windows\\CurrentVersion\\Authentication\\LogonUI\\Notifications\\Badge";
    if ( a5 != 2 )
      v8 = L"BadKey";
  }
  v9 = StringCchPrintfW((unsigned __int16 *)SubKey, 0x104uLL, (size_t *)L"%s\\%s", a2, v8);
  if ( v9 >= 0 )
  {
    v10 = RegOpenKeyExW(HKEY_USERS, SubKey, 0, 0x20019u, &hKey);
    v9 = v10;
    if ( v10 > 0 )
      v9 = (unsigned __int16)v10 | 0x80070000;
    if ( v9 < 0 )
    {
      if ( v9 == -2147024894 )
        return 0;
    }
    else
    {
      v11 = RegQueryInfoKeyW(hKey, 0LL, 0LL, 0LL, &cSubKeys, 0LL, 0LL, 0LL, 0LL, 0LL, 0LL, 0LL);
      v9 = v11;
      if ( v11 > 0 )
        v9 = (unsigned __int16)v11 | 0x80070000;
      if ( v9 >= 0 )
      {
        v12 = 0;
        do
        {
          if ( v12 >= cSubKeys )
            break;
          if ( a5 == 1 )
          {
            v13 = 1;
          }
          else
          {
            v13 = 0;
            if ( a5 == 2 )
              v13 = 7;
          }
          if ( v12 >= v13 )
            break;
          pcchName = 260;
          v14 = SHEnumKeyExW(hKey, v12, pszName, &pcchName);
          v9 = v14;
          if ( v14 > 0 )
            v9 = (unsigned __int16)v14 | 0x80070000;
          if ( v9 >= 0
            && (CompareStringOrdinal(pszName, -1, a3, -1, 1) == 2
             || a4 && CompareStringOrdinal(pszName, -1, a4, -1, 1) == 2
             || SHRegGetStringEx(hKey, pszName, (const WCHAR *)L"ParentAppId", 2u, (unsigned __int16 *)String1, 0x104u) >= 0
             && (CompareStringOrdinal(String1, -1, a3, -1, 1) == 2
              || a4 && CompareStringOrdinal(String1, -1, a4, -1, 1) == 2)) )
          {
            ++*a6;
          }
          ++v12;
        }
        while ( v9 >= 0 );
      }
      RegCloseKey(hKey);
    }
  }
  return (unsigned int)v9;
}
