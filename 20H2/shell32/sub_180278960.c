/*
 * XREFs of sub_180278960 @ 0x180278960
 * Callers:
 *     <none>
 * Callees:
 *     sub_180040F50 @ 0x180040F50 (sub_180040F50.c)
 *     sub_1802771E0 @ 0x1802771E0 (sub_1802771E0.c)
 */

__int64 __fastcall sub_180278960(__int64 a1, const IID *a2, void **a3)
{
  unsigned int v5; // edi
  _QWORD *v6; // rax
  void *v7; // rbx

  *a3 = 0LL;
  v5 = -2147024882;
  v6 = sub_180040F50(0x460uLL);
  v7 = v6;
  if ( v6 )
  {
    v6[3] = 0LL;
    v6[4] = 0LL;
    v6[7] = 0LL;
    v6[139] = 0LL;
    *v6 = off_1805B5C60;
    v6[1] = off_1805B5C38;
    *((_DWORD *)v6 + 4) = 1;
    *((_DWORD *)v6 + 277) = -2147467259;
  }
  else
  {
    v7 = 0LL;
  }
  if ( v7 )
  {
    v5 = QISearch(v7, &stru_1805ACD00, a2, a3);
    sub_1802771E0((volatile signed __int32 *)v7);
  }
  return v5;
}
