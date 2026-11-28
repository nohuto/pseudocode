/*
 * XREFs of sub_1800C3950 @ 0x1800C3950
 * Callers:
 *     <none>
 * Callees:
 *     sub_1800C39A8 @ 0x1800C39A8 (sub_1800C39A8.c)
 *     sub_1800C9170 @ 0x1800C9170 (sub_1800C9170.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 */

__int64 __fastcall sub_1800C3950(LPVOID a1, __int64 a2, __int64 a3)
{
  __int64 v4; // rcx
  __int64 v5; // r8
  _BYTE v7[16]; // [rsp+30h] [rbp-28h] BYREF

  if ( (qword_1806DA480 & 1) != 0 )
    sub_1800C9170(a1, &unk_180621F40, a3, 1LL, v7);
  sub_1800C39A8(a1);
  if ( (qword_1806DA480 & 1) != 0 )
    sub_1800C9170(v4, &unk_1806219F0, v5, 1LL, v7);
  return 0LL;
}
