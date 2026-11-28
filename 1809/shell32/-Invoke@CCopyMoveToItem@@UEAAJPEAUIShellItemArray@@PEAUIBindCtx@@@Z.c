/*
 * XREFs of ?Invoke@CCopyMoveToItem@@UEAAJPEAUIShellItemArray@@PEAUIBindCtx@@@Z @ 0x180496400
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ @ 0x18004D440 (--1-$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ.c)
 *     ?IUnknown_QueryCurrentView@@YAJPEAUIUnknown@@AEBU_GUID@@PEAPEAX@Z @ 0x18009EA08 (-IUnknown_QueryCurrentView@@YAJPEAUIUnknown@@AEBU_GUID@@PEAPEAX@Z.c)
 *     __security_check_cookie @ 0x18010DC90 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180122960 (_guard_dispatch_icall_nop.c)
 *     ?Fire_ExplorerTelemetryFromSiteWithShellItemArray@@YAXPEAUIUnknown@@W4EXPLORER_COMMAND_SQM_ID@@W4EXPLORER_COMMAND_SQM_SELECTED_STATE@@PEAUIShellItemArray@@@Z @ 0x1801C1C74 (-Fire_ExplorerTelemetryFromSiteWithShellItemArray@@YAXPEAUIUnknown@@W4EXPLORER_COMMAND_SQM_ID@@W.c)
 *     ?IUnknown_GetParentWindow@@YAJPEAUIUnknown@@PEAPEAUHWND__@@@Z @ 0x180207838 (-IUnknown_GetParentWindow@@YAJPEAUIUnknown@@PEAPEAUHWND__@@@Z.c)
 *     ?_EnsureDestination@CCopyMoveToItem@@AEAAJPEAUHWND__@@PEAPEAU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x1804972A0 (-_EnsureDestination@CCopyMoveToItem@@AEAAJPEAUHWND__@@PEAPEAU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 *     ?_PerformCopyMove@@YAJPEBU_ITEMIDLIST_ABSOLUTE@@PEAUHWND__@@_NPEAUIDataObject@@PEAUIUnknown@@@Z @ 0x1804979A0 (-_PerformCopyMove@@YAJPEBU_ITEMIDLIST_ABSOLUTE@@PEAUHWND__@@_NPEAUIDataObject@@PEAUIUnknown@@@Z.c)
 */

__int64 __fastcall CCopyMoveToItem::Invoke(CCopyMoveToItem *this, struct IShellItemArray *a2, struct IBindCtx *a3)
{
  IUnknown *v5; // rcx
  int v8; // edx
  int v9; // ebx
  struct IUnknown *v10; // rcx
  struct IShellItemArrayVtbl *lpVtbl; // rax
  void *v12; // rcx
  HWND hWnd; // [rsp+30h] [rbp-30h] BYREF
  LPVOID pv; // [rsp+38h] [rbp-28h] BYREF
  struct IDataObject *v16; // [rsp+40h] [rbp-20h] BYREF
  struct IUnknown *v17; // [rsp+48h] [rbp-18h] BYREF

  v5 = (IUnknown *)*((_QWORD *)this - 1);
  v8 = 40977;
  if ( !*((_BYTE *)this + 24) )
    v8 = 40978;
  Fire_ExplorerTelemetryFromSiteWithShellItemArray(v5, v8, (__int64)a3, a2);
  v9 = -2147024809;
  if ( a2 )
  {
    v10 = (struct IUnknown *)*((_QWORD *)this - 1);
    hWnd = 0LL;
    v17 = 0LL;
    if ( (int)IUnknown_QueryCurrentView(v10, &GUID_000214e3_0000_0000_c000_000000000046, (void **)&v17) >= 0 )
      IUnknown_GetParentWindow(v17, &hWnd);
    pv = 0LL;
    v9 = CCopyMoveToItem::_EnsureDestination(
           (CCopyMoveToItem *)((char *)this - 16),
           hWnd,
           (struct _ITEMIDLIST_ABSOLUTE **)&pv);
    if ( v9 >= 0 )
    {
      lpVtbl = a2->lpVtbl;
      v16 = 0LL;
      v9 = ((__int64 (__fastcall *)(struct IShellItemArray *, struct IBindCtx *, const GUID *, GUID *, struct IDataObject **))lpVtbl->BindToHandler)(
             a2,
             a3,
             &BHID_DataObject,
             &GUID_0000010e_0000_0000_c000_000000000046,
             &v16);
      if ( v9 >= 0 )
        v9 = _PerformCopyMove((LPCITEMIDLIST)pv, hWnd, *((_BYTE *)this + 24), v16, *((struct IUnknown **)this - 1));
      ATL::CComPtr<IShellTaskScheduler>::~CComPtr<IShellTaskScheduler>((__int64 *)&v16);
    }
    v12 = pv;
    pv = 0LL;
    CoTaskMemFree(v12);
    ATL::CComPtr<IShellTaskScheduler>::~CComPtr<IShellTaskScheduler>((__int64 *)&v17);
  }
  return (unsigned int)v9;
}
