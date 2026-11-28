/*
 * XREFs of sub_180437A50 @ 0x180437A50
 * Callers:
 *     <none>
 * Callees:
 *     sub_1800C9170 @ 0x1800C9170 (sub_1800C9170.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     sub_1804340CC @ 0x1804340CC (sub_1804340CC.c)
 *     sub_180435C70 @ 0x180435C70 (sub_180435C70.c)
 *     sub_1804378E8 @ 0x1804378E8 (sub_1804378E8.c)
 */

__int64 __fastcall sub_180437A50(LPVOID a1, __int64 a2, __int64 a3)
{
  __int64 v4; // rdx
  __int64 v5; // r8
  _BYTE v7[16]; // [rsp+30h] [rbp-28h] BYREF

  if ( (qword_1806DA480 & 1) != 0 )
    sub_1800C9170((__int64)a1, &stru_180622FD0, a3, 1u, (PEVENT_DATA_DESCRIPTOR)v7);
  if ( a1 )
  {
    if ( (int)sub_1804378E8((__int64)a1) >= 0 )
      sub_180435C70((__int64)a1, v4, v5);
    sub_1804340CC(a1);
  }
  if ( (qword_1806DA480 & 1) != 0 )
    sub_1800C9170((__int64)a1, &stru_180622D80, a3, 1u, (PEVENT_DATA_DESCRIPTOR)v7);
  return 0LL;
}
