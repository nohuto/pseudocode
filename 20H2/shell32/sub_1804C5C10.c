/*
 * XREFs of sub_1804C5C10 @ 0x1804C5C10
 * Callers:
 *     sub_1804C9578 @ 0x1804C9578 (sub_1804C9578.c)
 *     sub_1804CA524 @ 0x1804CA524 (sub_1804CA524.c)
 * Callees:
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     sub_18011D9F8 @ 0x18011D9F8 (sub_18011D9F8.c)
 *     sub_1804C4250 @ 0x1804C4250 (sub_1804C4250.c)
 */

_UNKNOWN **__fastcall sub_1804C5C10(volatile signed __int32 *a1, unsigned __int8 a2, unsigned __int8 a3)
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
    v5 = *(_QWORD *)sub_1804C4250(a1, (signed __int32 *)&v8);
    v8 = v5;
  }
  v9 = 0;
  v10 = 3;
  return sub_18011D9F8(
           (__int64)(a1 + 2),
           0x660FCBu,
           ((unsigned int)v5 >> 8) & 1,
           ((unsigned int)v5 >> 9) & 1,
           (__int64)&v9,
           v6,
           v3,
           1LL);
}
