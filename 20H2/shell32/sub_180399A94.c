/*
 * XREFs of sub_180399A94 @ 0x180399A94
 * Callers:
 *     sub_180345920 @ 0x180345920 (sub_180345920.c)
 *     sub_180367570 @ 0x180367570 (sub_180367570.c)
 *     sub_1804AA1F0 @ 0x1804AA1F0 (sub_1804AA1F0.c)
 * Callees:
 *     sub_180040F50 @ 0x180040F50 (sub_180040F50.c)
 *     sub_180394410 @ 0x180394410 (sub_180394410.c)
 */

__int64 __fastcall sub_180399A94(__int64 a1, const IID *a2, void **a3)
{
  _QWORD *v5; // rax
  void *v6; // rbx
  unsigned int v7; // edi

  *a3 = 0LL;
  v5 = sub_180040F50(0x28uLL);
  v6 = v5;
  if ( v5 )
  {
    v5[3] = 0LL;
    v5[4] = 0LL;
    *v5 = off_1805BEE48;
    v5[1] = off_1805BEE18;
    *((_DWORD *)v5 + 4) = 1;
  }
  else
  {
    v6 = 0LL;
  }
  if ( v6 )
  {
    v7 = QISearch(v6, &stru_1805AE090, a2, a3);
    sub_180394410((volatile signed __int32 *)v6);
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return v7;
}
