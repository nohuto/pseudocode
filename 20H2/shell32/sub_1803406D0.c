/*
 * XREFs of sub_1803406D0 @ 0x1803406D0
 * Callers:
 *     <none>
 * Callees:
 *     sub_180040F50 @ 0x180040F50 (sub_180040F50.c)
 *     sub_180340670 @ 0x180340670 (sub_180340670.c)
 */

__int64 __fastcall sub_1803406D0(__int64 a1, const IID *a2, void **a3)
{
  unsigned int v5; // edi
  _QWORD *v6; // rax
  void *v7; // rbx

  *a3 = 0LL;
  v5 = -2147024882;
  v6 = sub_180040F50(0x18uLL);
  v7 = v6;
  if ( v6 )
  {
    v6[2] = 0LL;
    *v6 = &off_1805A9280;
    *((_DWORD *)v6 + 2) = 1;
  }
  else
  {
    v7 = 0LL;
  }
  if ( v7 )
  {
    v5 = QISearch(v7, &stru_1805ADBA8, a2, a3);
    sub_180340670(v7);
  }
  return v5;
}
