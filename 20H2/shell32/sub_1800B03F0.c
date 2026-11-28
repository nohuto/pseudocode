/*
 * XREFs of sub_1800B03F0 @ 0x1800B03F0
 * Callers:
 *     <none>
 * Callees:
 *     sub_1800B0440 @ 0x1800B0440 (sub_1800B0440.c)
 *     sub_1800C9170 @ 0x1800C9170 (sub_1800C9170.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 */

__int64 __fastcall sub_1800B03F0(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 v3; // rcx
  __int64 v4; // r8
  _BYTE v6[16]; // [rsp+30h] [rbp-28h] BYREF

  if ( (qword_1806DA480 & 1) != 0 )
    sub_1800C9170(a1, &unk_1806212E0, a3, 1LL, v6);
  sub_1800B0440();
  if ( (qword_1806DA480 & 1) != 0 )
    sub_1800C9170(v3, &unk_180621E20, v4, 1LL, v6);
  return 0LL;
}
