/*
 * XREFs of sub_1803354B8 @ 0x1803354B8
 * Callers:
 *     sub_1803329EC @ 0x1803329EC (sub_1803329EC.c)
 *     sub_180334B88 @ 0x180334B88 (sub_180334B88.c)
 * Callees:
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     sub_18033256C @ 0x18033256C (sub_18033256C.c)
 *     sub_180335514 @ 0x180335514 (sub_180335514.c)
 */

__int64 __fastcall sub_1803354B8(__int64 a1)
{
  int v3[2]; // [rsp+20h] [rbp-28h] BYREF
  _DWORD v4[2]; // [rsp+28h] [rbp-20h] BYREF

  sub_18033256C(a1, v3);
  v4[0] = v3[1];
  v4[1] = v3[0];
  return sub_180335514(a1, v4);
}
