/*
 * XREFs of sub_1C0004560 @ 0x1C0004560
 * Callers:
 *     sub_1C0004604 @ 0x1C0004604 (sub_1C0004604.c)
 *     sub_1C0005380 @ 0x1C0005380 (sub_1C0005380.c)
 *     sub_1C0009D30 @ 0x1C0009D30 (sub_1C0009D30.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_1C0004560(unsigned int a1, int a2)
{
  __int64 v2; // r9
  __int64 i; // rdx

  v2 = a2 & ((a2 & 1) != 0 ? -4 : -16);
  if ( a1 )
  {
    v2 |= (unsigned __int64)a1 << 32;
    i = -v2;
  }
  else
  {
    i = (unsigned int)-(int)v2;
  }
  if ( ((i - 1) & i) != 0 )
  {
    for ( i = 4LL; (i | v2) != v2; i *= 2LL )
      ;
  }
  return i;
}
