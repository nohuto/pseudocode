/*
 * XREFs of sub_180428100 @ 0x180428100
 * Callers:
 *     <none>
 * Callees:
 *     sub_1800C9170 @ 0x1800C9170 (sub_1800C9170.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     sub_180427650 @ 0x180427650 (sub_180427650.c)
 */

__int64 __fastcall sub_180428100(unsigned int *a1, __int64 a2, __int64 a3)
{
  __int64 v4; // rcx
  unsigned int v5; // ebx
  __int64 v6; // r8
  _BYTE v8[16]; // [rsp+30h] [rbp-28h] BYREF

  if ( (qword_1806DA480 & 1) != 0 )
    sub_1800C9170((__int64)a1, &stru_180620D20, a3, 1u, (PEVENT_DATA_DESCRIPTOR)v8);
  v5 = sub_180427650(a1);
  if ( (qword_1806DA480 & 1) != 0 )
    sub_1800C9170(v4, &stru_180621C20, v6, 1u, (PEVENT_DATA_DESCRIPTOR)v8);
  return v5;
}
