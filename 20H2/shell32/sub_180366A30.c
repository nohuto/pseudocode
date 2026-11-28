/*
 * XREFs of sub_180366A30 @ 0x180366A30
 * Callers:
 *     <none>
 * Callees:
 *     sub_180040F50 @ 0x180040F50 (sub_180040F50.c)
 *     sub_1803628F0 @ 0x1803628F0 (sub_1803628F0.c)
 */

__int64 __fastcall sub_180366A30(__int64 a1, const IID *a2, void **a3)
{
  unsigned int v5; // edi
  _QWORD *v6; // rax
  void *v7; // rbx

  *a3 = 0LL;
  v5 = -2147024882;
  v6 = sub_180040F50(0x20uLL);
  v7 = v6;
  if ( v6 )
  {
    v6[3] = 0LL;
    *v6 = off_1805A9488;
    v6[1] = off_1805A9468;
    *((_DWORD *)v6 + 4) = 1;
  }
  else
  {
    v7 = 0LL;
  }
  if ( v7 )
  {
    v5 = QISearch(v7, &stru_1805AC990, a2, a3);
    sub_1803628F0(v7);
  }
  return v5;
}
