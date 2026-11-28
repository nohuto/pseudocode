/*
 * XREFs of sub_1804CE51C @ 0x1804CE51C
 * Callers:
 *     sub_1804CE3E0 @ 0x1804CE3E0 (sub_1804CE3E0.c)
 *     sub_1804CE568 @ 0x1804CE568 (sub_1804CE568.c)
 * Callees:
 *     sub_1804CEE90 @ 0x1804CEE90 (sub_1804CEE90.c)
 *     sub_1804CFFFC @ 0x1804CFFFC (sub_1804CFFFC.c)
 */

__int64 __fastcall sub_1804CE51C(__int64 a1)
{
  __int64 v1; // rdi
  int v2; // ebx

  v1 = a1 - 200;
  if ( !a1 )
    v1 = 64LL;
  v2 = sub_1804CFFFC(v1, 4294967291LL);
  if ( v2 >= 0 )
  {
    v2 = 0;
    sub_1804CEE90(v1);
  }
  return (unsigned int)v2;
}
