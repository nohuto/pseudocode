/*
 * XREFs of sub_1803E6394 @ 0x1803E6394
 * Callers:
 *     sub_1803DDF50 @ 0x1803DDF50 (sub_1803DDF50.c)
 *     sub_1803E4168 @ 0x1803E4168 (sub_1803E4168.c)
 *     sub_1803EBC90 @ 0x1803EBC90 (sub_1803EBC90.c)
 *     sub_18046824C @ 0x18046824C (sub_18046824C.c)
 *     sub_18046B030 @ 0x18046B030 (sub_18046B030.c)
 * Callees:
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 */

__int64 __fastcall sub_1803E6394(__int64 a1, unsigned __int16 a2, __int64 a3, __int64 a4)
{
  __int64 v5; // [rsp+40h] [rbp-18h] BYREF

  v5 = a4;
  return EtwTraceMessage(a1, 43LL, a3, a2, &v5);
}
