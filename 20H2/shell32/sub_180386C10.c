/*
 * XREFs of sub_180386C10 @ 0x180386C10
 * Callers:
 *     <none>
 * Callees:
 *     sub_18001A22C @ 0x18001A22C (sub_18001A22C.c)
 *     sub_1800C9170 @ 0x1800C9170 (sub_1800C9170.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     sub_180376FA8 @ 0x180376FA8 (sub_180376FA8.c)
 */

__int64 __fastcall sub_180386C10(LPVOID a1, __int64 a2, __int64 a3)
{
  __int64 v4; // rcx
  __int64 v5; // r8
  _BYTE v7[16]; // [rsp+30h] [rbp-28h] BYREF

  if ( (qword_1806DA480 & 1) != 0 )
    sub_1800C9170((__int64)a1, &stru_180620F70, a3, 1u, (PEVENT_DATA_DESCRIPTOR)v7);
  sub_180376FA8((__int64)a1);
  sub_18001A22C(a1);
  if ( (qword_1806DA480 & 1) != 0 )
    sub_1800C9170(v4, &stru_1806229E0, v5, 1u, (PEVENT_DATA_DESCRIPTOR)v7);
  return 0LL;
}
