/*
 * XREFs of sub_18056B39C @ 0x18056B39C
 * Callers:
 *     sub_180569780 @ 0x180569780 (sub_180569780.c)
 * Callees:
 *     _o_rand @ 0x180112A30 (_o_rand.c)
 */

__int64 __fastcall sub_18056B39C(int a1)
{
  unsigned int v1; // r8d

  v1 = 0;
  if ( a1 )
    return (a1 - 1) * (unsigned int)o_rand() / 0x7FFF;
  return v1;
}
