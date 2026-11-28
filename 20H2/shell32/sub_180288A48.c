/*
 * XREFs of sub_180288A48 @ 0x180288A48
 * Callers:
 *     sub_180288DC0 @ 0x180288DC0 (sub_180288DC0.c)
 * Callees:
 *     sub_1800BABF0 @ 0x1800BABF0 (sub_1800BABF0.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     sub_1802875D0 @ 0x1802875D0 (sub_1802875D0.c)
 */

__int64 __fastcall sub_180288A48(__int64 a1, int a2, const WCHAR *a3)
{
  LPITEMIDLIST v3; // rbx
  unsigned int v7; // edi
  LPITEMIDLIST v8; // [rsp+20h] [rbp-18h] BYREF

  v3 = (LPITEMIDLIST)a3;
  if ( a2 )
  {
    sub_1800BABF0(a3, 0LL, (__int64)a3, &v8);
    v3 = v8;
    if ( !v8 )
      return 0LL;
  }
  v7 = sub_1802875D0(a1, &v3->mkid.cb);
  if ( a2 )
    CoTaskMemFree(v3);
  return v7;
}
