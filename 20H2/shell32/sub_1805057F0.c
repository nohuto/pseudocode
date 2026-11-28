/*
 * XREFs of sub_1805057F0 @ 0x1805057F0
 * Callers:
 *     <none>
 * Callees:
 *     sub_180040F50 @ 0x180040F50 (sub_180040F50.c)
 *     sub_1805024A4 @ 0x1805024A4 (sub_1805024A4.c)
 *     sub_180502FA0 @ 0x180502FA0 (sub_180502FA0.c)
 */

__int64 __fastcall sub_1805057F0(__int64 a1, const IID *a2, void **a3)
{
  unsigned int v5; // edi
  LPVOID v6; // rax
  void *v7; // rbx

  *a3 = 0LL;
  v5 = -2147024882;
  v6 = sub_180040F50(0x1E0uLL);
  if ( v6 )
    v7 = (void *)sub_1805024A4((__int64)v6);
  else
    v7 = 0LL;
  if ( v7 )
  {
    v5 = QISearch(v7, &stru_1805AF4C0, a2, a3);
    sub_180502FA0((__int64)v7);
  }
  return v5;
}
