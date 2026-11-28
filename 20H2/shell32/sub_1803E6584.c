/*
 * XREFs of sub_1803E6584 @ 0x1803E6584
 * Callers:
 *     sub_1803E05F0 @ 0x1803E05F0 (sub_1803E05F0.c)
 *     sub_1803E0820 @ 0x1803E0820 (sub_1803E0820.c)
 * Callees:
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 */

__int64 __fastcall sub_1803E6584(__int64 a1, unsigned __int16 a2, __int64 a3, __int64 a4)
{
  __int64 v5; // [rsp+80h] [rbp-18h] BYREF

  v5 = a4;
  return EtwTraceMessage(a1, 43LL, &unk_18063AD28, a2, &v5);
}
