/*
 * XREFs of sub_1804062D0 @ 0x1804062D0
 * Callers:
 *     sub_1802EF3D0 @ 0x1802EF3D0 (sub_1802EF3D0.c)
 * Callees:
 *     sub_1800194B0 @ 0x1800194B0 (sub_1800194B0.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 */

__int64 __fastcall sub_1804062D0(__int64 a1, HDC a2, int *a3, int *a4)
{
  int v4; // ebx
  int v7; // eax
  __int64 result; // rax
  __int64 v9; // [rsp+30h] [rbp-38h] BYREF
  int v10; // [rsp+38h] [rbp-30h]
  int v11; // [rsp+3Ch] [rbp-2Ch]

  v4 = 0;
  *a4 = 0;
  v10 = *a3;
  v7 = a3[1];
  v9 = 0LL;
  v11 = v7;
  result = sub_1800194B0(a1 - 72, a2, (__int64)&v9, 0, 1);
  if ( (int)result >= 0 )
  {
    if ( v10 - (int)v9 > *a3 || v11 - HIDWORD(v9) > a3[1] )
      v4 = 1;
    *a4 = v4;
  }
  return result;
}
