/*
 * XREFs of sub_18030EF08 @ 0x18030EF08
 * Callers:
 *     sub_18030EA28 @ 0x18030EA28 (sub_18030EA28.c)
 *     sub_18030ED40 @ 0x18030ED40 (sub_18030ED40.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_18030EF08(__int64 a1, int a2)
{
  unsigned int v2; // ecx
  int v3; // edx

  v2 = 0;
  v3 = a2 - 1;
  if ( v3 )
  {
    if ( v3 == 1 )
      return 2;
  }
  else
  {
    return 1;
  }
  return v2;
}
