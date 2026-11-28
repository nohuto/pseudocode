/*
 * XREFs of sub_180074F90 @ 0x180074F90
 * Callers:
 *     <none>
 * Callees:
 *     sub_180040F50 @ 0x180040F50 (sub_180040F50.c)
 *     sub_1800750A0 @ 0x1800750A0 (sub_1800750A0.c)
 */

__int64 __fastcall sub_180074F90(__int64 a1, const IID *a2, void **a3)
{
  unsigned int v5; // edi
  _QWORD *v6; // rax
  void *v7; // rbx

  *a3 = 0LL;
  v5 = -2147221232;
  if ( !a1 )
  {
    v5 = -2147024882;
    v6 = sub_180040F50(0x70uLL);
    v7 = v6;
    if ( v6 )
    {
      v6[3] = 0LL;
      *v6 = off_18058FBC0;
      v6[1] = off_18058FBA0;
      v6[2] = off_18058FB70;
      v6[4] = off_18058FB50;
      v6[5] = off_18058FB30;
      *((_DWORD *)v6 + 12) = 1;
      v6[9] = 0LL;
      v6[13] = 0LL;
      v6[10] = 0LL;
      v6[11] = 0LL;
      v6[12] = 0LL;
    }
    else
    {
      v7 = 0LL;
    }
    if ( v7 )
    {
      v5 = QISearch(v7, &stru_18058FAB0, a2, a3);
      sub_1800750A0(v7);
    }
  }
  return v5;
}
