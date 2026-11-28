/*
 * XREFs of sub_18039B2DC @ 0x18039B2DC
 * Callers:
 *     sub_18039A2CC @ 0x18039A2CC (sub_18039A2CC.c)
 *     sub_18039AC54 @ 0x18039AC54 (sub_18039AC54.c)
 * Callees:
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     sub_18011D9F8 @ 0x18011D9F8 (sub_18011D9F8.c)
 *     sub_18039AA9C @ 0x18039AA9C (sub_18039AA9C.c)
 */

_UNKNOWN **__fastcall sub_18039B2DC(volatile signed __int32 *a1, unsigned __int8 a2, unsigned __int8 a3)
{
  int v3; // edi
  __int64 v5; // r8
  unsigned int v6; // esi
  __int64 v8; // [rsp+40h] [rbp-28h] BYREF
  int v9; // [rsp+48h] [rbp-20h] BYREF
  char v10; // [rsp+4Ch] [rbp-1Ch]

  v3 = a3;
  LODWORD(v5) = *a1;
  v6 = a2;
  if ( (*a1 & 2) == 0 )
  {
    v5 = *(_QWORD *)sub_18039AA9C(a1, (signed __int32 *)&v8);
    v8 = v5;
  }
  v9 = 0;
  v10 = 3;
  return sub_18011D9F8(
           (__int64)(a1 + 2),
           0x7E6932u,
           ((unsigned int)v5 >> 8) & 1,
           ((unsigned int)v5 >> 9) & 1,
           (__int64)&v9,
           v6,
           v3,
           1LL);
}
