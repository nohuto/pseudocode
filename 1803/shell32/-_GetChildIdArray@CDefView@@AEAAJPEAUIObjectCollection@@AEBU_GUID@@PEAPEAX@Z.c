/*
 * XREFs of ?_GetChildIdArray@CDefView@@AEAAJPEAUIObjectCollection@@AEBU_GUID@@PEAPEAX@Z @ 0x18018E250
 * Callers:
 *     ?_GetItemsWorker@CDefView@@AEAAJIHAEBU_GUID@@PEAPEAX@Z @ 0x1800B165C (-_GetItemsWorker@CDefView@@AEAAJIHAEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     ??1?$CComPtr@UIFrameWorkItem@@@ATL@@QEAA@XZ @ 0x180050BB4 (--1-$CComPtr@UIFrameWorkItem@@@ATL@@QEAA@XZ.c)
 *     ?CreateInstance@CEnumerableObjectCollection@@SAJHAEBU_GUID@@PEAPEAX@Z @ 0x1800560FC (-CreateInstance@CEnumerableObjectCollection@@SAJHAEBU_GUID@@PEAPEAX@Z.c)
 *     ??1?$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ @ 0x180056F18 (--1-$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ.c)
 *     __security_check_cookie @ 0x1800DF240 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1800ECC70 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CDefView::_GetChildIdArray(
        CDefView *this,
        struct IObjectCollection *a2,
        const struct _GUID *a3,
        void **a4)
{
  const struct _GUID *v7; // rdx
  __int64 v8; // rcx
  int v9; // ebx
  unsigned int v10; // edi
  struct IObjectCollectionVtbl *lpVtbl; // rax
  unsigned int v13; // [rsp+30h] [rbp-30h] BYREF
  void *v14; // [rsp+38h] [rbp-28h] BYREF
  __int64 v15; // [rsp+40h] [rbp-20h] BYREF
  __int64 v16; // [rsp+48h] [rbp-18h] BYREF

  *a4 = 0LL;
  v9 = ((__int64 (__fastcall *)(struct IObjectCollection *, unsigned int *))a2->lpVtbl->GetCount)(a2, &v13);
  if ( v9 >= 0 )
  {
    if ( v13 )
    {
      v14 = 0LL;
      v9 = CEnumerableObjectCollection::CreateInstance(v8, v7, &v14);
      if ( v9 >= 0 )
      {
        v10 = 0;
        if ( v13 )
        {
          while ( v9 >= 0 )
          {
            lpVtbl = a2->lpVtbl;
            v16 = 0LL;
            v9 = ((__int64 (__fastcall *)(struct IObjectCollection *, _QWORD, GUID *, __int64 *))lpVtbl->GetAt)(
                   a2,
                   v10,
                   &GUID_aecc1438_059c_44ad_a2b4_e87f4d3a4987,
                   &v16);
            if ( v9 >= 0 )
            {
              v15 = 0LL;
              v9 = (*(__int64 (__fastcall **)(__int64, void *, GUID *, __int64 *))(*(_QWORD *)v16 + 72LL))(
                     v16,
                     &IHID_RealizeAndGetChildID,
                     &GUID_c412bf5b_91ea_4904_b34a_855504fbbf0b,
                     &v15);
              if ( v9 >= 0 )
                v9 = (*(__int64 (__fastcall **)(void *, __int64))(*(_QWORD *)v14 + 40LL))(v14, v15);
              ATL::CComPtr<IShellTaskScheduler>::~CComPtr<IShellTaskScheduler>(&v15);
            }
            ATL::CComPtr<IFrameWorkItem>::~CComPtr<IFrameWorkItem>(&v16);
            if ( ++v10 >= v13 )
              goto LABEL_12;
          }
        }
        else
        {
LABEL_12:
          if ( v9 >= 0 )
            v9 = (**(__int64 (__fastcall ***)(void *, const struct _GUID *, void **))v14)(v14, a3, a4);
        }
      }
      ATL::CComPtr<IFrameWorkItem>::~CComPtr<IFrameWorkItem>((__int64 *)&v14);
    }
    else
    {
      return (unsigned int)-2147467259;
    }
  }
  return (unsigned int)v9;
}
