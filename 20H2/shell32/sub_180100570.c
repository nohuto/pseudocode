/*
 * XREFs of sub_180100570 @ 0x180100570
 * Callers:
 *     <none>
 * Callees:
 *     sub_180040F50 @ 0x180040F50 (sub_180040F50.c)
 *     sub_180100650 @ 0x180100650 (sub_180100650.c)
 */

__int64 __fastcall sub_180100570(__int64 a1, const IID *a2, void **a3)
{
  unsigned int v5; // edi
  _QWORD *v6; // rax
  void *v7; // rbx

  *a3 = 0LL;
  v5 = -2147024882;
  v6 = sub_180040F50(0x30uLL);
  v7 = v6;
  if ( v6 )
  {
    *((_DWORD *)v6 + 7) = 0;
    v6[4] = 0LL;
    v6[5] = 0LL;
    *v6 = off_1805A3320;
    v6[1] = off_1805A32E0;
    v6[2] = off_1805A32C0;
    *((_DWORD *)v6 + 6) = 1;
  }
  else
  {
    v7 = 0LL;
  }
  if ( v7 )
  {
    v5 = QISearch(v7, &stru_1805A3280, a2, a3);
    sub_180100650(v7);
  }
  return v5;
}
