/*
 * XREFs of sub_180579DE8 @ 0x180579DE8
 * Callers:
 *     sub_18057A260 @ 0x18057A260 (sub_18057A260.c)
 * Callees:
 *     sub_18006321C @ 0x18006321C (sub_18006321C.c)
 *     sub_18006CA9C @ 0x18006CA9C (sub_18006CA9C.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     sub_1801EF970 @ 0x1801EF970 (sub_1801EF970.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_180579DE8(LPCWSTR **a1)
{
  unsigned int v2; // eax
  unsigned int v3; // ebx
  LSTATUS v4; // eax
  HKEY hKey; // [rsp+50h] [rbp-18h] BYREF
  _UNKNOWN *retaddr; // [rsp+68h] [rbp+0h]

  hKey = 0LL;
  sub_18006321C(&hKey, 0LL);
  v2 = RegCreateKeyExW(
         HKEY_CURRENT_USER,
         L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\BannerStore",
         0,
         0LL,
         0,
         0x20006u,
         0LL,
         &hKey,
         0LL);
  if ( v2 )
  {
    v3 = sub_1801EF970((int)retaddr, 62, (int)"shell\\shell32\\banners\\storageproviderbanners.cpp", v2);
  }
  else
  {
    v4 = RegDeleteTreeW(hKey, **a1);
    v3 = v4;
    if ( v4 > 0 )
      v3 = (unsigned __int16)v4 | 0x80070000;
    if ( (int)(v3 + 0x80000000) < 0 || v3 == -2147024894 )
      v3 = 0;
    else
      sub_18006CA9C((int)retaddr, 64, (int)"shell\\shell32\\banners\\storageproviderbanners.cpp", v3);
  }
  if ( hKey )
    RegCloseKey(hKey);
  return v3;
}
