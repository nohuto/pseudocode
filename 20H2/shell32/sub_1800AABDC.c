/*
 * XREFs of sub_1800AABDC @ 0x1800AABDC
 * Callers:
 *     sub_180051E80 @ 0x180051E80 (sub_180051E80.c)
 *     sub_1800AAB68 @ 0x1800AAB68 (sub_1800AAB68.c)
 *     sub_1800D5DBC @ 0x1800D5DBC (sub_1800D5DBC.c)
 *     sub_18010C130 @ 0x18010C130 (sub_18010C130.c)
 *     sub_1801E7500 @ 0x1801E7500 (sub_1801E7500.c)
 *     sub_18027ECF0 @ 0x18027ECF0 (sub_18027ECF0.c)
 *     sub_18038B7D0 @ 0x18038B7D0 (sub_18038B7D0.c)
 *     sub_18038CEB4 @ 0x18038CEB4 (sub_18038CEB4.c)
 *     sub_1804864F4 @ 0x1804864F4 (sub_1804864F4.c)
 * Callees:
 *     ILIsEqual @ 0x18004C6E0 (ILIsEqual.c)
 *     sub_1800AAC24 @ 0x1800AAC24 (sub_1800AAC24.c)
 */

int __fastcall sub_1800AABDC(const ITEMIDLIST *a1, const ITEMIDLIST *a2, unsigned int a3)
{
  int result; // eax

  result = ILIsEqual(a1, a2);
  if ( result )
    return sub_1800AAC24(a1, a2, a3);
  return result;
}
