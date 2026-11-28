/*
 * XREFs of sub_180334B30 @ 0x180334B30
 * Callers:
 *     sub_180333A50 @ 0x180333A50 (sub_180333A50.c)
 *     sub_1803355EC @ 0x1803355EC (sub_1803355EC.c)
 *     sub_180335CFC @ 0x180335CFC (sub_180335CFC.c)
 * Callees:
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     sub_18033256C @ 0x18033256C (sub_18033256C.c)
 *     sub_180335514 @ 0x180335514 (sub_180335514.c)
 */

__int64 __fastcall sub_180334B30(__int64 a1)
{
  int v3[2]; // [rsp+20h] [rbp-18h] BYREF

  sub_18033256C(a1, v3);
  v3[1] = v3[0];
  return sub_180335514(a1, v3);
}
