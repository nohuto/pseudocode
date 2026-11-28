/*
 * XREFs of ShouldAllowLibraryEditing @ 0x18001F1C4
 * Callers:
 *     ?GetState@CLibrarySimpleRibbonCommand@@UEAAJPEAUIShellItemArray@@HPEAK@Z @ 0x180015430 (-GetState@CLibrarySimpleRibbonCommand@@UEAAJPEAUIShellItemArray@@HPEAK@Z.c)
 *     ?_PopulateSubMenu@CIncludeInLibraryContextMenuHelper@@AEAAJPEAPEAUIShellItem@@I@Z @ 0x18001EDB4 (-_PopulateSubMenu@CIncludeInLibraryContextMenuHelper@@AEAAJPEAPEAUIShellItem@@I@Z.c)
 *     ?LayoutInitialized@CEmptyLibraryPage@@UEAAJXZ @ 0x1803FDBA0 (-LayoutInitialized@CEmptyLibraryPage@@UEAAJXZ.c)
 *     ?_EnsureCommandDPA@CEnumLibrariesCommand@@AEAAJXZ @ 0x1804C842C (-_EnsureCommandDPA@CEnumLibrariesCommand@@AEAAJXZ.c)
 *     ?_AddItemsToPopup@CIncludeInLibrary@@AEAAJXZ @ 0x1804CA21C (-_AddItemsToPopup@CIncludeInLibrary@@AEAAJXZ.c)
 *     ?Drop@CLibraryDropTarget@@UEAAJPEAUIDataObject@@KU_POINTL@@PEAK@Z @ 0x1804D4230 (-Drop@CLibraryDropTarget@@UEAAJPEAUIDataObject@@KU_POINTL@@PEAK@Z.c)
 * Callees:
 *     IsLibraryCreatedByPolicyHelper @ 0x18001F230 (IsLibraryCreatedByPolicyHelper.c)
 *     _IsItemInNamespace @ 0x18001F294 (_IsItemInNamespace.c)
 *     __security_check_cookie @ 0x180105D80 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801183B0 (_guard_dispatch_icall_nop.c)
 *     ?DoesCurrentUserOwnLibrary@@YAHPEAUILibraryDescription@@@Z @ 0x18041EBF8 (-DoesCurrentUserOwnLibrary@@YAHPEAUILibraryDescription@@@Z.c)
 *     ?IsUNCItem@@YAHPEAUIShellItem@@@Z @ 0x1804D529C (-IsUNCItem@@YAHPEAUIShellItem@@@Z.c)
 */

__int64 __fastcall ShouldAllowLibraryEditing(struct IShellItem *a1)
{
  unsigned int v2; // ebx
  struct IShellItemVtbl *lpVtbl; // rax
  struct ILibraryDescription *v5; // [rsp+30h] [rbp-18h] BYREF

  v2 = IsItemInNamespace(a1, &CLSID_UsersLibrariesFolder);
  if ( v2 )
  {
    if ( (int)IsLibraryCreatedByPolicyHelper(a1, &v5) >= 0 )
      return (_DWORD)v5 == 0;
  }
  else if ( (unsigned int)IsUNCItem(a1) )
  {
    lpVtbl = a1->lpVtbl;
    v2 = 0;
    v5 = 0LL;
    ((void (__fastcall *)(struct IShellItem *, _QWORD, const GUID *, GUID *, struct ILibraryDescription **))lpVtbl->BindToHandler)(
      a1,
      0LL,
      &BHID_SFObject,
      &GUID_86187c37_e662_4d1e_a122_7478676d7e6e,
      &v5);
    if ( v5 )
    {
      v2 = DoesCurrentUserOwnLibrary(v5);
      if ( v2 )
        v2 = IsItemInNamespace(a1, &CLSID_PublishedItemsFolder) == 0;
      (*(void (__fastcall **)(struct ILibraryDescription *))(*(_QWORD *)v5 + 16LL))(v5);
    }
  }
  else
  {
    return 1;
  }
  return v2;
}
