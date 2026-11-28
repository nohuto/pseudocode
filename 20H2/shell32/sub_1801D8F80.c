/*
 * XREFs of sub_1801D8F80 @ 0x1801D8F80
 * Callers:
 *     <none>
 * Callees:
 *     sub_1800C9170 @ 0x1800C9170 (sub_1800C9170.c)
 *     sub_1800D6FC0 @ 0x1800D6FC0 (sub_1800D6FC0.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     sub_1801D8E3C @ 0x1801D8E3C (sub_1801D8E3C.c)
 */

__int64 __fastcall sub_1801D8F80(volatile signed __int32 *a1, __int64 a2, __int64 a3)
{
  __int64 v4; // rcx
  __int64 v5; // r8
  _BYTE v7[16]; // [rsp+30h] [rbp-28h] BYREF

  if ( (qword_1806DA480 & 1) != 0 )
    sub_1800C9170((__int64)a1, &stru_180621970, a3, 1u, (PEVENT_DATA_DESCRIPTOR)v7);
  sub_1801D8E3C((unsigned __int64)a1);
  sub_1800D6FC0(a1);
  if ( (qword_1806DA480 & 1) != 0 )
    sub_1800C9170(v4, &stru_1806215B0, v5, 1u, (PEVENT_DATA_DESCRIPTOR)v7);
  return 0LL;
}
