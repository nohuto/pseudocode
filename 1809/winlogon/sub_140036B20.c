/*
 * XREFs of sub_140036B20 @ 0x140036B20
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_140036B20(unsigned int *a1, unsigned int *a2)
{
  int v2; // eax
  int v3; // eax

  *a2 = *a1;
  v2 = *a1 ^ (*a1 ^ (16 * *a1)) & 0x100000;
  v3 = v2 ^ (v2 ^ (16 * v2)) & 0x200000 ^ (v2 ^ (v2 ^ (16 * v2)) & 0x200000 ^ (16 * (v2 ^ (v2 ^ (16 * v2)) & 0x200000))) & 0x400000;
  *a1 = v3 & 0x807F8037 | (16 * (v3 & 0x80000));
  return 1LL;
}
