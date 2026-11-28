/*
 * XREFs of sub_1802F3C70 @ 0x1802F3C70
 * Callers:
 *     <none>
 * Callees:
 *     sub_1800C9170 @ 0x1800C9170 (sub_1800C9170.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     sub_180256464 @ 0x180256464 (sub_180256464.c)
 */

__int64 __fastcall sub_1802F3C70(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 v3; // rcx
  __int64 v4; // r8
  _BYTE v6[16]; // [rsp+30h] [rbp-38h] BYREF
  _BYTE v7[16]; // [rsp+40h] [rbp-28h] BYREF

  if ( (qword_1806DA480 & 1) != 0 )
    sub_1800C9170(a1, &stru_180622C60, a3, 1u, (PEVENT_DATA_DESCRIPTOR)v6);
  sub_180256464(a1, a2);
  if ( (qword_1806DA480 & 1) != 0 )
    sub_1800C9170(v3, &stru_180621C90, v4, 1u, (PEVENT_DATA_DESCRIPTOR)v7);
  return 0LL;
}
