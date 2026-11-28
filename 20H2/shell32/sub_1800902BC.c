/*
 * XREFs of sub_1800902BC @ 0x1800902BC
 * Callers:
 *     sub_180090350 @ 0x180090350 (sub_180090350.c)
 * Callees:
 *     sub_1800901CC @ 0x1800901CC (sub_1800901CC.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     sub_18011D9F8 @ 0x18011D9F8 (sub_18011D9F8.c)
 */

__int64 __fastcall sub_1800902BC(volatile signed __int32 *a1)
{
  volatile unsigned __int32 v1; // r8d
  int v2; // ebx
  __int64 v4; // [rsp+40h] [rbp-28h] BYREF
  int v5; // [rsp+48h] [rbp-20h] BYREF
  char v6; // [rsp+4Ch] [rbp-1Ch]

  v1 = *a1;
  v2 = (int)a1;
  if ( (*a1 & 2) == 0 )
  {
    v4 = *(_QWORD *)sub_1800901CC(a1, (signed __int32 *)&v4);
    v1 = v4;
  }
  v6 = 3;
  v5 = 0;
  return sub_18011D9F8(v2 + 8, 21157932, (v1 >> 8) & 1, (v1 >> 9) & 1, (__int64)&v5, 1, 0, 1LL);
}
