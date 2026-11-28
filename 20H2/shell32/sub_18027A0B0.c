/*
 * XREFs of sub_18027A0B0 @ 0x18027A0B0
 * Callers:
 *     sub_18027B568 @ 0x18027B568 (sub_18027B568.c)
 * Callees:
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     sub_1801E13B8 @ 0x1801E13B8 (sub_1801E13B8.c)
 *     sub_180278B60 @ 0x180278B60 (sub_180278B60.c)
 */

char __fastcall sub_18027A0B0(__int64 a1)
{
  int v1; // eax
  _QWORD v3[2]; // [rsp+20h] [rbp-28h] BYREF
  char v4; // [rsp+30h] [rbp-18h] BYREF
  _UNKNOWN *retaddr; // [rsp+48h] [rbp+0h]
  __int64 v6; // [rsp+50h] [rbp+8h] BYREF

  v6 = a1;
  v4 = 0;
  v3[0] = &v6;
  v3[1] = &v4;
  v1 = sub_180278B60((__int64)v3);
  if ( v1 < 0 )
    sub_1801E13B8((int)retaddr, 405, (int)"onecoreuap\\internal\\shell\\inc\\private\\itemutil.h", v1);
  return v4;
}
