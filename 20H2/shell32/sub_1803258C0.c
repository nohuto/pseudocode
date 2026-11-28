/*
 * XREFs of sub_1803258C0 @ 0x1803258C0
 * Callers:
 *     <none>
 * Callees:
 *     sub_1800C9170 @ 0x1800C9170 (sub_1800C9170.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     sub_180324E88 @ 0x180324E88 (sub_180324E88.c)
 *     sub_18032527C @ 0x18032527C (sub_18032527C.c)
 */

__int64 __fastcall sub_1803258C0(LPVOID a1, __int64 a2, __int64 a3)
{
  __int64 v4; // rcx
  __int64 v5; // r8
  _BYTE v7[16]; // [rsp+30h] [rbp-28h] BYREF

  if ( (qword_1806DA480 & 1) != 0 )
    sub_1800C9170((__int64)a1, &stru_180622A50, a3, 1u, (PEVENT_DATA_DESCRIPTOR)v7);
  sub_18032527C((__int64)a1);
  sub_180324E88(a1);
  if ( (qword_1806DA480 & 1) != 0 )
    sub_1800C9170(v4, &stru_180622C10, v5, 1u, (PEVENT_DATA_DESCRIPTOR)v7);
  return 0LL;
}
