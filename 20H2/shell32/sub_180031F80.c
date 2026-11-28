/*
 * XREFs of sub_180031F80 @ 0x180031F80
 * Callers:
 *     sub_180031E10 @ 0x180031E10 (sub_180031E10.c)
 * Callees:
 *     sub_180032040 @ 0x180032040 (sub_180032040.c)
 *     sub_180040F50 @ 0x180040F50 (sub_180040F50.c)
 */

__int64 __fastcall sub_180031F80(__int64 a1, __int64 a2, void **a3)
{
  __int64 v4; // rax
  void *v5; // rbx
  unsigned int v6; // edi

  *a3 = 0LL;
  v4 = sub_180040F50(0x90uLL);
  v5 = (void *)v4;
  if ( v4 )
  {
    *(_DWORD *)(v4 + 136) = 0;
    *(_QWORD *)(v4 + 32) = 0LL;
    *(_QWORD *)(v4 + 40) = 0LL;
    *(_QWORD *)(v4 + 48) = 0LL;
    *(_QWORD *)(v4 + 120) = 0LL;
    *(_QWORD *)v4 = off_18058ABF0;
    *(_QWORD *)(v4 + 8) = off_18058AB58;
    *(_QWORD *)(v4 + 16) = off_18058AB30;
    *(_DWORD *)(v4 + 140) = 1;
  }
  else
  {
    v5 = 0LL;
  }
  if ( v5 )
  {
    v6 = QISearch(v5, &stru_18058AAE0, &stru_1805F37A8, a3);
    sub_180032040(v5);
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return v6;
}
