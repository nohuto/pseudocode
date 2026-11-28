/*
 * XREFs of SHCreateRelatedItemWithParent @ 0x180270010
 * Callers:
 *     ?BindToObject@CAppSuggestedLocationsFolder@@UEAAJPEFBU_ITEMIDLIST_RELATIVE@@PEAUIBindCtx@@AEBU_GUID@@PEAPEAX@Z @ 0x180378D70 (-BindToObject@CAppSuggestedLocationsFolder@@UEAAJPEFBU_ITEMIDLIST_RELATIVE@@PEAUIBindCtx@@AEBU_G.c)
 *     ?BindToObject@CResultsFolder@@UEAAJPEFBU_ITEMIDLIST_RELATIVE@@PEAUIBindCtx@@AEBU_GUID@@PEAPEAX@Z @ 0x18038FE30 (-BindToObject@CResultsFolder@@UEAAJPEFBU_ITEMIDLIST_RELATIVE@@PEAUIBindCtx@@AEBU_GUID@@PEAPEAX@Z.c)
 *     ?_OnBindToObject@CLibrariesFolderBase@@AEAAJPEAUIShellFolder@@PEFBU_ITEMIDLIST_RELATIVE@@PEAUIBindCtx@@AEBU_GUID@@PEAPEAX@Z @ 0x1804586FC (-_OnBindToObject@CLibrariesFolderBase@@AEAAJPEAUIShellFolder@@PEFBU_ITEMIDLIST_RELATIVE@@PEAUIBi.c)
 * Callees:
 *     SHCreateItemWithParent @ 0x180040050 (SHCreateItemWithParent.c)
 *     __security_check_cookie @ 0x18010DC90 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180122960 (_guard_dispatch_icall_nop.c)
 *     ?_VerifyIID@@YAJAEBU_GUID@@@Z @ 0x18026FE20 (-_VerifyIID@@YAJAEBU_GUID@@@Z.c)
 *     ?s_CreateInstance@CRelatedItem@@SAJPEAUIShellItem@@AEBU_GUID@@PEAPEAX@Z @ 0x18026FE64 (-s_CreateInstance@CRelatedItem@@SAJPEAUIShellItem@@AEBU_GUID@@PEAPEAX@Z.c)
 */

__int64 __fastcall SHCreateRelatedItemWithParent(__int64 a1, const ITEMIDLIST *a2, const struct _GUID *a3, void **a4)
{
  int Instance; // ebx
  IShellFolder *v8; // r11
  struct IShellItem *ppvItem; // [rsp+30h] [rbp-28h] BYREF

  *a4 = 0LL;
  Instance = _VerifyIID(a3);
  if ( Instance >= 0 )
  {
    Instance = SHCreateItemWithParent(0LL, v8, a2, &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe, (void **)&ppvItem);
    if ( Instance >= 0 )
    {
      Instance = CRelatedItem::s_CreateInstance(ppvItem, a3, a4);
      ((void (__fastcall *)(struct IShellItem *))ppvItem->lpVtbl->Release)(ppvItem);
    }
  }
  return (unsigned int)Instance;
}
