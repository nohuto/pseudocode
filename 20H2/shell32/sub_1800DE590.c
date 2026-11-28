/*
 * XREFs of sub_1800DE590 @ 0x1800DE590
 * Callers:
 *     <none>
 * Callees:
 *     sub_180040F50 @ 0x180040F50 (sub_180040F50.c)
 *     sub_1800DE640 @ 0x1800DE640 (sub_1800DE640.c)
 *     sub_1800DE678 @ 0x1800DE678 (sub_1800DE678.c)
 */

__int64 __fastcall sub_1800DE590(__int64 a1, const IID *a2, void **a3)
{
  LPVOID v5; // rax
  void *v6; // rbx
  unsigned int v7; // edi

  *a3 = 0LL;
  v5 = sub_180040F50(0x290uLL);
  if ( v5 )
    v6 = (void *)sub_1800DE678(v5);
  else
    v6 = 0LL;
  if ( v6 )
  {
    v7 = QISearch(v6, &stru_18058A0D0, a2, a3);
    sub_1800DE640(v6);
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return v7;
}
