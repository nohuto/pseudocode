/*
 * XREFs of SHELL32_758 @ 0x180018340
 * Callers:
 *     SHELL32_759 @ 0x180018290 (SHELL32_759.c)
 * Callees:
 *     sub_180018430 @ 0x180018430 (sub_180018430.c)
 *     sub_180018548 @ 0x180018548 (sub_180018548.c)
 *     sub_180040F50 @ 0x180040F50 (sub_180040F50.c)
 */

__int64 __fastcall SHELL32_758(void **ppv)
{
  void *v2; // rax
  void *v3; // rbx
  unsigned int v4; // edi

  v2 = (void *)sub_180040F50(0xC8uLL);
  if ( v2 )
    v3 = (void *)sub_180018548(v2);
  else
    v3 = 0LL;
  if ( v3 )
  {
    v4 = QISearch(v3, &stru_180595CE0, &stru_1805F9100, ppv);
    sub_180018430(v3);
  }
  else
  {
    *ppv = 0LL;
    return (unsigned int)-2147024882;
  }
  return v4;
}
