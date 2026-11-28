/*
 * XREFs of sub_180223760 @ 0x180223760
 * Callers:
 *     <none>
 * Callees:
 *     sub_1800C9170 @ 0x1800C9170 (sub_1800C9170.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     sub_180220A10 @ 0x180220A10 (sub_180220A10.c)
 *     sub_180223424 @ 0x180223424 (sub_180223424.c)
 */

__int64 __fastcall sub_180223760(__int64 a1, __int64 a2, __int64 a3)
{
  unsigned int v4; // edi
  __int64 v5; // rcx
  __int64 v6; // r8
  _BYTE v8[16]; // [rsp+30h] [rbp-28h] BYREF

  if ( (qword_1806DA480 & 1) != 0 )
    sub_1800C9170(a1, &stru_180622FE0, a3, 1u, (PEVENT_DATA_DESCRIPTOR)v8);
  v4 = sub_180223424(a1);
  sub_180220A10(a1);
  if ( (qword_1806DA480 & 1) != 0 )
    sub_1800C9170(v5, &stru_180620EA0, v6, 1u, (PEVENT_DATA_DESCRIPTOR)v8);
  return v4;
}
