/*
 * XREFs of sub_1804FFF10 @ 0x1804FFF10
 * Callers:
 *     <none>
 * Callees:
 *     sub_1800C9170 @ 0x1800C9170 (sub_1800C9170.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     sub_1804FF730 @ 0x1804FF730 (sub_1804FF730.c)
 *     sub_1804FFBC4 @ 0x1804FFBC4 (sub_1804FFBC4.c)
 */

__int64 __fastcall sub_1804FFF10(__int64 *a1, __int64 a2, __int64 a3)
{
  __int64 v4; // rcx
  __int64 v5; // r8
  _BYTE v7[16]; // [rsp+30h] [rbp-28h] BYREF

  if ( (qword_1806DA480 & 1) != 0 )
    sub_1800C9170((__int64)a1, &stru_1806230C0, a3, 1u, (PEVENT_DATA_DESCRIPTOR)v7);
  sub_1804FFBC4(a1, a2);
  if ( a1 )
    sub_1804FF730(a1);
  if ( (qword_1806DA480 & 1) != 0 )
    sub_1800C9170(v4, &stru_1806219A0, v5, 1u, (PEVENT_DATA_DESCRIPTOR)v7);
  return 0LL;
}
