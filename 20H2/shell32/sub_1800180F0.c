/*
 * XREFs of sub_1800180F0 @ 0x1800180F0
 * Callers:
 *     <none>
 * Callees:
 *     sub_180018430 @ 0x180018430 (sub_180018430.c)
 *     sub_180018548 @ 0x180018548 (sub_180018548.c)
 *     sub_180040F50 @ 0x180040F50 (sub_180040F50.c)
 */

__int64 __fastcall sub_1800180F0(__int64 a1, const IID *a2, void **a3)
{
  unsigned int v5; // edi
  void *v6; // rax
  void *v7; // rbx

  *a3 = 0LL;
  v5 = -2147024882;
  v6 = (void *)sub_180040F50(0xC8uLL);
  if ( v6 )
    v7 = (void *)sub_180018548(v6);
  else
    v7 = 0LL;
  if ( v7 )
  {
    v5 = QISearch(v7, &stru_180595CE0, a2, a3);
    sub_180018430(v7);
  }
  return v5;
}
