/*
 * XREFs of sub_18033F300 @ 0x18033F300
 * Callers:
 *     <none>
 * Callees:
 *     sub_180040F50 @ 0x180040F50 (sub_180040F50.c)
 *     sub_1800DE4A0 @ 0x1800DE4A0 (sub_1800DE4A0.c)
 */

__int64 __fastcall sub_18033F300(__int64 a1, const IID *a2, void **a3)
{
  _QWORD *v5; // rax
  void *v6; // rbx
  unsigned int v7; // edi

  *a3 = 0LL;
  v5 = sub_180040F50(0x78uLL);
  v6 = v5;
  if ( v5 )
  {
    v5[2] = 0LL;
    v5[3] = 0LL;
    v5[4] = 0LL;
    v5[5] = 0LL;
    v5[6] = 0LL;
    v5[9] = 0LL;
    v5[14] = 0LL;
    *v5 = &off_18058A000;
    *((_DWORD *)v5 + 2) = 1;
  }
  else
  {
    v6 = 0LL;
  }
  if ( v6 )
  {
    v7 = QISearch(v6, &stru_1805ADB20, a2, a3);
    sub_1800DE4A0((volatile signed __int32 *)v6);
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return v7;
}
