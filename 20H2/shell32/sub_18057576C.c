/*
 * XREFs of sub_18057576C @ 0x18057576C
 * Callers:
 *     sub_18057540C @ 0x18057540C (sub_18057540C.c)
 * Callees:
 *     sub_180575688 @ 0x180575688 (sub_180575688.c)
 */

__int64 __fastcall sub_18057576C(__int64 a1, double a2)
{
  __int64 result; // rax
  int v3; // r9d
  _DWORD *v4; // r10

  sub_180575688(3);
  sub_180575688(2);
  sub_180575688(1);
  result = (unsigned int)((int)(a2 * 255.0 + *(double *)"") << sub_180575688(0));
  *v4 = result | v3;
  return result;
}
