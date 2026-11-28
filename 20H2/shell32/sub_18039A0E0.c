/*
 * XREFs of sub_18039A0E0 @ 0x18039A0E0
 * Callers:
 *     sub_1803974B8 @ 0x1803974B8 (sub_1803974B8.c)
 * Callees:
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 */

__int64 __fastcall sub_18039A0E0(__int64 a1, __int64 a2, __int64 a3, int a4)
{
  int v5; // [rsp+60h] [rbp-18h] BYREF

  v5 = a4;
  return EtwTraceMessage(a1, 43LL, &unk_180638AE0, 35LL, &v5);
}
