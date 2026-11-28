/*
 * XREFs of sub_1804988C0 @ 0x1804988C0
 * Callers:
 *     <none>
 * Callees:
 *     sub_1800322E0 @ 0x1800322E0 (sub_1800322E0.c)
 *     sub_180040F50 @ 0x180040F50 (sub_180040F50.c)
 *     sub_180499360 @ 0x180499360 (sub_180499360.c)
 */

__int64 __fastcall sub_1804988C0(__int64 a1, int a2, void **a3)
{
  int v6; // edi
  _QWORD *v7; // rax
  void *v8; // rbx

  *a3 = 0LL;
  v6 = sub_1800322E0(a1);
  if ( v6 >= 0 )
  {
    v6 = -2147024882;
    v7 = sub_180040F50(0x28uLL);
    v8 = v7;
    if ( v7 )
    {
      v7[4] = -1LL;
      *v7 = &off_18058AAA8;
      *((_DWORD *)v7 + 2) = 1;
      v7[2] = a1;
      *((_DWORD *)v7 + 6) = a2;
      _InterlockedIncrement((volatile signed __int32 *)(a1 + 140));
    }
    else
    {
      v8 = 0LL;
    }
    if ( v8 )
    {
      v6 = QISearch(v8, &stru_1805AE1C0, &stru_18060F838, a3);
      sub_180499360(v8);
    }
  }
  return (unsigned int)v6;
}
