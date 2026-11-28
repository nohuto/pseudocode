/*
 * XREFs of sub_180399740 @ 0x180399740
 * Callers:
 *     <none>
 * Callees:
 *     sub_1800C9170 @ 0x1800C9170 (sub_1800C9170.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     sub_180394388 @ 0x180394388 (sub_180394388.c)
 *     sub_1803969CC @ 0x1803969CC (sub_1803969CC.c)
 */

__int64 __fastcall sub_180399740(volatile signed __int32 *lpMem, __int64 a2, __int64 a3)
{
  __int64 v4; // rcx
  __int64 v5; // r8
  _BYTE v7[16]; // [rsp+30h] [rbp-28h] BYREF

  if ( (qword_1806DA480 & 1) != 0 )
    sub_1800C9170((__int64)lpMem, &stru_180622780, a3, 1u, (PEVENT_DATA_DESCRIPTOR)v7);
  sub_1803969CC((__int64)lpMem);
  sub_180394388(lpMem);
  if ( (qword_1806DA480 & 1) != 0 )
    sub_1800C9170(v4, &stru_180622C50, v5, 1u, (PEVENT_DATA_DESCRIPTOR)v7);
  return 0LL;
}
