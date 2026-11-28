/*
 * XREFs of ?_UnlockAllDrives@CCDBurn@@CAXXZ @ 0x180172FC0
 * Callers:
 *     ?Start@CCDBurn@@UEAAJIPEAPEAXPEAI@Z @ 0x1801671E0 (-Start@CCDBurn@@UEAAJIPEAPEAXPEAI@Z.c)
 * Callees:
 *     ?StringCchCatW@@YAJPEAG_KPEBG@Z @ 0x180053FD8 (-StringCchCatW@@YAJPEAG_KPEBG@Z.c)
 *     __security_check_cookie @ 0x1800DF240 (__security_check_cookie.c)
 *     ?_LockDrive@CCDBurn@@CAHPEBGH@Z @ 0x18016F1D4 (-_LockDrive@CCDBurn@@CAHPEBGH@Z.c)
 */

void CCDBurn::_UnlockAllDrives(void)
{
  DWORD i; // edi
  __int64 v1; // rdx
  unsigned __int16 *v2; // rcx
  unsigned __int16 v3; // ax
  unsigned __int16 *v4; // rax
  HKEY hKey; // [rsp+30h] [rbp-448h] BYREF
  unsigned __int16 v6[264]; // [rsp+40h] [rbp-438h] BYREF
  WCHAR Name[264]; // [rsp+250h] [rbp-228h] BYREF

  if ( !RegOpenKeyExW(
          HKEY_CURRENT_USER,
          L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\CD Burning\\Drives",
          0,
          0x20019u,
          &hKey) )
  {
    for ( i = 0; !RegEnumKeyW(hKey, i, Name, 0x104u); ++i )
    {
      v1 = 260LL;
      v2 = v6;
      do
      {
        if ( v1 == -2147483386 )
          break;
        v3 = *(unsigned __int16 *)((char *)v2 + (char *)L"\\\\?\\" - (char *)v6);
        if ( !v3 )
          break;
        *v2++ = v3;
        --v1;
      }
      while ( v1 );
      v4 = v2 - 1;
      if ( v1 )
        v4 = v2;
      *v4 = 0;
      if ( v1 )
      {
        if ( (int)StringCchCatW(v6, 260LL, (char *)Name) >= 0 )
          CCDBurn::_LockDrive(v6, 0);
      }
    }
    RegCloseKey(hKey);
  }
}
