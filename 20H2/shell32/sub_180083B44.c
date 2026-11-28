/*
 * XREFs of sub_180083B44 @ 0x180083B44
 * Callers:
 *     sub_180083A78 @ 0x180083A78 (sub_180083A78.c)
 * Callees:
 *     <none>
 */

double __fastcall sub_180083B44(__int64 a1, int a2, int a3)
{
  double result; // xmm0_8

  if ( *(_BYTE *)(a1 + 220) || *(_BYTE *)(a1 + 221) )
    return 0.0;
  *(_QWORD *)&result = COERCE_UNSIGNED_INT((float)(a2 % a3));
  *(float *)&result = *(float *)&result / (float)a3;
  return result;
}
