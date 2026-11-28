/*
 * XREFs of sub_1803E4C34 @ 0x1803E4C34
 * Callers:
 *     sub_1803E423C @ 0x1803E423C (sub_1803E423C.c)
 *     sub_1803E504C @ 0x1803E504C (sub_1803E504C.c)
 *     sub_1803E53E0 @ 0x1803E53E0 (sub_1803E53E0.c)
 * Callees:
 *     sub_180064BA0 @ 0x180064BA0 (sub_180064BA0.c)
 *     sub_1800B14A0 @ 0x1800B14A0 (sub_1800B14A0.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall sub_1803E4C34(__int64 a1, __int64 a2, const WCHAR **a3, _QWORD *a4)
{
  int v6; // ebx
  const WCHAR *v7; // rdi
  __int64 v8; // rsi
  PWSTR v9; // rax
  PCWSTR pszFirst; // [rsp+20h] [rbp-40h] BYREF
  __int64 v12; // [rsp+28h] [rbp-38h]
  __int64 v13; // [rsp+30h] [rbp-30h]
  __int64 v14; // [rsp+38h] [rbp-28h] BYREF
  __int64 v15; // [rsp+40h] [rbp-20h]
  __int64 v16; // [rsp+48h] [rbp-18h]

  *a3 = 0LL;
  *a4 = 0LL;
  pszFirst = 0LL;
  v12 = 0LL;
  v13 = 0LL;
  v6 = sub_180064BA0((__int64)&pszFirst, a2, 0xFFFFFFFFFFFFFFFFuLL);
  if ( v6 >= 0 )
  {
    v7 = pszFirst;
    pszFirst = 0LL;
    v13 = 0LL;
    v12 = 0LL;
    v8 = 0LL;
    v14 = 0LL;
    v15 = 0LL;
    v16 = 0LL;
    v9 = StrStrIW_0(v7, &word_180628D40);
    if ( v9 )
    {
      *v9 = 0;
      v6 = sub_180064BA0((__int64)&v14, (__int64)(v9 + 1), 0xFFFFFFFFFFFFFFFFuLL);
      v8 = v14;
    }
    pszFirst = v7;
    v13 = -1LL;
    v12 = -1LL;
    if ( v6 >= 0 )
    {
      pszFirst = 0LL;
      v13 = 0LL;
      v12 = 0LL;
      *a3 = v7;
      v14 = 0LL;
      v16 = 0LL;
      v15 = 0LL;
      *a4 = v8;
    }
    sub_1800B14A0((__int64)&v14);
  }
  sub_1800B14A0((__int64)&pszFirst);
  return (unsigned int)v6;
}
