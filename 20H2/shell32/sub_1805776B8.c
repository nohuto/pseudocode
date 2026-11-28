/*
 * XREFs of sub_1805776B8 @ 0x1805776B8
 * Callers:
 *     sub_1805782AC @ 0x1805782AC (sub_1805782AC.c)
 * Callees:
 *     sub_180036360 @ 0x180036360 (sub_180036360.c)
 */

signed int __fastcall sub_1805776B8(__int64 a1)
{
  signed int result; // eax

  result = 0;
  if ( !*(_QWORD *)(a1 + 8) )
    return sub_180036360();
  return result;
}
