/*
 * XREFs of sub_18047A1FC @ 0x18047A1FC
 * Callers:
 *     sub_1800B3890 @ 0x1800B3890 (sub_1800B3890.c)
 * Callees:
 *     sub_1800C9170 @ 0x1800C9170 (sub_1800C9170.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 */

ULONG __fastcall sub_18047A1FC(__int64 a1, __int64 a2, __int64 a3)
{
  int v4; // [rsp+30h] [rbp-48h] BYREF
  _QWORD v5[3]; // [rsp+38h] [rbp-40h] BYREF
  int v6; // [rsp+50h] [rbp-28h]
  int v7; // [rsp+54h] [rbp-24h]
  int *v8; // [rsp+58h] [rbp-20h]
  int v9; // [rsp+60h] [rbp-18h]
  int v10; // [rsp+64h] [rbp-14h]
  int v11; // [rsp+90h] [rbp+18h] BYREF

  v11 = a3;
  v4 = 2;
  v5[2] = &v11;
  v7 = 0;
  v6 = 4;
  v8 = &v4;
  v10 = 0;
  v9 = 4;
  return sub_1800C9170(4LL, &stru_180621200, a3, 3u, (PEVENT_DATA_DESCRIPTOR)v5);
}
