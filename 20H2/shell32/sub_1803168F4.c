/*
 * XREFs of sub_1803168F4 @ 0x1803168F4
 * Callers:
 *     sub_180301DF0 @ 0x180301DF0 (sub_180301DF0.c)
 *     sub_18030ED40 @ 0x18030ED40 (sub_18030ED40.c)
 *     sub_180316E3C @ 0x180316E3C (sub_180316E3C.c)
 * Callees:
 *     <none>
 */

int __fastcall sub_1803168F4(__int64 a1, int a2)
{
  UINT v3; // ecx
  int v4; // edx

  v3 = 0;
  if ( a2 )
  {
    v4 = a2 - 1;
    if ( v4 )
    {
      if ( v4 == 1 )
        v3 = 33177;
    }
    else
    {
      v3 = 33176;
    }
  }
  else
  {
    v3 = 33175;
  }
  return sub_180215AD0(v3, (LPWSTR)(a1 + 56), 0x104u, *(unsigned int *)(a1 + 40));
}
