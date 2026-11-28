/*
 * XREFs of ?_CreateFolder@COtherUsersFolder@@AEAAJPEFBU_ITEMID_CHILD@@AEBU_GUID@@PEAPEAX@Z @ 0x1802D0DA0
 * Callers:
 *     ?BindToObject@COtherUsersFolder@@UEAAJPEFBU_ITEMIDLIST_RELATIVE@@PEAUIBindCtx@@AEBU_GUID@@PEAPEAX@Z @ 0x1802CF100 (-BindToObject@COtherUsersFolder@@UEAAJPEFBU_ITEMIDLIST_RELATIVE@@PEAUIBindCtx@@AEBU_GUID@@PEAPEA.c)
 * Callees:
 *     ?SHILCombine@@YAJPEBU_ITEMIDLIST_ABSOLUTE@@PEFBU_ITEMIDLIST_RELATIVE@@PEAPEAU1@@Z @ 0x1800937C4 (-SHILCombine@@YAJPEBU_ITEMIDLIST_ABSOLUTE@@PEFBU_ITEMIDLIST_RELATIVE@@PEAPEAU1@@Z.c)
 *     __security_check_cookie @ 0x1800DF240 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1800ECC70 (_guard_dispatch_icall_nop.c)
 *     ?IUnknown_SetFolderEnumMode@@YAJPEAUIUnknown@@W4FOLDER_ENUM_MODE@@@Z @ 0x1802ACC30 (-IUnknown_SetFolderEnumMode@@YAJPEAUIUnknown@@W4FOLDER_ENUM_MODE@@@Z.c)
 *     ?_GetEnumMode@COtherUsersFolder@@AEAA?AW4FOLDER_ENUM_MODE@@PEFBU_ITEMIDLIST_RELATIVE@@@Z @ 0x1802D15F0 (-_GetEnumMode@COtherUsersFolder@@AEAA-AW4FOLDER_ENUM_MODE@@PEFBU_ITEMIDLIST_RELATIVE@@@Z.c)
 *     CHomeGroupUserGroupedFolder_CreateInstance @ 0x1803F46A4 (CHomeGroupUserGroupedFolder_CreateInstance.c)
 */

__int64 __fastcall COtherUsersFolder::_CreateFolder(
        const ITEMIDLIST **this,
        const struct _ITEMID_CHILD *a2,
        const struct _GUID *a3,
        void **a4)
{
  COtherUsersFolder *v8; // rcx
  int v9; // ebx
  enum FOLDER_ENUM_MODE EnumMode; // eax
  LPVOID pv; // [rsp+20h] [rbp-48h] BYREF
  struct IUnknown *v13; // [rsp+28h] [rbp-40h] BYREF

  *a4 = 0LL;
  v9 = CHomeGroupUserGroupedFolder_CreateInstance(this, a2, &v13);
  if ( v9 >= 0 )
  {
    EnumMode = COtherUsersFolder::_GetEnumMode(v8, a2);
    IUnknown_SetFolderEnumMode(v13, EnumMode);
    v9 = SHILCombine(this[17], (const ITEMIDLIST *)a2, (struct _ITEMIDLIST_ABSOLUTE **)&pv);
    if ( v9 >= 0 )
    {
      v9 = ((__int64 (__fastcall *)(struct IUnknown *, LPVOID))v13->lpVtbl[1].AddRef)(v13, pv);
      if ( v9 >= 0 )
        v9 = ((__int64 (__fastcall *)(struct IUnknown *, const struct _GUID *, void **))v13->lpVtbl->QueryInterface)(
               v13,
               a3,
               a4);
      CoTaskMemFree(pv);
    }
    ((void (__fastcall *)(struct IUnknown *))v13->lpVtbl->Release)(v13);
  }
  return (unsigned int)v9;
}
