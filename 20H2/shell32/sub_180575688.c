/*
 * XREFs of sub_180575688 @ 0x180575688
 * Callers:
 *     sub_1804E148C @ 0x1804E148C (sub_1804E148C.c)
 *     sub_1805756B4 @ 0x1805756B4 (sub_1805756B4.c)
 *     sub_18057576C @ 0x18057576C (sub_18057576C.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_180575688(int a1)
{
  unsigned int v1; // edx
  int v2; // ecx

  v1 = 0;
  if ( a1 )
  {
    v2 = a1 - 1;
    if ( v2 )
    {
      if ( v2 == 1 )
        return 8;
    }
    else
    {
      return 16;
    }
  }
  else
  {
    return 24;
  }
  return v1;
}
