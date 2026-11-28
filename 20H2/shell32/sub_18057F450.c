/*
 * XREFs of sub_18057F450 @ 0x18057F450
 * Callers:
 *     sub_18002D7A0 @ 0x18002D7A0 (sub_18002D7A0.c)
 * Callees:
 *     sub_18004D410 @ 0x18004D410 (sub_18004D410.c)
 *     sub_18006CA9C @ 0x18006CA9C (sub_18006CA9C.c)
 */

__int64 __fastcall sub_18057F450(__int64 a1, _QWORD *a2)
{
  unsigned int v3; // ebx
  _QWORD v5[3]; // [rsp+20h] [rbp-18h] BYREF
  _UNKNOWN *retaddr; // [rsp+38h] [rbp+0h]

  v3 = 0;
  *a2 = 0LL;
  sub_18004D410(v5, *(char **)(a1 + 152), 0xFFFFFFFFFFFFFFFFuLL);
  if ( v5[0] )
  {
    *a2 = v5[0];
  }
  else
  {
    v3 = -2147024882;
    sub_18006CA9C((int)retaddr, 573, (int)"shell\\shell32\\banners\\datamodel.cpp", -2147024882);
  }
  return v3;
}
