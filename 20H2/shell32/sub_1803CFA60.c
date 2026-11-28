/*
 * XREFs of sub_1803CFA60 @ 0x1803CFA60
 * Callers:
 *     sub_1800AE818 @ 0x1800AE818 (sub_1800AE818.c)
 *     sub_1800AE968 @ 0x1800AE968 (sub_1800AE968.c)
 *     sub_1800F26BC @ 0x1800F26BC (sub_1800F26BC.c)
 * Callees:
 *     sub_1800C9170 @ 0x1800C9170 (sub_1800C9170.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 */

ULONG __fastcall sub_1803CFA60(__int64 a1, const EVENT_DESCRIPTOR *a2, __int64 a3)
{
  _BYTE v4[16]; // [rsp+30h] [rbp-38h] BYREF
  __int64 v5; // [rsp+40h] [rbp-28h]
  int v6; // [rsp+48h] [rbp-20h]
  int v7; // [rsp+4Ch] [rbp-1Ch]

  v7 = 0;
  v5 = a3;
  v6 = 16;
  return sub_1800C9170(a1, a2, a3, 2u, (PEVENT_DATA_DESCRIPTOR)v4);
}
