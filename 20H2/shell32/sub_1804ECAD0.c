/*
 * XREFs of sub_1804ECAD0 @ 0x1804ECAD0
 * Callers:
 *     <none>
 * Callees:
 *     sub_18007CDB4 @ 0x18007CDB4 (sub_18007CDB4.c)
 *     sub_1800C9170 @ 0x1800C9170 (sub_1800C9170.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _alloca_probe @ 0x18012D820 (_alloca_probe.c)
 *     sub_1804ED67C @ 0x1804ED67C (sub_1804ED67C.c)
 */

__int64 __fastcall sub_1804ECAD0(__int64 a1, __int64 a2, const WCHAR *a3, __int64 a4)
{
  __int64 v6; // rcx
  __int64 v7; // r8
  __int64 v9[2]; // [rsp+30h] [rbp-1078h] BYREF
  OLECHAR v10[2088]; // [rsp+40h] [rbp-1068h] BYREF

  if ( (qword_1806DA480 & 1) != 0 )
    sub_1800C9170(a1, &stru_180621890, (__int64)a3, 1u, (PEVENT_DATA_DESCRIPTOR)v9);
  if ( (unsigned int)sub_18007CDB4(a2, a3, v10, a4, v9) )
    sub_1804ED67C(v9[0], v10, 0LL);
  if ( (qword_1806DA480 & 1) != 0 )
    sub_1800C9170(v6, &stru_180621F20, v7, 1u, (PEVENT_DATA_DESCRIPTOR)v9);
  return 0LL;
}
