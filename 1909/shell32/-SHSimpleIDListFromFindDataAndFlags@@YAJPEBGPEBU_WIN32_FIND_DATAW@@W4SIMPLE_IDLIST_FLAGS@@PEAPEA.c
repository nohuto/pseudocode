/*
 * XREFs of ?SHSimpleIDListFromFindDataAndFlags@@YAJPEBGPEBU_WIN32_FIND_DATAW@@W4SIMPLE_IDLIST_FLAGS@@PEAPEAU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x18009432C
 * Callers:
 *     ?_ShouldAddMenu@CPinnedList@@IEAAJI@Z @ 0x18001C694 (-_ShouldAddMenu@CPinnedList@@IEAAJI@Z.c)
 *     SHChangeNotify @ 0x180095C10 (SHChangeNotify.c)
 *     ?InitSpecial@CAnyAlias@@QEAAJPEAVCChangeNotify@@HHW4ALIASFLAGS@@@Z @ 0x1800C9BA4 (-InitSpecial@CAnyAlias@@QEAAJPEAVCChangeNotify@@HHW4ALIASFLAGS@@@Z.c)
 *     ?_GetStagingFolder@CCDBurn@@AEAAJPEAUIBindCtx@@PEBU_ITEMIDLIST_ABSOLUTE@@AEBU_GUID@@PEAPEAX@Z @ 0x1801B3554 (-_GetStagingFolder@CCDBurn@@AEAAJPEAUIBindCtx@@PEBU_ITEMIDLIST_ABSOLUTE@@AEBU_GUID@@PEAPEAX@Z.c)
 *     ?_CreateDefaultAssociationObject@@YAJPEAUIShellFolder@@PEFBU_ITEMID_CHILD@@AEBU_GUID@@PEAPEAX@Z @ 0x1801F0B40 (-_CreateDefaultAssociationObject@@YAJPEAUIShellFolder@@PEFBU_ITEMID_CHILD@@AEBU_GUID@@PEAPEAX@Z.c)
 *     IUnknown_GetFolderTargetIDList @ 0x1801F61E8 (IUnknown_GetFolderTargetIDList.c)
 *     SHSimpleIDListFromPath @ 0x1801F8940 (SHSimpleIDListFromPath.c)
 *     CreateLinkToPidl @ 0x1802085A4 (CreateLinkToPidl.c)
 *     ?_BFSFSetSelectionA@@YAHPEAUBFSF@@H_J@Z @ 0x18025F950 (-_BFSFSetSelectionA@@YAHPEAUBFSF@@H_J@Z.c)
 *     ?_BFSFSetSelectionW@@YAHPEAUBFSF@@H_J@Z @ 0x18025FA08 (-_BFSFSetSelectionW@@YAHPEAUBFSF@@H_J@Z.c)
 *     ?Drop@CExeDropTarget@@UEAAJPEAUIDataObject@@KU_POINTL@@PEAK@Z @ 0x1803287E0 (-Drop@CExeDropTarget@@UEAAJPEAUIDataObject@@KU_POINTL@@PEAK@Z.c)
 *     ?ListenForHydrationProgress@CFilePlaceholder@@AEAAJXZ @ 0x1803C75D4 (-ListenForHydrationProgress@CFilePlaceholder@@AEAAJXZ.c)
 *     ?_EnsureIDList@CCachedFolderPath@@AEAAJW4CACHEDFOLDER_SUSPEND_CHANGE_NOTIFICATIONS_TYPE@@@Z @ 0x1803E1588 (-_EnsureIDList@CCachedFolderPath@@AEAAJW4CACHEDFOLDER_SUSPEND_CHANGE_NOTIFICATIONS_TYPE@@@Z.c)
 *     ?_GetSaveDialogThumbnailTarget@@YAJPEAUIUnknown@@PEAPEAU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x1803E6060 (-_GetSaveDialogThumbnailTarget@@YAJPEAUIUnknown@@PEAPEAU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 *     ?CreateMoveCopyList@@YAHPEAUHDROP__@@PEAXPEAPEAPEAU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x1804113F8 (-CreateMoveCopyList@@YAHPEAUHDROP__@@PEAXPEAPEAPEAU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 *     ?FileListToIDArray@@YAHPEBGPEAXPEAPEAPEAU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x180411974 (-FileListToIDArray@@YAHPEBGPEAXPEAPEAPEAU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 *     ?PositionItemFromName@@YAXPEAUIFolderView2@@PEBGPEAUIDataObject@@PEBUtagPOINT@@@Z @ 0x180411CF4 (-PositionItemFromName@@YAXPEAUIFolderView2@@PEBGPEAUIDataObject@@PEBUtagPOINT@@@Z.c)
 *     ?OnMountPointArrival@CMountPoint@@SAXPEBG@Z @ 0x18042E4FC (-OnMountPointArrival@CMountPoint@@SAXPEBG@Z.c)
 *     ?PositionFileFromDrop@CCopyThread@@AEAAXPEAUIFolderView2@@PEBG@Z @ 0x18047CD70 (-PositionFileFromDrop@CCopyThread@@AEAAXPEAUIFolderView2@@PEBG@Z.c)
 *     ?ValidateCreateFileFromClip@@YA_JPEAUHWND__@@PEBU_FILEDESCRIPTORW@@HPEBGPEAUYNLIST@@@Z @ 0x18047CEAC (-ValidateCreateFileFromClip@@YA_JPEAUHWND__@@PEBU_FILEDESCRIPTORW@@HPEBGPEAUYNLIST@@@Z.c)
 * Callees:
 *     ?_CreateFileSysBindCtx@@YAJPEAUIBindCtx@@PEBU_WIN32_FIND_DATAW@@PEAPEAU1@@Z @ 0x1800398D4 (-_CreateFileSysBindCtx@@YAJPEAUIBindCtx@@PEBU_WIN32_FIND_DATAW@@PEAPEAU1@@Z.c)
 *     SHParseDisplayName @ 0x1800A2770 (SHParseDisplayName.c)
 *     __security_check_cookie @ 0x180105D80 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801183B0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall SHSimpleIDListFromFindDataAndFlags(
        const WCHAR *a1,
        const struct _WIN32_FIND_DATAW *a2,
        __int64 a3,
        LPITEMIDLIST *a4)
{
  HRESULT v6; // ebx
  IBindCtx *pbc; // [rsp+30h] [rbp-28h] BYREF

  *a4 = 0LL;
  if ( *a1 )
  {
    v6 = _CreateFileSysBindCtx(0LL, a2, &pbc);
    if ( v6 >= 0 )
    {
      v6 = SHParseDisplayName(a1, pbc, a4, 0, 0LL);
      ((void (__fastcall *)(IBindCtx *))pbc->lpVtbl->Release)(pbc);
    }
  }
  else
  {
    return (unsigned int)-2147024809;
  }
  return (unsigned int)v6;
}
