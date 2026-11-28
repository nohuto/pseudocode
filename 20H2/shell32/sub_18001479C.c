/*
 * XREFs of sub_18001479C @ 0x18001479C
 * Callers:
 *     sub_1800139C0 @ 0x1800139C0 (sub_1800139C0.c)
 *     sub_180013DD0 @ 0x180013DD0 (sub_180013DD0.c)
 *     sub_180014144 @ 0x180014144 (sub_180014144.c)
 *     sub_180014360 @ 0x180014360 (sub_180014360.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_18001479C(unsigned int a1)
{
  if ( a1 == 16 )
    return 0LL;
  if ( a1 <= 0x20 )
    return 1LL;
  if ( a1 <= 0x30 )
    return 2LL;
  return (unsigned int)(a1 > 0x60) + 3;
}
