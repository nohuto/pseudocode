/*
 * XREFs of sub_1804D0C30 @ 0x1804D0C30
 * Callers:
 *     <none>
 * Callees:
 *     sub_1804CFCA8 @ 0x1804CFCA8 (sub_1804CFCA8.c)
 */

__int64 __fastcall sub_1804D0C30(__int64 a1, int a2)
{
  __int64 v3; // rcx

  if ( !a2 )
  {
    v3 = a1 - 208;
    if ( !a1 )
      v3 = 64LL;
    sub_1804CFCA8(v3);
  }
  return 0LL;
}
