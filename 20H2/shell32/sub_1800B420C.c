/*
 * XREFs of sub_1800B420C @ 0x1800B420C
 * Callers:
 *     sub_18001D744 @ 0x18001D744 (sub_18001D744.c)
 *     sub_18004BEA4 @ 0x18004BEA4 (sub_18004BEA4.c)
 *     ILLoadFromStreamEx @ 0x1802749B0 (ILLoadFromStreamEx.c)
 *     sub_18027C674 @ 0x18027C674 (sub_18027C674.c)
 *     sub_18042A014 @ 0x18042A014 (sub_18042A014.c)
 *     sub_180519E50 @ 0x180519E50 (sub_180519E50.c)
 *     sub_180532320 @ 0x180532320 (sub_180532320.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_1800B420C(_WORD *a1, unsigned int a2)
{
  unsigned int v2; // r8d
  unsigned int v3; // r9d
  unsigned int v4; // r10d

  v2 = 0;
  v3 = 2;
  if ( a2 >= 2 )
  {
    do
    {
      if ( *a1 < 2u )
        break;
      v4 = (unsigned __int16)*a1;
      if ( v4 > a2 - v3 )
        break;
      v3 += v4;
      a1 = (_WORD *)((char *)a1 + (unsigned __int16)*a1);
    }
    while ( v3 <= a2 );
    if ( v3 <= a2 && !*a1 )
      return 1;
  }
  return v2;
}
