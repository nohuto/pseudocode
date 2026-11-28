/*
 * XREFs of sub_1804F0470 @ 0x1804F0470
 * Callers:
 *     sub_180023520 @ 0x180023520 (sub_180023520.c)
 *     sub_1804EF580 @ 0x1804EF580 (sub_1804EF580.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_1804F0470(int a1, __int128 *a2)
{
  unsigned int v2; // r8d
  int v3; // ecx
  int v4; // ecx
  int v5; // ecx
  int v6; // ecx
  __int128 v7; // xmm0

  v2 = 0;
  v3 = a1 - 8;
  if ( v3 )
  {
    v4 = v3 - 1;
    if ( v4 )
    {
      v5 = v4 - 1;
      if ( v5 )
      {
        v6 = v5 - 1;
        if ( v6 )
        {
          if ( v6 == 1 )
          {
            v7 = xmmword_180607A70;
          }
          else
          {
            v7 = (__int128)stru_180602260;
            v2 = -2147024809;
          }
        }
        else
        {
          v7 = xmmword_1805FE928;
        }
      }
      else
      {
        v7 = xmmword_180607A00;
      }
    }
    else
    {
      v7 = xmmword_1805FE938;
    }
  }
  else
  {
    v7 = xmmword_1805F61F0;
  }
  *a2 = v7;
  return v2;
}
