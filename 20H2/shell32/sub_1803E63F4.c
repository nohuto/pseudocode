/*
 * XREFs of sub_1803E63F4 @ 0x1803E63F4
 * Callers:
 *     sub_1803E0310 @ 0x1803E0310 (sub_1803E0310.c)
 *     sub_1803E0490 @ 0x1803E0490 (sub_1803E0490.c)
 *     sub_1803E06F0 @ 0x1803E06F0 (sub_1803E06F0.c)
 *     sub_1803E0C60 @ 0x1803E0C60 (sub_1803E0C60.c)
 *     sub_1803E3530 @ 0x1803E3530 (sub_1803E3530.c)
 * Callees:
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 */

__int64 __fastcall sub_1803E63F4(__int64 a1, unsigned __int16 a2, __int64 a3, __int64 a4)
{
  __int64 v5; // [rsp+50h] [rbp-18h] BYREF

  v5 = a4;
  return EtwTraceMessage(a1, 43LL, &unk_18063AD28, a2, &v5);
}
