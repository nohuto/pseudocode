/*
 * XREFs of ?_RelocateItem@CPublishedItemsFolder@@AEAAJPEAUIUnknown@@PEBU_ITEMID_CHILD@@@Z @ 0x180311B00
 * Callers:
 *     ?v_BindToObject@CPublishedItemsFolder@@EEAAJPEFBU_ITEMIDLIST_RELATIVE@@PEAUIBindCtx@@AEBU_GUID@@PEAPEAX@Z @ 0x180311FA0 (-v_BindToObject@CPublishedItemsFolder@@EEAAJPEFBU_ITEMIDLIST_RELATIVE@@PEAUIBindCtx@@AEBU_GUID@@.c)
 * Callees:
 *     SHCreateItemWithParent @ 0x1800A1870 (SHCreateItemWithParent.c)
 *     __security_check_cookie @ 0x180105D80 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801183B0 (_guard_dispatch_icall_nop.c)
 *     ?RelocateFolder@@YAJPEAUIUnknown@@PEAUIShellItem@@PEAUIBindCtx@@@Z @ 0x18030FC4C (-RelocateFolder@@YAJPEAUIUnknown@@PEAUIShellItem@@PEAUIBindCtx@@@Z.c)
 */

__int64 __fastcall CPublishedItemsFolder::_RelocateItem(LPCITEMIDLIST *this, struct IUnknown *a2, const ITEMIDLIST *a3)
{
  int v4; // ebx
  struct IShellItem *ppvItem; // [rsp+30h] [rbp-18h] BYREF

  v4 = SHCreateItemWithParent(this[23], 0LL, a3, &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe, (void **)&ppvItem);
  if ( v4 >= 0 )
  {
    v4 = RelocateFolder(a2, (IUnknown *)ppvItem, 0LL);
    ((void (__fastcall *)(struct IShellItem *))ppvItem->lpVtbl->Release)(ppvItem);
  }
  return (unsigned int)v4;
}
