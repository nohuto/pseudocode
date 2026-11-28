/*
 * XREFs of sub_1804E0698 @ 0x1804E0698
 * Callers:
 *     sub_1804DE380 @ 0x1804DE380 (sub_1804DE380.c)
 *     sub_1804DF540 @ 0x1804DF540 (sub_1804DF540.c)
 * Callees:
 *     sub_180034510 @ 0x180034510 (sub_180034510.c)
 *     sub_180092B40 @ 0x180092B40 (sub_180092B40.c)
 *     sub_1800C3614 @ 0x1800C3614 (sub_1800C3614.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     sub_1804DF490 @ 0x1804DF490 (sub_1804DF490.c)
 */

__int64 __fastcall sub_1804E0698(__int64 a1, int a2, int a3)
{
  int v4; // edi
  char v5; // si
  unsigned int v7; // [rsp+30h] [rbp-238h] BYREF
  _DWORD v8[3]; // [rsp+34h] [rbp-234h] BYREF
  _WORD v9[264]; // [rsp+40h] [rbp-228h] BYREF

  v4 = 0;
  v5 = 0;
  if ( *(_BYTE *)(a1 + 1477) && (*(_DWORD *)(a1 + 612) != a2 || *(_DWORD *)(a1 + 616) != a3)
    || (int)sub_180034510(a1, v8, &v7) >= 0 && (*(_DWORD *)(a1 + 1472) > v7 || *(_DWORD *)(a1 + 1468) > v8[0]) )
  {
    v5 = 1;
  }
  if ( *(_BYTE *)(a1 + 1476) )
  {
    if ( v5 )
    {
      v4 = sub_1804DF490(a1, v9, 0x104u);
      if ( v4 >= 0 )
      {
        if ( v9[0] )
        {
          v4 = sub_1800C3614(a1);
          if ( v4 >= 0 )
            v4 = sub_180092B40(a1, (__int64)v9, 0, 1);
        }
      }
    }
  }
  *(_BYTE *)(a1 + 1476) = 0;
  return (unsigned int)v4;
}
