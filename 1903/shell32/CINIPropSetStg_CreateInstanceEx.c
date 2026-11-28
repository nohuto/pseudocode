/*
 * XREFs of CINIPropSetStg_CreateInstanceEx @ 0x180386D6C
 * Callers:
 *     CINIPropSetStg_CreateInstance @ 0x180386D50 (CINIPropSetStg_CreateInstance.c)
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x180105F80 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ?Release@CINIPropSetStg@@UEAAKXZ @ 0x1803860D0 (-Release@CINIPropSetStg@@UEAAKXZ.c)
 */

__int64 __fastcall CINIPropSetStg_CreateInstanceEx(__int64 a1, __int64 a2, __int64 a3, const IID *a4, void **ppv)
{
  unsigned int v6; // edi
  _DWORD *v7; // rax
  _DWORD *v8; // rbx

  v6 = -2147024882;
  *ppv = 0LL;
  v7 = operator new((DirectUI *)0x40, (const struct std::nothrow_t *)&std::nothrow);
  v8 = v7;
  if ( v7 )
  {
    v7[9] = 0;
    *((_QWORD *)v7 + 5) = 0LL;
    *((_QWORD *)v7 + 6) = 0LL;
    *((_QWORD *)v7 + 7) = 0LL;
    *(_QWORD *)v7 = &CINIPropSetStg::`vftable'{for `IPersistFile'};
    *((_QWORD *)v7 + 1) = &CINIPropSetStg::`vftable'{for `IInitializeWithFile'};
    *((_QWORD *)v7 + 2) = &CINIPropSetStg::`vftable'{for `IPropertySetStorage'};
    *((_QWORD *)v7 + 3) = &CINIPropSetStg::`vftable'{for `IPersistPropertyBag'};
    v7[8] = 1;
  }
  else
  {
    v8 = 0LL;
  }
  if ( v8 )
  {
    v8[9] = 2;
    v6 = QISearch(v8, &stru_180583790, a4, ppv);
    CINIPropSetStg::Release((CINIPropSetStg *)v8);
  }
  return v6;
}
