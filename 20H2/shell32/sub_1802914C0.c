/*
 * XREFs of sub_1802914C0 @ 0x1802914C0
 * Callers:
 *     sub_180290778 @ 0x180290778 (sub_180290778.c)
 * Callees:
 *     sub_180056860 @ 0x180056860 (sub_180056860.c)
 *     sub_1800AA85C @ 0x1800AA85C (sub_1800AA85C.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 */

__int64 __fastcall sub_1802914C0(__int64 a1, LPVOID *a2)
{
  int v4; // ebx
  WCHAR *v5; // rcx
  LPCWCH lpString1[2]; // [rsp+30h] [rbp-458h] BYREF
  WCHAR v8[264]; // [rsp+40h] [rbp-448h] BYREF
  WCHAR v9[264]; // [rsp+250h] [rbp-238h] BYREF

  *a2 = 0LL;
  v4 = sub_180056860((char *)v8, 260LL, (const char *)L"Software\\Classes\\%s\\shell", a1);
  if ( v4 < 0 )
    return (unsigned int)v4;
  v4 = sub_1800AA85C(HKEY_LOCAL_MACHINE, v8, 0LL, 2u, (LPVOID *)lpString1);
  if ( v4 < 0 )
  {
LABEL_5:
    v5 = (WCHAR *)lpString1[0];
    goto LABEL_6;
  }
  v5 = (WCHAR *)lpString1[0];
  if ( *lpString1[0] )
  {
    if ( CompareStringOrdinal(lpString1[0], -1, L"none", -1, 1) != 2 )
      goto LABEL_7;
    goto LABEL_5;
  }
LABEL_6:
  CoTaskMemFree(v5);
  v4 = SHStrDupW(L"open", (LPWSTR *)lpString1);
LABEL_7:
  if ( v4 >= 0 )
  {
    v4 = sub_180056860((char *)v9, 260LL, (const char *)L"Software\\Classes\\%s\\shell\\%s\\command", a1, lpString1[0]);
    if ( v4 >= 0 )
      v4 = sub_1800AA85C(HKEY_LOCAL_MACHINE, v9, 0LL, 2u, a2);
    CoTaskMemFree((LPVOID)lpString1[0]);
  }
  return (unsigned int)v4;
}
