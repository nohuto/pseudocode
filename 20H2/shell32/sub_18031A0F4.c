/*
 * XREFs of sub_18031A0F4 @ 0x18031A0F4
 * Callers:
 *     sub_180307630 @ 0x180307630 (sub_180307630.c)
 * Callees:
 *     sub_1800C9170 @ 0x1800C9170 (sub_1800C9170.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 */

ULONG __fastcall sub_18031A0F4(__int64 a1, __int64 a2, __int64 a3)
{
  _QWORD v4[3]; // [rsp+30h] [rbp-38h] BYREF
  int v5; // [rsp+48h] [rbp-20h]
  int v6; // [rsp+4Ch] [rbp-1Ch]
  int v7; // [rsp+80h] [rbp+18h] BYREF

  v7 = a3;
  v4[2] = &v7;
  v6 = 0;
  v5 = 4;
  return sub_1800C9170(a1, &stru_180622290, a3, 2u, (PEVENT_DATA_DESCRIPTOR)v4);
}
