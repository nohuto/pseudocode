/*
 * XREFs of sub_180290330 @ 0x180290330
 * Callers:
 *     sub_180291A04 @ 0x180291A04 (sub_180291A04.c)
 * Callees:
 *     sub_1800AA85C @ 0x1800AA85C (sub_1800AA85C.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 */

__int64 __fastcall sub_180290330(HKEY a1, const WCHAR *a2, int a3, LPVOID *a4)
{
  LSTATUS v5; // eax
  int v6; // ebx
  HKEY hKey; // [rsp+30h] [rbp-28h] BYREF

  v5 = RegOpenKeyExW(a1, a2, 0, a3 | 0x20019, &hKey);
  v6 = v5;
  if ( v5 > 0 )
    v6 = (unsigned __int16)v5 | 0x80070000;
  if ( v6 >= 0 )
  {
    v6 = sub_1800AA85C(hKey, 0LL, 0LL, 2u, a4);
    RegCloseKey(hKey);
  }
  return (unsigned int)v6;
}
