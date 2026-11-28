/*
 * XREFs of CCommonCommandState_CreateInstance @ 0x180014750
 * Callers:
 *     <none>
 * Callees:
 *     ?Release@CCommandStateBase@@UEAAKXZ @ 0x1800148E0 (-Release@CCommandStateBase@@UEAAKXZ.c)
 *     ?HAllocAndZero@DirectUI@@YAPEAX_K@Z @ 0x18003F870 (-HAllocAndZero@DirectUI@@YAPEAX_K@Z.c)
 */

__int64 __fastcall CCommonCommandState_CreateInstance(__int64 a1, const IID *a2, void **a3)
{
  unsigned int v5; // edi
  _QWORD *v6; // rax
  void *v7; // rbx

  *a3 = 0LL;
  v5 = -2147024882;
  v6 = DirectUI::HAllocAndZero((DirectUI *)0x38, (unsigned __int64)a2);
  v7 = v6;
  if ( v6 )
  {
    *((_DWORD *)v6 + 9) = 0;
    v6[1] = 0LL;
    *((_DWORD *)v6 + 8) = 1;
    v6[5] = 0LL;
    v6[6] = 0LL;
    *v6 = &CCommonCommandState::`vftable'{for `CObjectWithSite'};
    v6[2] = &CCommonCommandState::`vftable'{for `IExplorerCommandState'};
    v6[3] = &CCommonCommandState::`vftable'{for `IInitializeCommand'};
  }
  else
  {
    v7 = 0LL;
  }
  if ( v7 )
  {
    v5 = QISearch(v7, &`CHomeGroupCommandState::QueryInterface'::`2'::qit, a2, a3);
    CCommandStateBase::Release((CCommandStateBase *)v7);
  }
  return v5;
}
