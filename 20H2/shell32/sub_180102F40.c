/*
 * XREFs of sub_180102F40 @ 0x180102F40
 * Callers:
 *     <none>
 * Callees:
 *     sub_180040F50 @ 0x180040F50 (sub_180040F50.c)
 *     sub_180103010 @ 0x180103010 (sub_180103010.c)
 */

__int64 __fastcall sub_180102F40(__int64 a1, const IID *a2, void **a3)
{
  _QWORD *v5; // rax
  void *v6; // rbx
  unsigned int v7; // edi

  *a3 = 0LL;
  v5 = sub_180040F50(0x48uLL);
  v6 = v5;
  if ( v5 )
  {
    *v5 = off_1805A3908;
    v5[1] = off_1805A38E8;
    v5[2] = off_1805A38C0;
    v5[3] = off_1805A38A0;
    *((_DWORD *)v5 + 8) = 1;
    *((_DWORD *)v5 + 12) = 1;
  }
  else
  {
    v6 = 0LL;
  }
  if ( v6 )
  {
    v7 = QISearch(v6, &stru_1805A3850, a2, a3);
    sub_180103010(v6);
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return v7;
}
