/*
 * XREFs of sub_1800A511C @ 0x1800A511C
 * Callers:
 *     sub_180015E64 @ 0x180015E64 (sub_180015E64.c)
 *     sub_180025448 @ 0x180025448 (sub_180025448.c)
 *     sub_18003BE50 @ 0x18003BE50 (sub_18003BE50.c)
 *     sub_180082668 @ 0x180082668 (sub_180082668.c)
 *     sub_180426F74 @ 0x180426F74 (sub_180426F74.c)
 *     sub_18043A4F0 @ 0x18043A4F0 (sub_18043A4F0.c)
 *     sub_18052102C @ 0x18052102C (sub_18052102C.c)
 * Callees:
 *     <none>
 */

int __fastcall sub_1800A511C(__int64 a1, unsigned __int64 a2)
{
  unsigned __int64 v2; // r10
  unsigned int i; // eax
  int v4; // r9d

  v2 = 0LL;
  for ( i = 314159269; v2 < a2; i ^= (i >> 2) + 2080 * i + v4 )
  {
    v4 = *(unsigned __int8 *)(v2 + a1);
    ++v2;
  }
  return i & 0x7FFFFFFF;
}
