/*
 * XREFs of sub_1803E64F0 @ 0x1803E64F0
 * Callers:
 *     sub_1803DDF50 @ 0x1803DDF50 (sub_1803DDF50.c)
 *     sub_1803DFCB0 @ 0x1803DFCB0 (sub_1803DFCB0.c)
 *     sub_1803DFD80 @ 0x1803DFD80 (sub_1803DFD80.c)
 * Callees:
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 */

__int64 __fastcall sub_1803E64F0(__int64 a1, unsigned __int16 a2, __int64 a3, __int64 a4)
{
  __int64 v5; // [rsp+70h] [rbp-18h] BYREF

  v5 = a4;
  return EtwTraceMessage(a1, 43LL, &unk_18063AD28, a2, &v5);
}
