/*
 * XREFs of sub_1800CA3A0 @ 0x1800CA3A0
 * Callers:
 *     <none>
 * Callees:
 *     sub_180040F50 @ 0x180040F50 (sub_180040F50.c)
 *     sub_1800CA260 @ 0x1800CA260 (sub_1800CA260.c)
 *     sub_1800CA450 @ 0x1800CA450 (sub_1800CA450.c)
 */

__int64 __fastcall sub_1800CA3A0(__int64 a1, const IID *a2, void **a3)
{
  unsigned int v5; // edi
  LPVOID v6; // rax
  void *v7; // rbx

  *a3 = 0LL;
  v5 = -2147024882;
  v6 = sub_180040F50(0x170uLL);
  if ( v6 )
    v7 = (void *)sub_1800CA260((__int64)v6);
  else
    v7 = 0LL;
  if ( v7 )
  {
    v5 = QISearch(v7, &stru_18059E210, a2, a3);
    sub_1800CA450(v7);
  }
  return v5;
}
