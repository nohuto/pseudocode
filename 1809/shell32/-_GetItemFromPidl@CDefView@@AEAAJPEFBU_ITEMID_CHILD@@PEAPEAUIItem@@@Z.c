/*
 * XREFs of ?_GetItemFromPidl@CDefView@@AEAAJPEFBU_ITEMID_CHILD@@PEAPEAUIItem@@@Z @ 0x1801D3EFC
 * Callers:
 *     ?GetItemToTranslate@CDefView@@UEAAJPEAPEAUIItem@@@Z @ 0x1801C2E20 (-GetItemToTranslate@CDefView@@UEAAJPEAPEAUIItem@@@Z.c)
 *     ?IsItemInDeferredQueue@CDefView@@UEAAJPEAUIItem@@@Z @ 0x1801C5960 (-IsItemInDeferredQueue@CDefView@@UEAAJPEAUIItem@@@Z.c)
 *     ?_FindItem@CDefView@@AEAAJPEFBU_ITEMID_CHILD@@PEAUtagLCITEM@@@Z @ 0x1801D2938 (-_FindItem@CDefView@@AEAAJPEFBU_ITEMID_CHILD@@PEAUtagLCITEM@@@Z.c)
 *     ?_FindItemAndIndex@CDefView@@AEAAJPEFBU_ITEMID_CHILD@@PEAUtagLCITEM@@@Z @ 0x1801D29CC (-_FindItemAndIndex@CDefView@@AEAAJPEFBU_ITEMID_CHILD@@PEAUtagLCITEM@@@Z.c)
 * Callees:
 *     ??1?$CComPtr@UIShellItem@@@ATL@@QEAA@XZ @ 0x1800021DC (--1-$CComPtr@UIShellItem@@@ATL@@QEAA@XZ.c)
 *     SHCreateItemWithParent @ 0x180040050 (SHCreateItemWithParent.c)
 *     ??1?$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ @ 0x18004D440 (--1-$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ.c)
 *     __security_check_cookie @ 0x18010DC90 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180122960 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CDefView::_GetItemFromPidl(IShellFolder **this, const ITEMIDLIST *a2, struct IItem **a3)
{
  HRESULT v5; // ebx
  IShellFolder *v6; // rcx
  void *ppvItem; // [rsp+30h] [rbp-28h] BYREF

  if ( *((_DWORD *)this + 340) )
  {
    ppvItem = 0LL;
    v5 = SHCreateItemWithParent(0LL, this[67], a2, &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe, &ppvItem);
    if ( v5 >= 0 )
      v5 = (*(__int64 (__fastcall **)(void *, _QWORD, void *, GUID *, struct IItem **))(*(_QWORD *)ppvItem + 24LL))(
             ppvItem,
             0LL,
             &BHID_Item,
             &GUID_aecc1438_059c_44ad_a2b4_e87f4d3a4987,
             a3);
    ATL::CComPtr<IShellItem>::~CComPtr<IShellItem>((__int64 *)&ppvItem);
  }
  else
  {
    v6 = this[154];
    v5 = v6 == 0LL ? 0x80004005 : 0;
    if ( v6 )
    {
      ppvItem = 0LL;
      v5 = ((__int64 (__fastcall *)(IShellFolder *, GUID *, void **))v6->lpVtbl->QueryInterface)(
             v6,
             &GUID_ee357d91_b2ac_47d1_a89d_14e35ab60fac,
             &ppvItem);
      if ( v5 >= 0 )
        v5 = (*(__int64 (__fastcall **)(void *, const ITEMIDLIST *, struct IItem **))(*(_QWORD *)ppvItem + 104LL))(
               ppvItem,
               a2,
               a3);
      ATL::CComPtr<IShellTaskScheduler>::~CComPtr<IShellTaskScheduler>((__int64 *)&ppvItem);
    }
  }
  return (unsigned int)v5;
}
