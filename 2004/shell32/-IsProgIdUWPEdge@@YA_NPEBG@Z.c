/*
 * XREFs of ?IsProgIdUWPEdge@@YA_NPEBG@Z @ 0x180124434
 * Callers:
 *     ??R_lambda_d2a3bd0fc9b59c99a13518aee8ffbc80_@@QEBAJXZ @ 0x18012396C (--R_lambda_d2a3bd0fc9b59c99a13518aee8ffbc80_@@QEBAJXZ.c)
 * Callees:
 *     <none>
 */

char __fastcall IsProgIdUWPEdge(LPCWCH lpString1)
{
  const QITAB *v2; // rbx

  v2 = (const QITAB *)&off_1805ACEB0;
  while ( CompareStringOrdinal(lpString1, -1, (LPCWCH)_mm_srli_si128(*(__m128i *)v2, 8).m128i_i64[0], -1, 1) != 2 )
  {
    if ( ++v2 == &`CAssocListBase::QueryInterface'::`2'::qit )
      return 0;
  }
  return 1;
}
