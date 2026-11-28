/*
 * XREFs of sub_180090778 @ 0x180090778
 * Callers:
 *     sub_180090754 @ 0x180090754 (sub_180090754.c)
 *     sub_1801EED50 @ 0x1801EED50 (sub_1801EED50.c)
 *     sub_1801F3CBC @ 0x1801F3CBC (sub_1801F3CBC.c)
 *     sub_1803A5260 @ 0x1803A5260 (sub_1803A5260.c)
 * Callees:
 *     sub_180090664 @ 0x180090664 (sub_180090664.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     sub_18011D9F8 @ 0x18011D9F8 (sub_18011D9F8.c)
 */

__int64 __fastcall sub_180090778(volatile signed __int32 *a1, unsigned __int8 a2, char a3)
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
    v5 = *(_QWORD *)sub_180090664(a1, (signed __int32 *)&v8);
    v8 = v5;
  }
  v10 = 0;
  v9 = 1;
  return sub_18011D9F8(
           v4 + 8,
           13705666,
           ((unsigned int)v5 >> 8) & 1,
           ((unsigned int)v5 >> 9) & 1,
           (__int64)&v9,
           v6,
           a3,
           1LL);
}
