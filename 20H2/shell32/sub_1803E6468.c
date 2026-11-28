/*
 * XREFs of sub_1803E6468 @ 0x1803E6468
 * Callers:
 *     sub_1803E3530 @ 0x1803E3530 (sub_1803E3530.c)
 * Callees:
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 */

__int64 __fastcall sub_1803E6468(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  __int64 v5; // [rsp+60h] [rbp-18h] BYREF

  v5 = a4;
  return EtwTraceMessage(a1, 43LL, &unk_18063AD28, 26LL, &v5);
}
