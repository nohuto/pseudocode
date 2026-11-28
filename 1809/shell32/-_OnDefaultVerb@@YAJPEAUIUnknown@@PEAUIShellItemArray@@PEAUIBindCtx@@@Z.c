/*
 * XREFs of ?_OnDefaultVerb@@YAJPEAUIUnknown@@PEAUIShellItemArray@@PEAUIBindCtx@@@Z @ 0x1802370E0
 * Callers:
 *     ?Invoke@COpenCommand@@UEAAJPEAUIShellItemArray@@PEAUIBindCtx@@@Z @ 0x180232430 (-Invoke@COpenCommand@@UEAAJPEAUIShellItemArray@@PEAUIBindCtx@@@Z.c)
 * Callees:
 *     ?GetWindowFromSite@@YAJPEAUIUnknown@@PEAPEAUHWND__@@@Z @ 0x1800C72B8 (-GetWindowFromSite@@YAJPEAUIUnknown@@PEAPEAUHWND__@@@Z.c)
 *     __security_check_cookie @ 0x18010DC90 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180122960 (_guard_dispatch_icall_nop.c)
 *     ?IShellExtInit_Initialize@@YAJPEAUIUnknown@@PEBU_ITEMIDLIST_ABSOLUTE@@PEAUIDataObject@@PEAUHKEY__@@@Z @ 0x1801C4BC8 (-IShellExtInit_Initialize@@YAJPEAUIUnknown@@PEBU_ITEMIDLIST_ABSOLUTE@@PEAUIDataObject@@PEAUHKEY_.c)
 *     ?SHInvokeCommandOnContextMenu2@@YAJPEAUHWND__@@PEAUIUnknown@@PEAUIContextMenu@@KIPEBDPEBGPEBUtagPOINT@@@Z @ 0x180233D84 (-SHInvokeCommandOnContextMenu2@@YAJPEAUHWND__@@PEAUIUnknown@@PEAUIContextMenu@@KIPEBDPEBGPEBUtag.c)
 *     ?_GetContextMenuOfFirstItem@@YAJPEAUIShellItemArray@@PEAUHWND__@@PEAUIBindCtx@@PEAPEAUIContextMenu@@@Z @ 0x1802357E4 (-_GetContextMenuOfFirstItem@@YAJPEAUIShellItemArray@@PEAUHWND__@@PEAUIBindCtx@@PEAPEAUIContextMe.c)
 *     ?_GetCurrentViewPath@@YAJPEAUIUnknown@@PEAGI@Z @ 0x180235A74 (-_GetCurrentViewPath@@YAJPEAUIUnknown@@PEAGI@Z.c)
 */

__int64 __fastcall _OnDefaultVerb(struct IUnknown *a1, struct IShellItemArray *a2, struct IBindCtx *a3)
{
  int ContextMenuOfFirstItem; // ebx
  HWND v7; // r14
  int CurrentViewPath; // eax
  unsigned __int16 *v9; // r8
  struct IUnknown *v11; // [rsp+40h] [rbp-268h] BYREF
  struct IDataObject *v12; // [rsp+48h] [rbp-260h] BYREF
  HWND phwnd; // [rsp+50h] [rbp-258h] BYREF
  unsigned __int16 v14[264]; // [rsp+60h] [rbp-248h] BYREF

  ContextMenuOfFirstItem = -2147024809;
  if ( a2 )
  {
    GetWindowFromSite(a1, &phwnd);
    v7 = phwnd;
    ContextMenuOfFirstItem = _GetContextMenuOfFirstItem(a2, (__int64)phwnd, a3, (struct IContextMenu **)&v11);
    if ( ContextMenuOfFirstItem >= 0 )
    {
      if ( ((int (__fastcall *)(struct IShellItemArray *, _QWORD, const GUID *, GUID *, struct IDataObject **))a2->lpVtbl->BindToHandler)(
             a2,
             0LL,
             &BHID_DataObject,
             &GUID_0000010e_0000_0000_c000_000000000046,
             &v12) >= 0 )
      {
        IShellExtInit_Initialize(v11, 0LL, v12, 0LL);
        ((void (__fastcall *)(struct IDataObject *))v12->lpVtbl->Release)(v12);
      }
      CurrentViewPath = _GetCurrentViewPath(a1, v14);
      v9 = v14;
      if ( CurrentViewPath < 0 )
        v9 = 0LL;
      ContextMenuOfFirstItem = SHInvokeCommandOnContextMenu2(v7, a1, v11, 0, 0x100u, 0LL, v9, 0LL);
      ((void (__fastcall *)(struct IUnknown *))v11->lpVtbl->Release)(v11);
    }
  }
  return (unsigned int)ContextMenuOfFirstItem;
}
