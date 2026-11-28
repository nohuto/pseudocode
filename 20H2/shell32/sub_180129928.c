/*
 * XREFs of sub_180129928 @ 0x180129928
 * Callers:
 *     sub_18005F44C @ 0x18005F44C (sub_18005F44C.c)
 *     sub_180061678 @ 0x180061678 (sub_180061678.c)
 * Callees:
 *     sub_18008FEA0 @ 0x18008FEA0 (sub_18008FEA0.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     sub_18011D9F8 @ 0x18011D9F8 (sub_18011D9F8.c)
 */

_UNKNOWN **__fastcall sub_180129928(volatile signed __int32 *a1, unsigned __int8 a2)
{
  volatile unsigned __int32 v2; // r8d
  unsigned int v3; // edi
  __int64 v6; // [rsp+40h] [rbp-28h] BYREF
  int v7; // [rsp+48h] [rbp-20h] BYREF
  char v8; // [rsp+4Ch] [rbp-1Ch]

  v2 = *a1;
  v3 = a2;
  if ( (*a1 & 2) == 0 )
  {
    v6 = *(_QWORD *)sub_18008FEA0(a1, (signed __int32 *)&v6);
    v2 = v6;
  }
  v7 = 2;
  v8 = 3;
  return sub_18011D9F8((__int64)(a1 + 2), 0xCDBA0Eu, (v2 >> 8) & 1, (v2 >> 9) & 1, (__int64)&v7, v3, 3, 1LL);
}
