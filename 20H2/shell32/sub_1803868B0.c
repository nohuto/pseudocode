/*
 * XREFs of sub_1803868B0 @ 0x1803868B0
 * Callers:
 *     <none>
 * Callees:
 *     sub_18001A018 @ 0x18001A018 (sub_18001A018.c)
 *     sub_1800C9170 @ 0x1800C9170 (sub_1800C9170.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     sub_1803781E4 @ 0x1803781E4 (sub_1803781E4.c)
 */

__int64 __fastcall sub_1803868B0(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 v4; // rcx
  __int64 v5; // r8
  _BYTE v7[16]; // [rsp+30h] [rbp-28h] BYREF

  if ( (qword_1806DA480 & 1) != 0 )
    sub_1800C9170(a1, &stru_180623070, a3, 1u, (PEVENT_DATA_DESCRIPTOR)v7);
  sub_1803781E4(a1);
  sub_18001A018(a1);
  if ( (qword_1806DA480 & 1) != 0 )
    sub_1800C9170(v4, &stru_180622DE0, v5, 1u, (PEVENT_DATA_DESCRIPTOR)v7);
  return 0LL;
}
