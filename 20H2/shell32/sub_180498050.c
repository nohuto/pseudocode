/*
 * XREFs of sub_180498050 @ 0x180498050
 * Callers:
 *     <none>
 * Callees:
 *     sub_1800C9170 @ 0x1800C9170 (sub_1800C9170.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     sub_180497368 @ 0x180497368 (sub_180497368.c)
 *     sub_1804980F8 @ 0x1804980F8 (sub_1804980F8.c)
 */

__int64 __fastcall sub_180498050(_QWORD *a1, __int64 a2, __int64 a3)
{
  __int64 v4; // rcx
  __int64 v5; // r8
  _BYTE v7[16]; // [rsp+30h] [rbp-38h] BYREF
  _BYTE v8[16]; // [rsp+40h] [rbp-28h] BYREF

  if ( (qword_1806DA480 & 1) != 0 )
    sub_1800C9170((__int64)a1, &stru_1806226B0, a3, 1u, (PEVENT_DATA_DESCRIPTOR)v7);
  _InterlockedIncrement((volatile signed __int32 *)a1 + 1);
  sub_1804980F8((LPCWSTR)a1 + 8);
  SetEvent((HANDLE)a1[1]);
  sub_180497368(a1);
  if ( (qword_1806DA480 & 1) != 0 )
    sub_1800C9170(v4, &stru_180622B50, v5, 1u, (PEVENT_DATA_DESCRIPTOR)v8);
  return 0LL;
}
