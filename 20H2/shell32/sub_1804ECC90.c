/*
 * XREFs of sub_1804ECC90 @ 0x1804ECC90
 * Callers:
 *     <none>
 * Callees:
 *     sub_18007B334 @ 0x18007B334 (sub_18007B334.c)
 *     sub_18007CDB4 @ 0x18007CDB4 (sub_18007CDB4.c)
 *     sub_1800C9170 @ 0x1800C9170 (sub_1800C9170.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _alloca_probe @ 0x18012D820 (_alloca_probe.c)
 *     sub_1804EDB90 @ 0x1804EDB90 (sub_1804EDB90.c)
 */

__int64 __fastcall sub_1804ECC90(__int64 a1, __int64 a2, const WCHAR *a3, const WCHAR *a4)
{
  __int64 v7; // rcx
  __int64 v8; // r8
  __int64 v10[2]; // [rsp+30h] [rbp-20C8h] BYREF
  OLECHAR sz[2088]; // [rsp+40h] [rbp-20B8h] BYREF
  OLECHAR v12[2088]; // [rsp+1090h] [rbp-1068h] BYREF

  if ( (qword_1806DA480 & 1) != 0 )
    sub_1800C9170(a1, &stru_1806216C0, (__int64)a3, 1u, (PEVENT_DATA_DESCRIPTOR)v10);
  if ( (unsigned int)sub_18007CDB4(a2, a3, v12, (__int64)a4, v10) )
  {
    sub_18007B334(sz, 2084LL, (__int64)&unk_1806D5800, 4u, a4);
    sub_1804EDB90(v10[0], v12, sz);
  }
  if ( (qword_1806DA480 & 1) != 0 )
    sub_1800C9170(v7, &stru_180622050, v8, 1u, (PEVENT_DATA_DESCRIPTOR)v10);
  return 0LL;
}
