/*
 * XREFs of sub_1801242A4 @ 0x1801242A4
 * Callers:
 *     sub_180123D8C @ 0x180123D8C (sub_180123D8C.c)
 * Callees:
 *     <none>
 */

char __fastcall sub_1801242A4(LPCWCH lpString1)
{
  const QITAB *v2; // rbx

  v2 = (const QITAB *)&off_1805ACFC0;
  while ( CompareStringOrdinal(lpString1, -1, (LPCWCH)_mm_srli_si128(*(__m128i *)v2, 8).m128i_i64[0], -1, 1) != 2 )
  {
    if ( ++v2 == &stru_1805AD080 )
      return 0;
  }
  return 1;
}
