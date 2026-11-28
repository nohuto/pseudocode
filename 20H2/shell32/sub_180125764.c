/*
 * XREFs of sub_180125764 @ 0x180125764
 * Callers:
 *     sub_18012562C @ 0x18012562C (sub_18012562C.c)
 * Callees:
 *     sub_1800631F4 @ 0x1800631F4 (sub_1800631F4.c)
 *     sub_18006321C @ 0x18006321C (sub_18006321C.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     sub_180125880 @ 0x180125880 (sub_180125880.c)
 */

LSTATUS __fastcall sub_180125764(__int64 a1, HKEY a2)
{
  DWORD v4; // ebx
  DWORD i; // edx
  DWORD cchName; // [rsp+40h] [rbp-C0h] BYREF
  HKEY hKey; // [rsp+48h] [rbp-B8h] BYREF
  WCHAR Name[256]; // [rsp+50h] [rbp-B0h] BYREF

  hKey = 0LL;
  sub_18006321C(&hKey, 0LL);
  if ( !RegOpenKeyExW(
          a2,
          L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\IdListAliasTranslations",
          0,
          0x20019u,
          &hKey) )
  {
    v4 = 0;
    for ( i = 0; ; i = v4 )
    {
      cchName = 255;
      if ( RegEnumKeyExW(hKey, i, Name, &cchName, 0LL, 0LL, 0LL, 0LL) )
        break;
      sub_180125880(a1, hKey, Name);
      ++v4;
    }
  }
  return sub_1800631F4(&hKey);
}
