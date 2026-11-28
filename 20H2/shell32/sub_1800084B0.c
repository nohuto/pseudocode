/*
 * XREFs of sub_1800084B0 @ 0x1800084B0
 * Callers:
 *     <none>
 * Callees:
 *     sub_180008470 @ 0x180008470 (sub_180008470.c)
 *     sub_180040F50 @ 0x180040F50 (sub_180040F50.c)
 */

__int64 __fastcall sub_1800084B0(__int64 a1, const IID *a2, void **a3)
{
  unsigned int v5; // edi
  __int64 v6; // rax
  void *v7; // rbx

  *a3 = 0LL;
  v5 = -2147024882;
  v6 = sub_180040F50(0x38uLL);
  v7 = (void *)v6;
  if ( v6 )
  {
    *(_DWORD *)(v6 + 36) = 0;
    *(_QWORD *)(v6 + 40) = 0LL;
    *(_QWORD *)(v6 + 8) = 0LL;
    *(_DWORD *)(v6 + 32) = 1;
    *(_QWORD *)(v6 + 48) = 0LL;
    *(_QWORD *)v6 = off_18058FD10;
    *(_QWORD *)(v6 + 16) = off_18058FCF0;
    *(_QWORD *)(v6 + 24) = off_18058FCD0;
  }
  else
  {
    v7 = 0LL;
  }
  if ( v7 )
  {
    v5 = QISearch(v7, &stru_18058FC90, a2, a3);
    sub_180008470((volatile signed __int32 *)v7);
  }
  return v5;
}
