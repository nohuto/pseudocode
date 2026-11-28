/*
 * XREFs of sub_1800932F8 @ 0x1800932F8
 * Callers:
 *     sub_180034710 @ 0x180034710 (sub_180034710.c)
 *     sub_180093208 @ 0x180093208 (sub_180093208.c)
 *     sub_180095740 @ 0x180095740 (sub_180095740.c)
 *     sub_1804DA4A0 @ 0x1804DA4A0 (sub_1804DA4A0.c)
 *     sub_1804DA9C0 @ 0x1804DA9C0 (sub_1804DA9C0.c)
 *     sub_1804DE418 @ 0x1804DE418 (sub_1804DE418.c)
 *     sub_1804E3538 @ 0x1804E3538 (sub_1804E3538.c)
 * Callees:
 *     sub_180031914 @ 0x180031914 (sub_180031914.c)
 */

__int16 *sub_1800932F8()
{
  if ( !word_1806D8780[0] )
    sub_180031914(-1, word_1806D8780);
  return (__int16 *)word_1806D8780;
}
