/*
 * XREFs of sub_180461550 @ 0x180461550
 * Callers:
 *     <none>
 * Callees:
 *     sub_1800B1020 @ 0x1800B1020 (sub_1800B1020.c)
 *     sub_1800C9170 @ 0x1800C9170 (sub_1800C9170.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     sub_18045D550 @ 0x18045D550 (sub_18045D550.c)
 */

__int64 __fastcall sub_180461550(volatile signed __int32 *a1, __int64 a2, __int64 a3)
{
  _BYTE v5[16]; // [rsp+30h] [rbp-28h] BYREF

  if ( (qword_1806DA480 & 1) != 0 )
    sub_1800C9170((__int64)a1, &stru_1806219D0, a3, 1u, (PEVENT_DATA_DESCRIPTOR)v5);
  if ( a1 )
  {
    sub_18045D550((__int64)a1);
    sub_1800B1020(a1);
  }
  if ( (qword_1806DA480 & 1) != 0 )
    sub_1800C9170((__int64)a1, &stru_180622E90, a3, 1u, (PEVENT_DATA_DESCRIPTOR)v5);
  return 0LL;
}
