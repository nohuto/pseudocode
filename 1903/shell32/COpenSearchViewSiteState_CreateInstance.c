/*
 * XREFs of COpenSearchViewSiteState_CreateInstance @ 0x18023F4D0
 * Callers:
 *     <none>
 * Callees:
 *     ?Release@CCommandStateBase@@UEAAKXZ @ 0x1800148E0 (-Release@CCommandStateBase@@UEAAKXZ.c)
 *     ?HAllocAndZero@DirectUI@@YAPEAX_K@Z @ 0x18003F870 (-HAllocAndZero@DirectUI@@YAPEAX_K@Z.c)
 */

__int64 __fastcall COpenSearchViewSiteState_CreateInstance(__int64 a1, const IID *a2, void **a3)
{
  _QWORD *v5; // rax
  void *v6; // rbx
  unsigned int v7; // edi

  *a3 = 0LL;
  v5 = DirectUI::HAllocAndZero((DirectUI *)0x38);
  v6 = v5;
  if ( v5 )
  {
    *((_DWORD *)v5 + 9) = 0;
    v5[1] = 0LL;
    *((_DWORD *)v5 + 8) = 1;
    v5[5] = 0LL;
    v5[6] = 0LL;
    *v5 = &CPlayCommandState::`vftable'{for `CObjectWithSite'};
    v5[2] = &COpenSearchViewSiteState::`vftable'{for `IExplorerCommandState'};
    v5[3] = &CHomeGroupCommandState::`vftable'{for `IInitializeCommand'};
  }
  else
  {
    v6 = 0LL;
  }
  if ( v6 )
  {
    v7 = QISearch(v6, &`CHomeGroupCommandState::QueryInterface'::`2'::qit, a2, a3);
    CCommandStateBase::Release((CCommandStateBase *)v6);
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return v7;
}
