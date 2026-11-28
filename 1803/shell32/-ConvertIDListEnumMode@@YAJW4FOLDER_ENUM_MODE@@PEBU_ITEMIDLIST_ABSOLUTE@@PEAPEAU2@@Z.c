/*
 * XREFs of ?ConvertIDListEnumMode@@YAJW4FOLDER_ENUM_MODE@@PEBU_ITEMIDLIST_ABSOLUTE@@PEAPEAU2@@Z @ 0x180202F1C
 * Callers:
 *     ?ConvertTopViewIDList@@YAJPEBU_ITEMIDLIST_ABSOLUTE@@PEBGPEAPEAU1@@Z @ 0x1800DBB84 (-ConvertTopViewIDList@@YAJPEBU_ITEMIDLIST_ABSOLUTE@@PEBGPEAPEAU1@@Z.c)
 *     SHBrowseForFolderA @ 0x180215F60 (SHBrowseForFolderA.c)
 *     SHBrowseForFolderW @ 0x180216160 (SHBrowseForFolderW.c)
 *     ?FireNotificationFromChangeData@@YAJPEAUIShellFolder@@PEAUIPublicationServicesChangeData@@@Z @ 0x1802F5C50 (-FireNotificationFromChangeData@@YAJPEAUIShellFolder@@PEAUIPublicationServicesChangeData@@@Z.c)
 *     ?FireNotificationsForComputer@@YAJPEAUIShellFolder@@PEBGJ_N@Z @ 0x1802F5EDC (-FireNotificationsForComputer@@YAJPEAUIShellFolder@@PEBGJ_N@Z.c)
 * Callees:
 *     SHGetIDListFromObject @ 0x180037EC0 (SHGetIDListFromObject.c)
 *     SHCreateItemFromIDList @ 0x180038D20 (SHCreateItemFromIDList.c)
 *     ?ConvertItemEnumMode@@YAJW4FOLDER_ENUM_MODE@@PEAUIShellItem@@HPEAPEAU2@@Z @ 0x18008C8F8 (-ConvertItemEnumMode@@YAJW4FOLDER_ENUM_MODE@@PEAUIShellItem@@HPEAPEAU2@@Z.c)
 *     __security_check_cookie @ 0x1800DF240 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1800ECC70 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall ConvertIDListEnumMode(enum FOLDER_ENUM_MODE a1, LPCITEMIDLIST pidl, LPITEMIDLIST *ppidl)
{
  int v5; // ebx
  IUnknown *punk; // [rsp+20h] [rbp-28h] BYREF
  void *ppv; // [rsp+28h] [rbp-20h] BYREF

  *ppidl = 0LL;
  v5 = SHCreateItemFromIDList(pidl, &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe, &ppv);
  if ( v5 >= 0 )
  {
    v5 = ConvertItemEnumMode(a1, (struct IShellItem *)ppv, 1, (struct IShellItem **)&punk);
    if ( v5 >= 0 )
    {
      v5 = SHGetIDListFromObject(punk, ppidl);
      ((void (__fastcall *)(IUnknown *))punk->lpVtbl->Release)(punk);
    }
    (*(void (__fastcall **)(void *))(*(_QWORD *)ppv + 16LL))(ppv);
  }
  return (unsigned int)v5;
}
