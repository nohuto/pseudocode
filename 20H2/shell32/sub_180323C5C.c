/*
 * XREFs of sub_180323C5C @ 0x180323C5C
 * Callers:
 *     sub_18031FA1C @ 0x18031FA1C (sub_18031FA1C.c)
 *     sub_180320910 @ 0x180320910 (sub_180320910.c)
 *     sub_180320D00 @ 0x180320D00 (sub_180320D00.c)
 *     sub_180322F40 @ 0x180322F40 (sub_180322F40.c)
 *     sub_180323BAC @ 0x180323BAC (sub_180323BAC.c)
 * Callees:
 *     sub_180062A10 @ 0x180062A10 (sub_180062A10.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     sub_180214830 @ 0x180214830 (sub_180214830.c)
 *     sub_180324054 @ 0x180324054 (sub_180324054.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall sub_180323C5C(__int64 a1, char **a2)
{
  __int64 v3; // rdx
  __int64 v4; // rcx
  int v5; // edi
  void *v6; // rbx
  const WCHAR *v7; // r8
  unsigned __int64 v8; // r9
  __int64 v10; // [rsp+20h] [rbp-38h]
  LPVOID pv; // [rsp+30h] [rbp-28h] BYREF

  *a2 = 0LL;
  pv = 0LL;
  v5 = sub_180324054(a1, &pv);
  v6 = pv;
  if ( v5 >= 0 )
  {
    v7 = (const WCHAR *)*((_QWORD *)pv + 2);
    v8 = -1LL;
    do
      ++v8;
    while ( v7[v8] );
    v5 = sub_180062A10(v4, v3, v7, v8, v10, a2);
    if ( v5 >= 0 )
      v5 = *a2 == 0LL;
    sub_180214830((__int64)v6);
  }
  CoTaskMemFree(v6);
  return (unsigned int)v5;
}
