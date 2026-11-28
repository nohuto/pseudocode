/*
 * XREFs of sub_1804936E8 @ 0x1804936E8
 * Callers:
 *     sub_180490580 @ 0x180490580 (sub_180490580.c)
 *     sub_180492C3C @ 0x180492C3C (sub_180492C3C.c)
 * Callees:
 *     sub_1800BCE48 @ 0x1800BCE48 (sub_1800BCE48.c)
 *     sub_1801119B0 @ 0x1801119B0 (sub_1801119B0.c)
 */

__int64 __fastcall sub_1804936E8(__int64 a1)
{
  unsigned int v1; // ebx
  _QWORD *v3; // rax

  v1 = 0;
  if ( !*(_QWORD *)(a1 + 64) )
  {
    v3 = sub_1801119B0(0x28uLL);
    if ( v3 )
    {
      *v3 = 0LL;
      v3[1] = 0LL;
      v3[2] = 0LL;
      v3[3] = 0LL;
      v3[4] = 0LL;
    }
    else
    {
      v3 = 0LL;
    }
    *(_QWORD *)(a1 + 64) = v3;
    if ( v3 )
    {
      if ( !v3[2] )
        return (unsigned int)sub_1800BCE48((__int64)v3, 0x1Fu, 4, 8u, 4u, 0LL);
    }
    else
    {
      return (unsigned int)-2147024882;
    }
  }
  return v1;
}
