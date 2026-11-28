/*
 * XREFs of sub_180290F78 @ 0x180290F78
 * Callers:
 *     sub_180290F28 @ 0x180290F28 (sub_180290F28.c)
 * Callees:
 *     sub_1800AA85C @ 0x1800AA85C (sub_1800AA85C.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 */

__int64 __fastcall sub_180290F78(HKEY hKey, const WCHAR *a2, HKEY *a3)
{
  LSTATUS v6; // eax
  int v7; // ebx
  WCHAR *v8; // rdi
  LSTATUS v9; // eax
  LSTATUS v10; // eax
  LPCWSTR lpSubKey; // [rsp+30h] [rbp-38h] BYREF
  HKEY hKeya; // [rsp+38h] [rbp-30h] BYREF

  *a3 = 0LL;
  v6 = RegOpenKeyExW(hKey, L"SOFTWARE\\RegisteredApplications", 0, 0x20019u, &hKeya);
  v7 = v6;
  if ( v6 > 0 )
    v7 = (unsigned __int16)v6 | 0x80070000;
  if ( v7 >= 0 )
  {
    v7 = sub_1800AA85C(hKeya, 0LL, a2, 2u, (LPVOID *)&lpSubKey);
    if ( v7 >= 0 )
    {
      v8 = (WCHAR *)lpSubKey;
      v9 = RegOpenKeyExW(hKey, lpSubKey, 0, 0x20019u, a3);
      v7 = v9;
      if ( v9 > 0 )
        v7 = (unsigned __int16)v9 | 0x80070000;
      if ( v7 < 0 )
      {
        v10 = RegOpenKeyExW(hKey, v8, 0, 0x20219u, a3);
        v7 = v10;
        if ( v10 > 0 )
          v7 = (unsigned __int16)v10 | 0x80070000;
      }
      CoTaskMemFree(v8);
    }
    RegCloseKey(hKeya);
  }
  return (unsigned int)v7;
}
