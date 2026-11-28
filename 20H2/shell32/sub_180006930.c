/*
 * XREFs of sub_180006930 @ 0x180006930
 * Callers:
 *     <none>
 * Callees:
 *     sub_1800069E0 @ 0x1800069E0 (sub_1800069E0.c)
 *     sub_180006A90 @ 0x180006A90 (sub_180006A90.c)
 *     sub_180040F50 @ 0x180040F50 (sub_180040F50.c)
 */

__int64 __fastcall sub_180006930(__int64 a1, const IID *a2, void **a3)
{
  unsigned int v5; // edi
  __int64 v6; // rax
  void *v7; // rbx

  *a3 = 0LL;
  v5 = -2147024882;
  v6 = sub_180040F50(0x30uLL);
  v7 = (void *)v6;
  if ( v6 )
  {
    *(_QWORD *)(v6 + 24) = 0LL;
    *(_DWORD *)(v6 + 16) = 0;
    *(_QWORD *)v6 = off_18058A820;
    *(_QWORD *)(v6 + 8) = off_18058A818;
    *(_DWORD *)(v6 + 32) = 1;
    sub_180006A90(v6 + 40);
  }
  else
  {
    v7 = 0LL;
  }
  if ( v7 )
  {
    v5 = QISearch(v7, &stru_18058A7F0, a2, a3);
    sub_1800069E0(v7);
  }
  return v5;
}
