/*
 * XREFs of ShouldAllowLibraryEditing @ 0x180003060
 * Callers:
 *     ?_PopulateSubMenu@CIncludeInLibraryContextMenuHelper@@AEAAJPEAPEAUIShellItem@@I@Z @ 0x180002C4C (-_PopulateSubMenu@CIncludeInLibraryContextMenuHelper@@AEAAJPEAPEAUIShellItem@@I@Z.c)
 *     ?GetState@CLibrarySimpleRibbonCommand@@UEAAJPEAUIShellItemArray@@HPEAK@Z @ 0x180022C50 (-GetState@CLibrarySimpleRibbonCommand@@UEAAJPEAUIShellItemArray@@HPEAK@Z.c)
 *     ?LayoutInitialized@CEmptyLibraryPage@@UEAAJXZ @ 0x1804223C0 (-LayoutInitialized@CEmptyLibraryPage@@UEAAJXZ.c)
 *     ?_EnsureCommandDPA@CEnumLibrariesCommand@@AEAAJXZ @ 0x1804EF3BC (-_EnsureCommandDPA@CEnumLibrariesCommand@@AEAAJXZ.c)
 *     ?_AddItemsToPopup@CIncludeInLibrary@@AEAAJXZ @ 0x1804F1160 (-_AddItemsToPopup@CIncludeInLibrary@@AEAAJXZ.c)
 *     ?Drop@CLibraryDropTarget@@UEAAJPEAUIDataObject@@KU_POINTL@@PEAK@Z @ 0x1804FB6D0 (-Drop@CLibraryDropTarget@@UEAAJPEAUIDataObject@@KU_POINTL@@PEAK@Z.c)
 * Callees:
 *     IsLibraryCreatedByPolicyHelper @ 0x1800030D0 (IsLibraryCreatedByPolicyHelper.c)
 *     _IsItemInNamespace @ 0x180003134 (_IsItemInNamespace.c)
 *     __security_check_cookie @ 0x1801117C0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012BF50 (_guard_dispatch_icall_nop.c)
 *     ?DoesCurrentUserOwnLibrary@@YAHPEAUILibraryDescription@@@Z @ 0x180441DE4 (-DoesCurrentUserOwnLibrary@@YAHPEAUILibraryDescription@@@Z.c)
 *     ?IsUNCItem@@YAHPEAUIShellItem@@@Z @ 0x1804FC6F4 (-IsUNCItem@@YAHPEAUIShellItem@@@Z.c)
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
