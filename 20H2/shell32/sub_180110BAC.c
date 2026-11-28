/*
 * XREFs of sub_180110BAC @ 0x180110BAC
 * Callers:
 *     sub_180001E80 @ 0x180001E80 (sub_180001E80.c)
 * Callees:
 *     <none>
 */

LPVOID *sub_180110BAC()
{
  LPVOID *result; // rax

  result = &xmmword_1806D8128;
  *(_OWORD *)&xmmword_1806D8128 = 0LL;
  unk_1806D8138 = 0LL;
  return result;
}
