/*
 * XREFs of sub_180093880 @ 0x180093880
 * Callers:
 *     sub_1800CC1E0 @ 0x1800CC1E0 (sub_1800CC1E0.c)
 * Callees:
 *     sub_1800929C4 @ 0x1800929C4 (sub_1800929C4.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     sub_18011D9F8 @ 0x18011D9F8 (sub_18011D9F8.c)
 */

__int64 __fastcall sub_180093880(volatile signed __int32 *a1, unsigned __int8 a2)
{
  __int64 v2; // r8
  int v3; // ebx
  int v4; // edi
  __int64 v6; // [rsp+40h] [rbp-28h] BYREF
  int v7; // [rsp+48h] [rbp-20h] BYREF
  char v8; // [rsp+4Ch] [rbp-1Ch]

  LODWORD(v2) = *a1;
  v3 = (int)a1;
  v4 = a2;
  if ( (*a1 & 2) == 0 )
  {
    v2 = *(_QWORD *)sub_1800929C4(a1, (signed __int32 *)&v6);
    v6 = v2;
  }
  v7 = 9;
  v8 = 3;
  return sub_18011D9F8(
           v3 + 8,
           6067484,
           ((unsigned int)v2 >> 8) & 1,
           ((unsigned int)v2 >> 9) & 1,
           (__int64)&v7,
           v4,
           3,
           1LL);
}
