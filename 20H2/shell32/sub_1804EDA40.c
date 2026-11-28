/*
 * XREFs of sub_1804EDA40 @ 0x1804EDA40
 * Callers:
 *     <none>
 * Callees:
 *     sub_1800C9170 @ 0x1800C9170 (sub_1800C9170.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     sub_1804EE358 @ 0x1804EE358 (sub_1804EE358.c)
 */

__int64 __fastcall sub_1804EDA40(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 v4; // rcx
  unsigned int v5; // ebx
  __int64 v6; // r8
  _BYTE v8[16]; // [rsp+30h] [rbp-28h] BYREF

  if ( (qword_1806DA480 & 1) != 0 )
    sub_1800C9170(a1, &stru_180622700, a3, 1u, (PEVENT_DATA_DESCRIPTOR)v8);
  v5 = sub_1804EE358(*(_QWORD *)(a1 + 72));
  if ( (qword_1806DA480 & 1) != 0 )
    sub_1800C9170(v4, &stru_180622100, v6, 1u, (PEVENT_DATA_DESCRIPTOR)v8);
  return v5;
}
