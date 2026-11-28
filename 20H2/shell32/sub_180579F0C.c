/*
 * XREFs of sub_180579F0C @ 0x180579F0C
 * Callers:
 *     sub_18057A310 @ 0x18057A310 (sub_18057A310.c)
 * Callees:
 *     sub_18002F98C @ 0x18002F98C (sub_18002F98C.c)
 *     sub_18006321C @ 0x18006321C (sub_18006321C.c)
 *     sub_18006CA9C @ 0x18006CA9C (sub_18006CA9C.c)
 *     sub_1800B14A0 @ 0x1800B14A0 (sub_1800B14A0.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     sub_1801EF970 @ 0x1801EF970 (sub_1801EF970.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall sub_180579F0C(__int64 a1)
{
  int v2; // eax
  unsigned int v3; // ebx
  unsigned int v4; // eax
  LSTATUS v5; // eax
  HKEY hKey; // [rsp+50h] [rbp-38h] BYREF
  LPCWSTR lpSubKey[3]; // [rsp+58h] [rbp-30h] BYREF
  _UNKNOWN *retaddr; // [rsp+88h] [rbp+0h]

  memset(lpSubKey, 0, sizeof(lpSubKey));
  v2 = sub_18002F98C(
         (__int64)lpSubKey,
         (__int64)L"%s\\%s",
         L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\BannerStore",
         **(_QWORD **)a1);
  v3 = v2;
  if ( v2 >= 0 )
  {
    hKey = 0LL;
    sub_18006321C(&hKey, 0LL);
    v4 = RegCreateKeyExW(HKEY_CURRENT_USER, lpSubKey[0], 0, 0LL, 0, 0x20006u, 0LL, &hKey, 0LL);
    if ( v4 )
    {
      v3 = sub_1801EF970((int)retaddr, 50, (int)"shell\\shell32\\banners\\storageproviderbanners.cpp", v4);
    }
    else
    {
      v5 = RegDeleteKeyW(hKey, **(LPCWSTR **)(a1 + 8));
      v3 = v5;
      if ( v5 > 0 )
        v3 = (unsigned __int16)v5 | 0x80070000;
      if ( (int)(v3 + 0x80000000) < 0 || v3 == -2147024894 )
        v3 = 0;
      else
        sub_18006CA9C((int)retaddr, 52, (int)"shell\\shell32\\banners\\storageproviderbanners.cpp", v3);
    }
    if ( hKey )
      RegCloseKey(hKey);
  }
  else
  {
    sub_18006CA9C((int)retaddr, 48, (int)"shell\\shell32\\banners\\storageproviderbanners.cpp", v2);
  }
  sub_1800B14A0((__int64)lpSubKey);
  return v3;
}
