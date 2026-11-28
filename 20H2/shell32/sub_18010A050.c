/*
 * XREFs of sub_18010A050 @ 0x18010A050
 * Callers:
 *     <none>
 * Callees:
 *     sub_180040F50 @ 0x180040F50 (sub_180040F50.c)
 *     sub_18010A130 @ 0x18010A130 (sub_18010A130.c)
 */

__int64 __fastcall sub_18010A050(__int64 a1, const IID *a2, void **a3)
{
  _QWORD *v5; // rax
  void *v6; // rbx
  unsigned int v7; // edi

  *a3 = 0LL;
  v5 = sub_180040F50(0x40uLL);
  v6 = v5;
  if ( v5 )
  {
    v5[7] = 0LL;
    *v5 = off_1805A5C60;
    v5[1] = off_1805A5C38;
    v5[2] = off_1805A5C18;
    v5[3] = off_1805A5BF8;
    v5[4] = off_1805A5BD0;
    *((_DWORD *)v5 + 10) = 1;
  }
  else
  {
    v6 = 0LL;
  }
  if ( v6 )
  {
    v7 = QISearch(v6, &stru_1805A5B50, a2, a3);
    sub_18010A130(v6);
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return v7;
}
