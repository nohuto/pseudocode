/*
 * XREFs of sub_1804EE8B8 @ 0x1804EE8B8
 * Callers:
 *     sub_1804ED67C @ 0x1804ED67C (sub_1804ED67C.c)
 *     sub_1804ED84C @ 0x1804ED84C (sub_1804ED84C.c)
 *     sub_1804EDDBC @ 0x1804EDDBC (sub_1804EDDBC.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_1804EE8B8(__int64 a1, int a2)
{
  unsigned int v2; // r8d

  v2 = 0;
  if ( a2 )
  {
    if ( a2 == 1 )
      return *(unsigned int *)(a1 + 8);
  }
  else
  {
    return *(unsigned int *)(a1 + 4);
  }
  return v2;
}
