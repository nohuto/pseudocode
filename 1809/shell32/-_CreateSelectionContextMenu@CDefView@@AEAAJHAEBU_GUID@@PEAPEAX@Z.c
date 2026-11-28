/*
 * XREFs of ?_CreateSelectionContextMenu@CDefView@@AEAAJHAEBU_GUID@@PEAPEAX@Z @ 0x1804109F0
 * Callers:
 *     ?GetItemObject@CDefView@@UEAAJIAEBU_GUID@@PEAPEAX@Z @ 0x180068720 (-GetItemObject@CDefView@@UEAAJIAEBU_GUID@@PEAPEAX@Z.c)
 *     ?OnSelectionContextMenu@CDefView@@UEAAJPEBUtagPOINT@@@Z @ 0x1801C8740 (-OnSelectionContextMenu@CDefView@@UEAAJPEBUtagPOINT@@@Z.c)
 *     ?_ExplorerCommand@CDefView@@AEAAJI@Z @ 0x1801D25EC (-_ExplorerCommand@CDefView@@AEAAJI@Z.c)
 *     ?_OnInitMenuPopup@CDefView@@AEAA_JPEAUHMENU__@@HH@Z @ 0x1801D8484 (-_OnInitMenuPopup@CDefView@@AEAA_JPEAUHMENU__@@HH@Z.c)
 * Callees:
 *     ?_GetItems@CDefView@@AEAAJIHAEBU_GUID@@PEAPEAX@Z @ 0x1800681C4 (-_GetItems@CDefView@@AEAAJIHAEBU_GUID@@PEAPEAX@Z.c)
 *     __security_check_cookie @ 0x18010DC90 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180122960 (_guard_dispatch_icall_nop.c)
 *     ?_TryModifyMenu@CDefView@@AEAAJPEAUIContextMenu@@HAEBU_GUID@@PEAPEAX@Z @ 0x180410E80 (-_TryModifyMenu@CDefView@@AEAAJPEAUIContextMenu@@HAEBU_GUID@@PEAPEAX@Z.c)
 */

__int64 __fastcall CDefView::_CreateSelectionContextMenu(CDefView *this, int a2, const struct _GUID *a3, void **a4)
{
  int Items; // ebx
  struct IContextMenu *v9; // [rsp+30h] [rbp-28h] BYREF

  *a4 = 0LL;
  Items = CDefView::_GetItems(
            this,
            a2 != 0 ? -2147483647 : 1,
            (const struct _GUID *)1,
            &GUID_000214e4_0000_0000_c000_000000000046,
            (void **)&v9);
  if ( Items >= 0 )
  {
    Items = CDefView::_TryModifyMenu((IUnknown *)this, v9, 0, a3, a4);
    ((void (__fastcall *)(struct IContextMenu *))v9->lpVtbl->Release)(v9);
  }
  return (unsigned int)Items;
}
