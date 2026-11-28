/*
 * XREFs of ?_GetTransferMediumItem@CLibrariesFolderBase@@AEAAJPEAUIShellFolder@@PEFBU_ITEMID_CHILD@@AEBU_GUID@@PEAPEAX@Z @ 0x180458638
 * Callers:
 *     ?_OnBindToObject@CLibrariesFolderBase@@AEAAJPEAUIShellFolder@@PEFBU_ITEMIDLIST_RELATIVE@@PEAUIBindCtx@@AEBU_GUID@@PEAPEAX@Z @ 0x1804586FC (-_OnBindToObject@CLibrariesFolderBase@@AEAAJPEAUIShellFolder@@PEFBU_ITEMIDLIST_RELATIVE@@PEAUIBi.c)
 * Callees:
 *     SHCreateItemWithParent @ 0x180040050 (SHCreateItemWithParent.c)
 *     ?ConvertItemEnumMode@@YAJW4FOLDER_ENUM_MODE@@PEAUIShellItem@@HPEAPEAU2@@Z @ 0x1800949B0 (-ConvertItemEnumMode@@YAJW4FOLDER_ENUM_MODE@@PEAUIShellItem@@HPEAPEAU2@@Z.c)
 *     __security_check_cookie @ 0x18010DC90 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180122960 (_guard_dispatch_icall_nop.c)
 *     SHCreateRelatedItem @ 0x18026FF20 (SHCreateRelatedItem.c)
 */

__int64 __fastcall CLibrariesFolderBase::_GetTransferMediumItem(
        CLibrariesFolderBase *this,
        struct IShellFolder *a2,
        const ITEMIDLIST *a3,
        struct _GUID *a4,
        void **a5)
{
  int v6; // ebx
  struct IShellItem *v8; // [rsp+30h] [rbp-28h] BYREF
  struct IShellItem *v9; // [rsp+38h] [rbp-20h] BYREF

  *a5 = 0LL;
  v6 = SHCreateItemWithParent(0LL, a2, a3, &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe, (void **)&v9);
  if ( v6 >= 0 )
  {
    v6 = ConvertItemEnumMode(FEM_NAVIGATION, v9, 1, &v8);
    if ( v6 >= 0 )
    {
      v6 = SHCreateRelatedItem(v8, a4, a5);
      ((void (__fastcall *)(struct IShellItem *))v8->lpVtbl->Release)(v8);
    }
    ((void (__fastcall *)(struct IShellItem *))v9->lpVtbl->Release)(v9);
  }
  return (unsigned int)v6;
}
