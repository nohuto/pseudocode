/*
 * XREFs of sub_1801262CC @ 0x1801262CC
 * Callers:
 *     sub_180126458 @ 0x180126458 (sub_180126458.c)
 * Callees:
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     sub_18011D9F8 @ 0x18011D9F8 (sub_18011D9F8.c)
 *     sub_180125DE4 @ 0x180125DE4 (sub_180125DE4.c)
 */

_UNKNOWN **__fastcall sub_1801262CC(volatile signed __int32 *a1, unsigned __int8 a2)
{
  volatile unsigned __int32 v2; // r8d
  unsigned int v4; // edi
  __int64 v6; // [rsp+40h] [rbp-28h] BYREF
  int v7; // [rsp+48h] [rbp-20h] BYREF
  char v8; // [rsp+4Ch] [rbp-1Ch]

  v2 = *a1;
  v4 = a2;
  if ( (*a1 & 2) == 0 )
  {
    v6 = *(_QWORD *)sub_180125DE4(a1, (signed __int32 *)&v6);
    v2 = v6;
  }
  v7 = 0;
  v8 = 2;
  return sub_18011D9F8((__int64)(a1 + 2), 0x16EF012u, (v2 >> 8) & 1, (v2 >> 9) & 1, (__int64)&v7, v4, 0, 1LL);
}
