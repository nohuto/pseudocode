/*
 * XREFs of ?ConvertItemEnumMode@@YAJW4FOLDER_ENUM_MODE@@PEAUIShellItem@@HPEAPEAU2@@Z @ 0x18008C8F8
 * Callers:
 *     ?OnAfterExpand@CProperTreeHost@@UEAAJPEAUIShellItem@@@Z @ 0x18006F6A0 (-OnAfterExpand@CProperTreeHost@@UEAAJPEAUIShellItem@@@Z.c)
 *     GetRootLibraryFromItem @ 0x1800D93E0 (GetRootLibraryFromItem.c)
 *     ?ConvertIDListEnumMode@@YAJW4FOLDER_ENUM_MODE@@PEBU_ITEMIDLIST_ABSOLUTE@@PEAPEAU2@@Z @ 0x180202F1C (-ConvertIDListEnumMode@@YAJW4FOLDER_ENUM_MODE@@PEBU_ITEMIDLIST_ABSOLUTE@@PEAPEAU2@@Z.c)
 *     ?_BFSFAddItemToTree@@YAPEAU_TREEITEM@@PEAUHWND__@@PEAU1@PEAUIShellItem@@PEBU_ITEMIDLIST_RELATIVE@@H@Z @ 0x180212904 (-_BFSFAddItemToTree@@YAPEAU_TREEITEM@@PEAUHWND__@@PEAU1@PEAUIShellItem@@PEBU_ITEMIDLIST_RELATIVE.c)
 *     ?_GetTransferMediumItem@CLibrariesFolderBase@@AEAAJPEAUIShellFolder@@PEFBU_ITEMID_CHILD@@AEBU_GUID@@PEAPEAX@Z @ 0x1803EA9D0 (-_GetTransferMediumItem@CLibrariesFolderBase@@AEAAJPEAUIShellFolder@@PEFBU_ITEMID_CHILD@@AEBU_GU.c)
 *     ?_RefreshTopView@CSaveLocationsTask@@IEAAXPEAUIShellItem@@H@Z @ 0x180463C6C (-_RefreshTopView@CSaveLocationsTask@@IEAAXPEAUIShellItem@@H@Z.c)
 *     ?_NavigateBrowserLayoutCallback@@YA_NPEAUIUnknown@@_J@Z @ 0x180464420 (-_NavigateBrowserLayoutCallback@@YA_NPEAUIUnknown@@_J@Z.c)
 *     ?SetShellFolder@CSFToolbar@@UEAAJPEAUIShellFolder@@PEBU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x18049ACF0 (-SetShellFolder@CSFToolbar@@UEAAJPEAUIShellFolder@@PEBU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 * Callees:
 *     SHGetIDListFromObject @ 0x180037EC0 (SHGetIDListFromObject.c)
 *     ?_ConvertToNavigationItem@@YAJPEAUIShellItem@@HAEBU_GUID@@PEAPEAX@Z @ 0x18008C984 (-_ConvertToNavigationItem@@YAJPEAUIShellItem@@HAEBU_GUID@@PEAPEAX@Z.c)
 *     ?IsIDListUnderHomeGroup@@YA_NPEBU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x18008CD58 (-IsIDListUnderHomeGroup@@YA_NPEBU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 *     __security_check_cookie @ 0x1800DF240 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1800ECC70 (_guard_dispatch_icall_nop.c)
 *     ?_ConvertMultiToNavigationItem@@YAJPEAUIShellItem@@HAEBU_GUID@@PEAPEAX@Z @ 0x18020558C (-_ConvertMultiToNavigationItem@@YAJPEAUIShellItem@@HAEBU_GUID@@PEAPEAX@Z.c)
 *     ?_ConvertToViewResultItem@@YAJPEAUIShellItem@@HAEBU_GUID@@PEAPEAX@Z @ 0x1802056BC (-_ConvertToViewResultItem@@YAJPEAUIShellItem@@HAEBU_GUID@@PEAPEAX@Z.c)
 */

__int64 __fastcall ConvertItemEnumMode(enum FOLDER_ENUM_MODE a1, struct IShellItem *a2, int a3, struct IShellItem **a4)
{
  const struct _GUID *v8; // r8
  bool v9; // bl
  int v11; // ebx
  const struct _GUID *v13; // r8
  int v14; // eax
  LPITEMIDLIST ppidl; // [rsp+20h] [rbp-38h] BYREF

  if ( SHGetIDListFromObject((IUnknown *)a2, &ppidl) >= 0
    && (v9 = IsIDListUnderHomeGroup((const struct _ITEMIDLIST_ABSOLUTE *)ppidl), CoTaskMemFree(ppidl), v9) )
  {
    v11 = _ConvertMultiToNavigationItem(a2, a3, v8, (void **)&ppidl);
    if ( v11 >= 0 )
    {
      if ( a1 == FEM_NAVIGATION )
        v14 = (**(__int64 (__fastcall ***)(LPITEMIDLIST, GUID *, struct IShellItem **))&ppidl->mkid.cb)(
                ppidl,
                &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe,
                a4);
      else
        v14 = _ConvertToViewResultItem((struct IShellItem *)ppidl, a3, v13, (void **)a4);
      v11 = v14;
      (*(void (__fastcall **)(LPITEMIDLIST))(*(_QWORD *)&ppidl->mkid.cb + 16LL))(ppidl);
    }
  }
  else if ( a1 == FEM_NAVIGATION )
  {
    return (unsigned int)_ConvertToNavigationItem(a2, a3, v8, (void **)a4);
  }
  else
  {
    return (unsigned int)_ConvertToViewResultItem(a2, a3, v8, (void **)a4);
  }
  return (unsigned int)v11;
}
