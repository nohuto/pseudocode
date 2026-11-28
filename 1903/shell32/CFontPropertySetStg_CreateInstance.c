/*
 * XREFs of CFontPropertySetStg_CreateInstance @ 0x1800E5E60
 * Callers:
 *     <none>
 * Callees:
 *     ?HAllocAndZero@DirectUI@@YAPEAX_K@Z @ 0x18003F870 (-HAllocAndZero@DirectUI@@YAPEAX_K@Z.c)
 *     ?Release@CFontPropertySetStg@@UEAAKXZ @ 0x1800E5F40 (-Release@CFontPropertySetStg@@UEAAKXZ.c)
 */

__int64 __fastcall CFontPropertySetStg_CreateInstance(__int64 a1, const IID *a2, void **a3)
{
  unsigned int v5; // edi
  _QWORD *v6; // rax
  void *v7; // rbx

  *a3 = 0LL;
  v5 = -2147024882;
  v6 = DirectUI::HAllocAndZero((DirectUI *)0x30);
  v7 = v6;
  if ( v6 )
  {
    *((_DWORD *)v6 + 7) = 0;
    v6[4] = 0LL;
    v6[5] = 0LL;
    *v6 = &CFontPropertySetStg::`vftable'{for `IPropertySetStorage'};
    v6[1] = &CFontPropertySetStg::`vftable'{for `IPropertyStore'};
    v6[2] = &CFontPropertySetStg::`vftable'{for `IInitializeWithFile'};
    *((_DWORD *)v6 + 6) = 1;
  }
  else
  {
    v7 = 0LL;
  }
  if ( v7 )
  {
    v5 = QISearch(v7, &stru_180570B80, a2, a3);
    CFontPropertySetStg::Release((CFontPropertySetStg *)v7);
  }
  return v5;
}
