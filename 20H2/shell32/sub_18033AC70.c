/*
 * XREFs of sub_18033AC70 @ 0x18033AC70
 * Callers:
 *     <none>
 * Callees:
 *     sub_180040F50 @ 0x180040F50 (sub_180040F50.c)
 *     sub_18033A970 @ 0x18033A970 (sub_18033A970.c)
 */

__int64 __fastcall sub_18033AC70(__int64 a1, const IID *a2, void **a3)
{
  unsigned int v5; // edi
  _QWORD *v6; // rax
  _DWORD *v7; // rbx

  *a3 = 0LL;
  v5 = -2147024882;
  v6 = sub_180040F50(0x18uLL);
  v7 = v6;
  if ( v6 )
  {
    *((_DWORD *)v6 + 2) = 1;
    *v6 = off_1805A91D0;
    *((_DWORD *)v6 + 4) = 2;
  }
  else
  {
    v7 = 0LL;
  }
  if ( v7 )
  {
    v5 = QISearch(v7, &stru_1805ADAB0, a2, a3);
    sub_18033A970(v7);
  }
  return v5;
}
