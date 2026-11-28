/*
 * XREFs of sub_180076760 @ 0x180076760
 * Callers:
 *     <none>
 * Callees:
 *     sub_1800766A8 @ 0x1800766A8 (sub_1800766A8.c)
 *     sub_180076C30 @ 0x180076C30 (sub_180076C30.c)
 *     sub_1801119B0 @ 0x1801119B0 (sub_1801119B0.c)
 */

__int64 __fastcall sub_180076760(__int64 a1, const IID *a2, void **a3)
{
  unsigned int v5; // edi
  __int64 v6; // rax
  void *v7; // rbx

  *a3 = 0LL;
  v5 = -2147024882;
  v6 = sub_1801119B0(144LL, &unk_1806D9678);
  if ( v6 )
    v7 = (void *)sub_1800766A8(v6);
  else
    v7 = 0LL;
  if ( v7 )
  {
    v5 = QISearch(v7, &stru_18058FEB0, a2, a3);
    sub_180076C30(v7);
  }
  return v5;
}
