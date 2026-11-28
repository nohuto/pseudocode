/*
 * XREFs of sub_180583B80 @ 0x180583B80
 * Callers:
 *     sub_180128D38 @ 0x180128D38 (sub_180128D38.c)
 * Callees:
 *     sub_180067B6C @ 0x180067B6C (sub_180067B6C.c)
 *     sub_18006CA9C @ 0x18006CA9C (sub_18006CA9C.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     sub_180583A5C @ 0x180583A5C (sub_180583A5C.c)
 */

__int64 __fastcall sub_180583B80(__int64 *a1, int a2, __int64 a3, __int64 a4, __int64 a5)
{
  int v9; // ebx
  int v10; // edx
  unsigned __int8 v12[8]; // [rsp+40h] [rbp-68h] BYREF
  _BYTE v13[16]; // [rsp+48h] [rbp-60h] BYREF
  _BYTE v14[16]; // [rsp+58h] [rbp-50h] BYREF
  _UNKNOWN *retaddr; // [rsp+A8h] [rbp+0h]

  v9 = sub_180067B6C(a1, a3, (__int64)v14, v12);
  if ( v9 < 0 )
  {
    v10 = 655;
LABEL_3:
    sub_18006CA9C((int)retaddr, v10, (int)"shell\\shell32\\iconlayoutengine\\engine\\iconlayoutengine.cpp", v9);
    return (unsigned int)v9;
  }
  v9 = sub_180067B6C(a1, a4, (__int64)v13, v12);
  if ( v9 < 0 )
  {
    v10 = 659;
    goto LABEL_3;
  }
  sub_180583A5C(a5, a2, a3, (__int64)v14, a4, (__int64)v13, v12[0]);
  return 0LL;
}
