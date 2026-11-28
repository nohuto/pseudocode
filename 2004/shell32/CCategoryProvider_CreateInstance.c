/*
 * XREFs of CCategoryProvider_CreateInstance @ 0x180243000
 * Callers:
 *     <none>
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x180111AE0 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ?Release@CCategoryProvider@@UEAAKXZ @ 0x1802415D0 (-Release@CCategoryProvider@@UEAAKXZ.c)
 */

__int64 __fastcall CCategoryProvider_CreateInstance(__int64 a1, const IID *a2, void **a3)
{
  unsigned int v5; // edi
  _QWORD *v6; // rax
  void *v7; // rbx

  *a3 = 0LL;
  v5 = -2147024882;
  v6 = operator new(0x60uLL, (const struct std::nothrow_t *)&std::nothrow);
  v7 = v6;
  if ( v6 )
  {
    v6[3] = 0LL;
    v6[4] = 0LL;
    v6[5] = 0LL;
    *v6 = &CCategoryProvider::`vftable'{for `ICategoryProvider'};
    v6[1] = &CCategoryProvider::`vftable'{for `IDefCategoryProvider'};
    *((_DWORD *)v6 + 4) = 1;
    *((_OWORD *)v6 + 3) = 0LL;
    *((_OWORD *)v6 + 4) = 0LL;
    *((_DWORD *)v6 + 20) = 0;
    v6[11] = 0LL;
  }
  else
  {
    v7 = 0LL;
  }
  if ( v7 )
  {
    v5 = QISearch(v7, &stru_1805AC8B0, a2, a3);
    CCategoryProvider::Release((CCategoryProvider *)v7);
  }
  return v5;
}
