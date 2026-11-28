/*
 * XREFs of ?_CreateCollection@CDefView@@AEAAJW4UPDATE_FLAGS@@HW4FILTER_OPERATION_FLAGS@@PEAPEAUIItemCollection@@PEAI@Z @ 0x18005D9EC
 * Callers:
 *     ?_CreateNewCollection@CDefView@@AEAAJW4UPDATE_FLAGS@@HW4FILTER_OPERATION_FLAGS@@@Z @ 0x1800B896C (-_CreateNewCollection@CDefView@@AEAAJW4UPDATE_FLAGS@@HW4FILTER_OPERATION_FLAGS@@@Z.c)
 * Callees:
 *     ??$SafeRelease@UIItemCollection@@@@YAXPEAPEAUIItemCollection@@@Z @ 0x1800533A4 (--$SafeRelease@UIItemCollection@@@@YAXPEAPEAUIItemCollection@@@Z.c)
 *     ?_CreateCollectionFactory@CDefView@@AEAAJW4UPDATE_FLAGS@@HW4FILTER_OPERATION_FLAGS@@PEAPEAUIItemCollectionFactory@@@Z @ 0x18005D354 (-_CreateCollectionFactory@CDefView@@AEAAJW4UPDATE_FLAGS@@HW4FILTER_OPERATION_FLAGS@@PEAPEAUIItem.c)
 *     ?_GetResultShape@CDefView@@AEAAJPEAPEAUIResultShape@@@Z @ 0x18005D94C (-_GetResultShape@CDefView@@AEAAJPEAPEAUIResultShape@@@Z.c)
 *     ?_UpdateTextFilter@CDefView@@AEAAXXZ @ 0x18005D9B4 (-_UpdateTextFilter@CDefView@@AEAAXXZ.c)
 *     ?IUnknown_SetCookie@@YAJPEAUIUnknown@@K@Z @ 0x18005DB74 (-IUnknown_SetCookie@@YAJPEAUIUnknown@@K@Z.c)
 *     ?_BuildConditionForCollection@CDefView@@AEAAJPEAUIItemFilter@@PEAPEAUICondition@@PEAU_tagpropertykey@@@Z @ 0x180060044 (-_BuildConditionForCollection@CDefView@@AEAAJPEAUIItemFilter@@PEAPEAUICondition@@PEAU_tagpropert.c)
 *     ??1?$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ @ 0x1800D2540 (--1-$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ.c)
 *     __security_check_cookie @ 0x180105D80 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801183B0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CDefView::_CreateCollection(
        __int64 a1,
        char a2,
        unsigned int a3,
        int a4,
        struct IUnknown **a5,
        _DWORD *a6)
{
  int ResultShape; // ebx
  __int64 v9; // r8
  __int64 v10; // r8
  struct IUnknown *v11; // rcx
  struct ICondition *v13; // [rsp+50h] [rbp-29h] BYREF
  struct IUnknown *v14; // [rsp+58h] [rbp-21h] BYREF
  struct IResultShape *v15; // [rsp+60h] [rbp-19h] BYREF
  __int64 v16; // [rsp+68h] [rbp-11h] BYREF
  struct _tagpropertykey v17; // [rsp+70h] [rbp-9h] BYREF

  v16 = 0LL;
  *a5 = 0LL;
  *a6 = 0;
  ResultShape = CDefView::_CreateCollectionFactory(a1, a2, a3, a4, &v16);
  if ( ResultShape >= 0 )
  {
    v15 = 0LL;
    ResultShape = CDefView::_GetResultShape((CDefView *)a1, &v15, v9);
    if ( ResultShape >= 0 )
    {
      CDefView::_UpdateTextFilter((CDefView *)a1);
      ResultShape = CDefView::_BuildConditionForCollection(
                      (CDefView *)a1,
                      *(struct IItemFilter **)(a1 + 960),
                      &v13,
                      &v17);
      if ( ResultShape >= 0 )
      {
        v14 = 0LL;
        if ( (a2 & 0x10) != 0 )
          v10 = 0LL;
        else
          v10 = *(_QWORD *)(a1 + 1232);
        ResultShape = (*(__int64 (__fastcall **)(__int64, _QWORD, __int64, struct IResultShape *, struct ICondition *, struct _tagpropertykey *, GUID *, struct IUnknown **))(*(_QWORD *)v16 + 24LL))(
                        v16,
                        0LL,
                        v10,
                        v15,
                        v13,
                        &v17,
                        &GUID_39651294_8f5c_452a_9dcb_75ea630399e4,
                        &v14);
        if ( ResultShape >= 0 )
        {
          IUnknown_SetCookie(v14, *(_DWORD *)(a1 + 1124));
          IUnknown_SetCookie(*(struct IUnknown **)(a1 + 536), *(_DWORD *)(a1 + 1124));
          ResultShape = ((__int64 (__fastcall *)(struct IUnknown *, _DWORD *))v14->lpVtbl[2].QueryInterface)(v14, a6);
          if ( ResultShape >= 0 )
          {
            v11 = v14;
            *a5 = v14;
            ((void (__fastcall *)(struct IUnknown *))v11->lpVtbl->AddRef)(v11);
          }
        }
        SafeRelease<IItemCollection>((__int64 *)&v13);
        ATL::CComPtr<IShellTaskScheduler>::~CComPtr<IShellTaskScheduler>(&v14);
      }
    }
    ATL::CComPtr<IShellTaskScheduler>::~CComPtr<IShellTaskScheduler>(&v15);
  }
  ATL::CComPtr<IShellTaskScheduler>::~CComPtr<IShellTaskScheduler>(&v16);
  return (unsigned int)ResultShape;
}
