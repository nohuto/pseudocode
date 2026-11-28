/*
 * XREFs of sub_1802E9BFC @ 0x1802E9BFC
 * Callers:
 *     sub_1802D8754 @ 0x1802D8754 (sub_1802D8754.c)
 * Callees:
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 */

__int64 __fastcall sub_1802E9BFC(__int64 a1, __int64 a2, __int64 a3, int a4)
{
  int v5; // [rsp+40h] [rbp-18h] BYREF

  v5 = a4;
  return EtwTraceMessage(a1, 43LL, &unk_180632BF8, 15LL, &v5);
}
