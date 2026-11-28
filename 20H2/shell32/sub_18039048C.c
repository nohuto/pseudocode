/*
 * XREFs of sub_18039048C @ 0x18039048C
 * Callers:
 *     sub_180394290 @ 0x180394290 (sub_180394290.c)
 * Callees:
 *     sub_180040F50 @ 0x180040F50 (sub_180040F50.c)
 *     sub_180394470 @ 0x180394470 (sub_180394470.c)
 */

__int64 __fastcall sub_18039048C(IID *riid, void **ppv)
{
  unsigned int v4; // edi
  _QWORD *v5; // rax
  void *v6; // rbx

  *ppv = 0LL;
  v4 = -2147024882;
  v5 = sub_180040F50(0x40uLL);
  v6 = v5;
  if ( v5 )
  {
    *((_DWORD *)v5 + 2) = 1;
    *v5 = &off_1805BEEA0;
    v5[4] = 0LL;
    v5[5] = 0LL;
    v5[6] = 0LL;
    v5[7] = 0LL;
    v5[3] = 0LL;
  }
  else
  {
    v6 = 0LL;
  }
  if ( v6 )
  {
    v4 = QISearch(v6, &stru_1805AE0D0, riid, ppv);
    sub_180394470(v6);
  }
  return v4;
}
