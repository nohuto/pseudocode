/*
 * XREFs of ?_UnwrapItemAndAdd@CResultsFolder@@AEAAJPEAUIShellFolder@@PEFBU_ITEMID_CHILD@@PEAPEAU3@@Z @ 0x18032E6C4
 * Callers:
 *     ?AddIDList@CResultsFolder@@UEAAJPEBU_ITEMIDLIST_ABSOLUTE@@PEAPEAU_ITEMID_CHILD@@@Z @ 0x18032B8E0 (-AddIDList@CResultsFolder@@UEAAJPEBU_ITEMIDLIST_ABSOLUTE@@PEAPEAU_ITEMID_CHILD@@@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x1800DF240 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1800ECC70 (_guard_dispatch_icall_nop.c)
 *     ?AddFolderItem@CResultsFolder@@UEAAJPEFBU_ITEMID_CHILD@@KPEAPEAU2@@Z @ 0x18032B840 (-AddFolderItem@CResultsFolder@@UEAAJPEFBU_ITEMID_CHILD@@KPEAPEAU2@@Z.c)
 *     ?_AddFolder@CResultsFolder@@AEAAJPEBU_ITEMIDLIST_ABSOLUTE@@PEAKPEAUIShellFolder@@@Z @ 0x18032E108 (-_AddFolder@CResultsFolder@@AEAAJPEBU_ITEMIDLIST_ABSOLUTE@@PEAKPEAUIShellFolder@@@Z.c)
 *     ?_GetUnwrappedItem@@YAJPEAUIShellFolder@@PEFBU_ITEMID_CHILD@@PEAPEAU_ITEMIDLIST_ABSOLUTE@@PEAPEAU1@PEAPEAU2@@Z @ 0x18032E3A0 (-_GetUnwrappedItem@@YAJPEAUIShellFolder@@PEFBU_ITEMID_CHILD@@PEAPEAU_ITEMIDLIST_ABSOLUTE@@PEAPEA.c)
 */

__int64 __fastcall CResultsFolder::_UnwrapItemAndAdd(
        CResultsFolder *this,
        struct IShellFolder *a2,
        const struct _ITEMID_CHILD *a3,
        struct _ITEMID_CHILD **a4)
{
  int UnwrappedItem; // ebx
  unsigned int v8; // [rsp+30h] [rbp-48h] BYREF
  LPVOID pv; // [rsp+38h] [rbp-40h] BYREF
  struct IShellFolder *v10; // [rsp+40h] [rbp-38h] BYREF
  struct _ITEMID_CHILD *v11; // [rsp+48h] [rbp-30h] BYREF

  UnwrappedItem = _GetUnwrappedItem(a2, a3, (struct _ITEMIDLIST_ABSOLUTE **)&pv, &v10, &v11);
  if ( UnwrappedItem >= 0 )
  {
    UnwrappedItem = CResultsFolder::_AddFolder(this, (const struct _ITEMIDLIST_ABSOLUTE *)pv, &v8, v10);
    if ( UnwrappedItem >= 0 )
      UnwrappedItem = CResultsFolder::AddFolderItem((CResultsFolder *)((char *)this + 64), v11, v8, a4);
    CoTaskMemFree(pv);
    ((void (__fastcall *)(struct IShellFolder *))v10->lpVtbl->Release)(v10);
    CoTaskMemFree(v11);
  }
  return (unsigned int)UnwrappedItem;
}
