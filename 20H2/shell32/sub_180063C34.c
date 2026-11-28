/*
 * XREFs of sub_180063C34 @ 0x180063C34
 * Callers:
 *     sub_18006365C @ 0x18006365C (sub_18006365C.c)
 *     sub_180069FE0 @ 0x180069FE0 (sub_180069FE0.c)
 *     sub_1800B4A08 @ 0x1800B4A08 (sub_1800B4A08.c)
 *     sub_18042D6B4 @ 0x18042D6B4 (sub_18042D6B4.c)
 * Callees:
 *     sub_18009253C @ 0x18009253C (sub_18009253C.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     sub_18011D9F8 @ 0x18011D9F8 (sub_18011D9F8.c)
 */

__int64 __fastcall sub_180063C34(_DWORD *a1, unsigned __int8 a2, char a3, __int64 a4)
{
  __int64 v6; // r8
  int v7; // ebx
  int v8; // ebp
  __int64 v10; // [rsp+40h] [rbp-28h] BYREF
  int v11; // [rsp+48h] [rbp-20h] BYREF
  char v12; // [rsp+4Ch] [rbp-1Ch]

  LODWORD(v6) = *a1;
  v7 = (int)a1;
  v8 = a2;
  if ( (*a1 & 2) == 0 )
  {
    v6 = *(_QWORD *)sub_18009253C(a1, &v10);
    v10 = v6;
  }
  v11 = 9;
  v12 = 3;
  return sub_18011D9F8(
           v7 + 8,
           3261926,
           ((unsigned int)v6 >> 8) & 1,
           ((unsigned int)v6 >> 9) & 1,
           (__int64)&v11,
           v8,
           a3,
           a4);
}
