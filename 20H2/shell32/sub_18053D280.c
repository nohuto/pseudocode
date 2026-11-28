/*
 * XREFs of sub_18053D280 @ 0x18053D280
 * Callers:
 *     <none>
 * Callees:
 *     sub_1800C42F0 @ 0x1800C42F0 (sub_1800C42F0.c)
 *     sub_1800C9170 @ 0x1800C9170 (sub_1800C9170.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     sub_18053CF10 @ 0x18053CF10 (sub_18053CF10.c)
 */

__int64 __fastcall sub_18053D280(volatile signed __int32 *a1, __int64 a2, __int64 a3)
{
  __int64 v4; // rcx
  __int64 v5; // r8
  _BYTE v7[16]; // [rsp+30h] [rbp-28h] BYREF

  if ( (qword_1806DA480 & 1) != 0 )
    sub_1800C9170((__int64)a1, &stru_180621BD0, a3, 1u, (PEVENT_DATA_DESCRIPTOR)v7);
  sub_18053CF10((__int64)a1);
  sub_1800C42F0(a1);
  if ( (qword_1806DA480 & 1) != 0 )
    sub_1800C9170(v4, &stru_180622070, v5, 1u, (PEVENT_DATA_DESCRIPTOR)v7);
  return 0LL;
}
