/*
 * XREFs of sub_180288990 @ 0x180288990
 * Callers:
 *     sub_180288DC0 @ 0x180288DC0 (sub_180288DC0.c)
 * Callees:
 *     sub_1800BABF0 @ 0x1800BABF0 (sub_1800BABF0.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     sub_1802875D0 @ 0x1802875D0 (sub_1802875D0.c)
 */

__int64 __fastcall sub_180288990(__int64 a1, int a2, const CHAR *a3)
{
  LPITEMIDLIST v3; // rbx
  __int64 v6; // r8
  unsigned int v8; // edi
  LPITEMIDLIST v9; // [rsp+20h] [rbp-238h] BYREF
  WCHAR pwszDst[264]; // [rsp+30h] [rbp-228h] BYREF

  v3 = (LPITEMIDLIST)a3;
  if ( a2 )
  {
    SHAnsiToUnicode(a3, pwszDst, 260);
    sub_1800BABF0(pwszDst, 0LL, v6, &v9);
    v3 = v9;
    if ( !v9 )
      return 0LL;
  }
  v8 = sub_1802875D0(a1, &v3->mkid.cb);
  if ( a2 )
    CoTaskMemFree(v3);
  return v8;
}
