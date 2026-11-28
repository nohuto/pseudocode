/*
 * XREFs of sub_18047078C @ 0x18047078C
 * Callers:
 *     sub_180469310 @ 0x180469310 (sub_180469310.c)
 *     sub_18046A5B4 @ 0x18046A5B4 (sub_18046A5B4.c)
 *     sub_18046B214 @ 0x18046B214 (sub_18046B214.c)
 *     sub_18046FFC4 @ 0x18046FFC4 (sub_18046FFC4.c)
 * Callees:
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 */

__int64 __fastcall sub_18047078C(__int64 a1, unsigned __int16 a2, __int64 a3, int a4)
{
  int v5; // [rsp+60h] [rbp-18h] BYREF

  v5 = a4;
  return EtwTraceMessage(a1, 43LL, &unk_180645C90, a2, &v5);
}
