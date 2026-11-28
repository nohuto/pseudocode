/*
 * XREFs of ?QueryService@CNavigationSite@@UEAAJAEBU_GUID@@0PEAPEAX@Z @ 0x1800E2880
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x180122960 (_guard_dispatch_icall_nop.c)
 */

int __fastcall CNavigationSite::QueryService(
        IUnknown **this,
        const struct _GUID *a2,
        const struct _GUID *a3,
        void **a4)
{
  IUnknown **v5; // rcx
  __int64 v7; // rax
  int result; // eax
  IUnknown *v11; // r10
  unsigned __int64 v12; // r9
  IUnknown *v13; // r8
  IUnknown *v14; // rdx
  __int64 v15; // rcx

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
      result = (*((__int64 (__fastcall **)(struct IUnknownVtbl *, const struct _GUID *, const struct _GUID *, void **))v13->lpVtbl->QueryInterface
                + 3))(
                 v13->lpVtbl,
                 a2,
                 a3,
                 a4);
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
