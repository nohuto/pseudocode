/*
 * XREFs of sub_18047080C @ 0x18047080C
 * Callers:
 *     sub_18046AB68 @ 0x18046AB68 (sub_18046AB68.c)
 *     sub_18046AEC8 @ 0x18046AEC8 (sub_18046AEC8.c)
 * Callees:
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 */

__int64 __fastcall sub_18047080C(__int64 a1, unsigned __int16 a2, __int64 a3, int a4)
{
  int v5; // [rsp+70h] [rbp-18h] BYREF

  v5 = a4;
  return EtwTraceMessage(a1, 43LL, &unk_180645C90, a2, &v5);
}
