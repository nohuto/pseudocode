/*
 * XREFs of sub_1800E54C4 @ 0x1800E54C4
 * Callers:
 *     sub_1800E4E64 @ 0x1800E4E64 (sub_1800E4E64.c)
 * Callees:
 *     sub_180062464 @ 0x180062464 (sub_180062464.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _alloca_probe @ 0x18012D820 (_alloca_probe.c)
 */

__int64 __fastcall sub_1800E54C4(__int64 a1, const WCHAR *a2, PCWSTR *a3, _WORD *a4, int a5, int a6)
{
  const WCHAR *v9; // rbx
  PWSTR v10; // rax
  PWSTR v11; // rax
  const WCHAR *v12; // rsi
  PWSTR v13; // rax
  PWSTR v15; // rax
  WCHAR pszPath[2088]; // [rsp+20h] [rbp-1088h] BYREF

  v9 = a2;
  if ( PathIsUNCW(a2) )
  {
    v9 = a2 + 2;
    if ( a6 )
    {
      v15 = StrChrW_0(a2 + 2, 0x5Cu);
      if ( v15 )
        v9 = v15 + 1;
    }
  }
  if ( !*a3 )
  {
    v10 = StrChrW_0(v9, 0x5Cu);
    *a3 = v10;
    if ( !v10 )
      *a3 = StrChrW_0(v9, 0x2Fu);
    v11 = StrChrW_0(v9, 0x23u);
    v12 = v11;
    if ( v11 && (!*a3 || v11 < *a3) )
    {
      sub_180062464(pszPath, 2084LL, (__int64)v9, (int)(v11 - v9 + 1));
      if ( PathIsContentTypeW(pszPath, L"text/html") )
        *a3 = v12;
    }
    v13 = (PWSTR)*a3;
    if ( !*a3 )
    {
      v13 = (PWSTR)&v9[lstrlenW(v9)];
      *a3 = v13;
    }
    goto LABEL_8;
  }
  v13 = StrRChrW_0(v9, *a3, 0x20u);
  *a3 = v13;
  if ( v13 )
  {
LABEL_8:
    sub_180062464(a4, 261LL, (__int64)a2, (int)(v13 - a2 + 1));
    return 0LL;
  }
  *a4 = 0;
  return 1LL;
}
