/*
 * XREFs of sub_1802334A0 @ 0x1802334A0
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     sub_180201700 @ 0x180201700 (sub_180201700.c)
 */

__int64 __fastcall sub_1802334A0(__int64 a1, __int64 a2, int a3, int a4, PCSTR pszSrc, int a6, PCSTR a7, int a8)
{
  WCHAR *v8; // rbx
  WCHAR *v12; // rsi
  __int64 v14; // [rsp+20h] [rbp-E0h] BYREF
  int v15; // [rsp+28h] [rbp-D8h]
  int v16; // [rsp+2Ch] [rbp-D4h]
  WCHAR *v17; // [rsp+30h] [rbp-D0h]
  int v18; // [rsp+38h] [rbp-C8h]
  WCHAR *v19; // [rsp+40h] [rbp-C0h]
  int v20; // [rsp+48h] [rbp-B8h]
  WCHAR pwszDst[264]; // [rsp+50h] [rbp-B0h] BYREF
  WCHAR v22[264]; // [rsp+260h] [rbp+160h] BYREF

  v8 = 0LL;
  v12 = 0LL;
  if ( pszSrc )
  {
    SHAnsiToUnicode(pszSrc, pwszDst, 260);
    v12 = pwszDst;
  }
  if ( a7 )
  {
    SHAnsiToUnicode(a7, v22, 260);
    v8 = v22;
  }
  v18 = a6;
  v20 = a8;
  v14 = a2;
  v15 = a3;
  v16 = a4;
  v17 = v12;
  v19 = v8;
  return sub_180201700((__int64)&v14);
}
