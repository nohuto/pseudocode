/*
 * XREFs of sub_1801DA118 @ 0x1801DA118
 * Callers:
 *     sub_1801D0778 @ 0x1801D0778 (sub_1801D0778.c)
 * Callees:
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 */

__int64 __fastcall sub_1801DA118(__int64 a1, __int64 a2, __int64 a3, int a4)
{
  int v5; // [rsp+50h] [rbp-18h] BYREF

  v5 = a4;
  return EtwTraceMessage(a1, 43LL, &unk_180625B38, 21LL, &v5);
}
