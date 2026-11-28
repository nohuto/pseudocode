/*
 * XREFs of sub_1800834CC @ 0x1800834CC
 * Callers:
 *     sub_180080268 @ 0x180080268 (sub_180080268.c)
 * Callees:
 *     sub_180083530 @ 0x180083530 (sub_180083530.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 */

char __fastcall sub_1800834CC(__int64 a1, __int64 a2, __int64 a3)
{
  _QWORD v4[3]; // [rsp+20h] [rbp-38h] BYREF
  char v5; // [rsp+38h] [rbp-20h] BYREF
  __int64 v6; // [rsp+68h] [rbp+10h] BYREF
  __int64 v7; // [rsp+70h] [rbp+18h] BYREF

  v7 = a3;
  v6 = a2;
  v5 = 0;
  v4[0] = &v7;
  v4[1] = &v6;
  v4[2] = &v5;
  sub_180083530(v4);
  return v5;
}
