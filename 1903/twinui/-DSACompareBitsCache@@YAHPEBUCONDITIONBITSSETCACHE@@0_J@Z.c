/*
 * XREFs of ?DSACompareBitsCache@@YAHPEBUCONDITIONBITSSETCACHE@@0_J@Z @ 0x180314FF0
 * Callers:
 *     ?Search@?$CDSA_Base@UCONDITIONBITSSETCACHE@@@@QEBAHPEBUCONDITIONBITSSETCACHE@@HP6AH00_J@Z1I@Z @ 0x18031BCA8 (-Search@-$CDSA_Base@UCONDITIONBITSSETCACHE@@@@QEBAHPEBUCONDITIONBITSSETCACHE@@HP6AH00_J@Z1I@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall DSACompareBitsCache(
        const CONDITIONBITSSETCACHE *p1,
        const CONDITIONBITSSETCACHE *p2,
        __int64 lParam)
{
  __int64 result; // rax

  result = 0xFFFFFFFFLL;
  if ( p1->key == p2->key )
    return 0LL;
  if ( p1->key > p2->key )
    return 1LL;
  return result;
}
