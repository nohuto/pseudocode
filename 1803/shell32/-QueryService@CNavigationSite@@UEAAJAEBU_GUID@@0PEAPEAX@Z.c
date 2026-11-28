/*
 * XREFs of ?QueryService@CNavigationSite@@UEAAJAEBU_GUID@@0PEAPEAX@Z @ 0x1800D3480
 * Callers:
 *     <none>
 * Callees:
 *     ?QueryService@CDefView@@UEAAJAEBU_GUID@@0PEAPEAX@Z @ 0x1800791B0 (-QueryService@CDefView@@UEAAJAEBU_GUID@@0PEAPEAX@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800ECC70 (_guard_dispatch_icall_nop.c)
 */

HRESULT __fastcall CNavigationSite::QueryService(
        IUnknown **this,
        const struct _GUID *a2,
        const struct _GUID *a3,
        void **a4)
{
  IUnknown **v5; // rcx
  __int64 v7; // rax
  HRESULT result; // eax
  IUnknown *v11; // r10
  unsigned __int64 v12; // r9
  IUnknown *v13; // rdx
  IUnknown *v14; // r8
  __int64 v15; // rcx
  CDefView *lpVtbl; // rcx
  int (__fastcall *v17)(CDefView *, const struct _GUID *, const struct _GUID *, void **); // rax

  v5 = this - 8;
  v7 = *(_QWORD *)&a2->Data1 - *(_QWORD *)&IID_IProfferService.Data1;
  if ( *(_QWORD *)&a2->Data1 == *(_QWORD *)&IID_IProfferService.Data1 )
    v7 = *(_QWORD *)a2->Data4 - *(_QWORD *)IID_IProfferService.Data4;
  if ( v7 )
  {
    *a4 = 0LL;
    result = -2147467263;
    v11 = v5[2];
    v12 = 0LL;
    if ( v11 )
    {
      v13 = v5[1];
      v14 = v13 + 1;
      while ( 1 )
      {
        v15 = (__int64)v14->lpVtbl - *(_QWORD *)&a2->Data1;
        if ( v14->lpVtbl == *(struct IUnknownVtbl **)&a2->Data1 )
          v15 = (__int64)v14[1].lpVtbl - *(_QWORD *)a2->Data4;
        if ( !v15 )
          break;
        ++v12;
        v13 += 4;
        v14 += 4;
        if ( v12 >= (unsigned __int64)v11 )
          goto LABEL_10;
      }
      lpVtbl = (CDefView *)v13->lpVtbl;
      v17 = (int (__fastcall *)(CDefView *, const struct _GUID *, const struct _GUID *, void **))*((_QWORD *)v13->lpVtbl->QueryInterface
                                                                                                 + 3);
      if ( v17 == CDefView::QueryService )
        result = CDefView::QueryService(lpVtbl, a2, a3, a4);
      else
        result = v17(lpVtbl, a2, a3, a4);
    }
  }
  else
  {
    result = QISearch(v5, &`CNavigationSite::QueryInterface'::`2'::qit, a3, a4);
  }
LABEL_10:
  if ( result < 0 )
    return IUnknown_QueryService(*(this - 1), a2, a3, a4);
  return result;
}
