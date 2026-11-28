/*
 * XREFs of sub_180103040 @ 0x180103040
 * Callers:
 *     sub_180102DF0 @ 0x180102DF0 (sub_180102DF0.c)
 * Callees:
 *     sub_180087B20 @ 0x180087B20 (sub_180087B20.c)
 *     sub_1801031C8 @ 0x1801031C8 (sub_1801031C8.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 */

__int64 __fastcall sub_180103040(__int64 a1, const WCHAR *a2, int a3)
{
  unsigned int v6; // ebx
  __int64 (__fastcall *v7)(__int64); // rax
  _DWORD v9[4]; // [rsp+50h] [rbp-48h] BYREF
  __int64 v10; // [rsp+60h] [rbp-38h]
  const WCHAR *v11; // [rsp+68h] [rbp-30h]
  __int64 v12; // [rsp+70h] [rbp-28h]

  v6 = 0;
  if ( StrCmpICW(a2, L"Software\\Microsoft\\Internet Explorer\\TypedURLs")
    && StrCmpICW(a2, L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\TypedPaths") )
  {
    v9[0] = 40;
    v9[1] = a3;
    v9[2] = 2;
    v10 = -2147483647LL;
    v11 = a2;
    v12 = 0LL;
    *(_DWORD *)(a1 + 32) = StrCmpICW(a2, L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\RunMRU") == 0;
    v7 = sub_180087B20((__int64)v9);
    *(_QWORD *)(a1 + 48) = v7;
    if ( v7 )
      *(_DWORD *)(a1 + 40) = sub_1801031C8(v7, 0xFFFFFFFFLL, 0LL, 0LL);
    else
      return (unsigned int)-2147467259;
  }
  else
  {
    *(_DWORD *)(a1 + 32) = 1;
    if ( RegCreateKeyExW(HKEY_CURRENT_USER, a2, 0, 0LL, 0, 0x20019u, 0LL, (PHKEY)(a1 + 24), 0LL) )
      return (unsigned int)-2147467259;
  }
  return v6;
}
