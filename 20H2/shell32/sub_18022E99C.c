/*
 * XREFs of sub_18022E99C @ 0x18022E99C
 * Callers:
 *     sub_1802313C0 @ 0x1802313C0 (sub_1802313C0.c)
 *     sub_18032BD60 @ 0x18032BD60 (sub_18032BD60.c)
 *     sub_18032BDD8 @ 0x18032BDD8 (sub_18032BDD8.c)
 *     sub_1804003E0 @ 0x1804003E0 (sub_1804003E0.c)
 *     sub_1804E5468 @ 0x1804E5468 (sub_1804E5468.c)
 *     sub_18057D47C @ 0x18057D47C (sub_18057D47C.c)
 * Callees:
 *     sub_1800830C0 @ 0x1800830C0 (sub_1800830C0.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 */

ULONG __fastcall sub_18022E99C(__int64 a1, unsigned __int8 *a2, __int64 a3, __int64 a4, __int64 a5, __int64 a6)
{
  _QWORD v7[5]; // [rsp+30h] [rbp-58h] BYREF
  int v8; // [rsp+58h] [rbp-30h]
  int v9; // [rsp+5Ch] [rbp-2Ch]
  __int64 v10; // [rsp+60h] [rbp-28h]
  int v11; // [rsp+68h] [rbp-20h]
  int v12; // [rsp+6Ch] [rbp-1Ch]

  v10 = a6;
  v11 = 4;
  v12 = 0;
  v7[4] = a5;
  v8 = 4;
  v9 = 0;
  return sub_1800830C0(a1, a2, 0LL, 0LL, 4u, (PEVENT_DATA_DESCRIPTOR)v7);
}
