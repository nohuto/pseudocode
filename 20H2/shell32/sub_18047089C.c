/*
 * XREFs of sub_18047089C @ 0x18047089C
 * Callers:
 *     sub_18046A5B4 @ 0x18046A5B4 (sub_18046A5B4.c)
 * Callees:
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 */

__int64 __fastcall sub_18047089C(__int64 a1, __int64 a2, __int64 a3, int a4)
{
  int v5; // [rsp+60h] [rbp-18h] BYREF

  v5 = a4;
  return EtwTraceMessage(a1, 43LL, &unk_180645C90, 29LL, &v5);
}
