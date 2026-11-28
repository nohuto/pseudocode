/*
 * XREFs of sub_180076460 @ 0x180076460
 * Callers:
 *     <none>
 * Callees:
 *     sub_180040F50 @ 0x180040F50 (sub_180040F50.c)
 *     sub_180076560 @ 0x180076560 (sub_180076560.c)
 */

__int64 __fastcall sub_180076460(__int64 a1, const IID *a2, void **a3)
{
  unsigned int v5; // edi
  _QWORD *v6; // rax
  void *v7; // rbx

  *a3 = 0LL;
  v5 = -2147221232;
  if ( !a1 )
  {
    v5 = -2147024882;
    v6 = sub_180040F50(0x88uLL);
    v7 = v6;
    if ( v6 )
    {
      v6[1] = 0LL;
      *v6 = off_18058FE78;
      v6[2] = off_18058FE30;
      v6[3] = off_18058FE00;
      *((_DWORD *)v6 + 8) = 1;
      v6[13] = 0LL;
      v6[5] = 0LL;
      v6[6] = 0LL;
      v6[7] = 0LL;
      v6[9] = 0LL;
      v6[11] = 0LL;
    }
    else
    {
      v7 = 0LL;
    }
    if ( v7 )
    {
      v5 = QISearch(v7, &stru_18058FDB0, a2, a3);
      sub_180076560(v7);
    }
  }
  return v5;
}
