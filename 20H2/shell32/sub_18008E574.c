/*
 * XREFs of sub_18008E574 @ 0x18008E574
 * Callers:
 *     sub_18008DB80 @ 0x18008DB80 (sub_18008DB80.c)
 *     sub_1803A5200 @ 0x1803A5200 (sub_1803A5200.c)
 * Callees:
 *     sub_18008FC00 @ 0x18008FC00 (sub_18008FC00.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     sub_18011D9F8 @ 0x18011D9F8 (sub_18011D9F8.c)
 */

__int64 __fastcall sub_18008E574(_DWORD *a1, unsigned __int8 a2, char a3)
{
  int v4; // ebx
  __int64 v5; // r8
  int v6; // esi
  __int64 v8; // [rsp+40h] [rbp-28h] BYREF
  int v9; // [rsp+48h] [rbp-20h] BYREF
  char v10; // [rsp+4Ch] [rbp-1Ch]

  v4 = (int)a1;
  LODWORD(v5) = *a1;
  v6 = a2;
  if ( (*a1 & 2) == 0 )
  {
    v5 = *(_QWORD *)sub_18008FC00(a1, &v8);
    v8 = v5;
  }
  v9 = 0;
  v10 = 0;
  return sub_18011D9F8(
           v4 + 8,
           18780676,
           ((unsigned int)v5 >> 8) & 1,
           ((unsigned int)v5 >> 9) & 1,
           (__int64)&v9,
           v6,
           a3,
           1LL);
}
