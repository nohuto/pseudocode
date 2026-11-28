/*
 * XREFs of sub_1803F9B04 @ 0x1803F9B04
 * Callers:
 *     sub_1803F76E0 @ 0x1803F76E0 (sub_1803F76E0.c)
 * Callees:
 *     sub_1800C9170 @ 0x1800C9170 (sub_1800C9170.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 */

ULONG __fastcall sub_1803F9B04(__int64 a1, __int64 a2, __int64 a3, int a4, __int64 a5)
{
  _BYTE v6[16]; // [rsp+30h] [rbp-50h] BYREF
  __int64 v7; // [rsp+40h] [rbp-40h]
  __int64 v8; // [rsp+48h] [rbp-38h]
  int *v9; // [rsp+50h] [rbp-30h]
  __int64 v10; // [rsp+58h] [rbp-28h]
  __int64 v11; // [rsp+60h] [rbp-20h]
  __int64 v12; // [rsp+68h] [rbp-18h]
  int v13; // [rsp+A8h] [rbp+28h] BYREF

  v13 = a4;
  v7 = a3;
  v9 = &v13;
  v11 = a5;
  v8 = 16LL;
  v10 = 4LL;
  v12 = 16LL;
  return sub_1800C9170(a1, &stru_180621020, a3, 4u, (PEVENT_DATA_DESCRIPTOR)v6);
}
