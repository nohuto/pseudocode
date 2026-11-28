/*
 * XREFs of ?SHSimpleIDListFromFindDataAndFlags@@YAJPEBGPEBU_WIN32_FIND_DATAW@@W4SIMPLE_IDLIST_FLAGS@@PEAPEAU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x1800D4348
 * Callers:
 *     SHChangeNotify @ 0x18002B030 (SHChangeNotify.c)
 *     ?_GetStagingFolder@CCDBurn@@AEAAJPEAUIBindCtx@@PEBU_ITEMIDLIST_ABSOLUTE@@AEBU_GUID@@PEAPEAX@Z @ 0x18016D5C0 (-_GetStagingFolder@CCDBurn@@AEAAJPEAUIBindCtx@@PEBU_ITEMIDLIST_ABSOLUTE@@AEBU_GUID@@PEAPEAX@Z.c)
 *     ?_CreateDefaultAssociationObject@@YAJPEAUIShellFolder@@PEFBU_ITEMID_CHILD@@AEBU_GUID@@PEAPEAX@Z @ 0x1801A7B30 (-_CreateDefaultAssociationObject@@YAJPEAUIShellFolder@@PEFBU_ITEMID_CHILD@@AEBU_GUID@@PEAPEAX@Z.c)
 *     IUnknown_GetFolderTargetIDList @ 0x1801ACC6C (IUnknown_GetFolderTargetIDList.c)
 *     SHSimpleIDListFromPath @ 0x1801AF750 (SHSimpleIDListFromPath.c)
 *     CreateLinkToPidl @ 0x1801BE088 (CreateLinkToPidl.c)
 *     ?InitSpecial@CAnyAlias@@QEAAJPEAVCChangeNotify@@HHW4ALIASFLAGS@@@Z @ 0x180208B54 (-InitSpecial@CAnyAlias@@QEAAJPEAVCChangeNotify@@HHW4ALIASFLAGS@@@Z.c)
 *     ?_BFSFSetSelectionA@@YAHPEAUBFSF@@H_J@Z @ 0x1802133C4 (-_BFSFSetSelectionA@@YAHPEAUBFSF@@H_J@Z.c)
 *     ?_BFSFSetSelectionW@@YAHPEAUBFSF@@H_J@Z @ 0x180213468 (-_BFSFSetSelectionW@@YAHPEAUBFSF@@H_J@Z.c)
 *     ?Drop@CExeDropTarget@@UEAAJPEAUIDataObject@@KU_POINTL@@PEAK@Z @ 0x1802C5470 (-Drop@CExeDropTarget@@UEAAJPEAUIDataObject@@KU_POINTL@@PEAK@Z.c)
 *     ?ListenForHydrationProgress@CFilePlaceholder@@AEAAJXZ @ 0x18036286C (-ListenForHydrationProgress@CFilePlaceholder@@AEAAJXZ.c)
 *     ?_EnsureIDList@CCachedFolderPath@@AEAAJW4CACHEDFOLDER_SUSPEND_CHANGE_NOTIFICATIONS_TYPE@@@Z @ 0x180377978 (-_EnsureIDList@CCachedFolderPath@@AEAAJW4CACHEDFOLDER_SUSPEND_CHANGE_NOTIFICATIONS_TYPE@@@Z.c)
 *     ?_GetSaveDialogThumbnailTarget@@YAJPEAUIUnknown@@PEAPEAU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x18037BC88 (-_GetSaveDialogThumbnailTarget@@YAJPEAUIUnknown@@PEAPEAU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 *     ?CreateMoveCopyList@@YAHPEAUHDROP__@@PEAXPEAPEAPEAU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x1803A8164 (-CreateMoveCopyList@@YAHPEAUHDROP__@@PEAXPEAPEAPEAU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 *     ?FileListToIDArray@@YAHPEBGPEAXPEAPEAPEAU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x1803A8A34 (-FileListToIDArray@@YAHPEBGPEAXPEAPEAPEAU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 *     ?PositionItemFromName@@YAXPEAUIFolderView2@@PEBGPEAUIDataObject@@PEBUtagPOINT@@@Z @ 0x1803A8E18 (-PositionItemFromName@@YAXPEAUIFolderView2@@PEBGPEAUIDataObject@@PEBUtagPOINT@@@Z.c)
 *     ?OnMountPointArrival@CMountPoint@@SAXPEBG@Z @ 0x1803C48D4 (-OnMountPointArrival@CMountPoint@@SAXPEBG@Z.c)
 *     ?_ShouldAddMenu@CPinnedList@@IEAAJI@Z @ 0x1803E3528 (-_ShouldAddMenu@CPinnedList@@IEAAJI@Z.c)
 *     ?PositionFileFromDrop@CCopyThread@@AEAAXPEAUIFolderView2@@PEBG@Z @ 0x18040B6D8 (-PositionFileFromDrop@CCopyThread@@AEAAXPEAUIFolderView2@@PEBG@Z.c)
 *     ?ValidateCreateFileFromClip@@YA_JPEAUHWND__@@PEBU_FILEDESCRIPTORW@@HPEBGPEAUYNLIST@@@Z @ 0x18040B804 (-ValidateCreateFileFromClip@@YA_JPEAUHWND__@@PEBU_FILEDESCRIPTORW@@HPEBGPEAUYNLIST@@@Z.c)
 * Callees:
 *     ?BindCtx_GetUIWindow@@YAPEAUHWND__@@PEAUIBindCtx@@@Z @ 0x18003A460 (-BindCtx_GetUIWindow@@YAPEAUHWND__@@PEAUIBindCtx@@@Z.c)
 *     ?_CreateFileSysBindCtx@@YAJPEAUIBindCtx@@PEBU_WIN32_FIND_DATAW@@PEAPEAU1@@Z @ 0x1800A7728 (-_CreateFileSysBindCtx@@YAJPEAUIBindCtx@@PEBU_WIN32_FIND_DATAW@@PEAPEAU1@@Z.c)
 *     __security_check_cookie @ 0x1800DF240 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1800ECC70 (_guard_dispatch_icall_nop.c)
 *     BindCtx_CreateWithObjectParam_4 @ 0x1801FE8EC (BindCtx_CreateWithObjectParam_4.c)
 */

__int64 __fastcall SHSimpleIDListFromFindDataAndFlags(
        const WCHAR *a1,
        const struct _WIN32_FIND_DATAW *a2,
        __int64 a3,
        _QWORD *a4)
{
  int v6; // ebx
  struct IBindCtx *v7; // r14
  __int64 v8; // rdx
  __int64 v9; // rcx
  struct IBindCtx *v10; // rdi
  struct IBindCtx *v11; // r15
  __int64 *v12; // rbx
  __int64 v13; // rsi
  HWND UIWindow; // rax
  int v16; // eax
  struct IBindCtx *v17; // [rsp+40h] [rbp-30h] BYREF
  LPWSTR ppwsz; // [rsp+48h] [rbp-28h] BYREF
  struct IBindCtx *v19; // [rsp+50h] [rbp-20h] BYREF
  __int64 *v20; // [rsp+58h] [rbp-18h] BYREF

  *a4 = 0LL;
  if ( *a1 )
  {
    v6 = _CreateFileSysBindCtx(0LL, a2, &v19);
    if ( v6 >= 0 )
    {
      v7 = v19;
      *a4 = 0LL;
      v6 = SHStrDupW(a1, &ppwsz);
      if ( v6 >= 0 )
      {
        v20 = 0LL;
        v6 = STORAGE_SHGetDesktopFolderWorker(&v20);
        if ( v6 >= 0 )
        {
          v17 = 0LL;
          v10 = 0LL;
          v11 = 0LL;
          if ( !v7 )
          {
            v16 = BindCtx_CreateWithObjectParam_4(v9, v8, &v17);
            v10 = v17;
            v6 = v16;
            v7 = v17;
            v11 = v17;
          }
          if ( v6 >= 0 )
          {
            v12 = v20;
            v13 = *v20;
            UIWindow = BindCtx_GetUIWindow(v7);
            v6 = (*(__int64 (__fastcall **)(__int64 *, HWND, struct IBindCtx *, LPWSTR, _QWORD, _QWORD *, _QWORD))(v13 + 24))(
                   v12,
                   UIWindow,
                   v7,
                   ppwsz,
                   0LL,
                   a4,
                   0LL);
          }
          if ( v11 )
            ((void (__fastcall *)(struct IBindCtx *))v10->lpVtbl->Release)(v10);
        }
        CoTaskMemFree(ppwsz);
        if ( v20 )
          (*(void (__fastcall **)(__int64 *))(*v20 + 16))(v20);
      }
      ((void (__fastcall *)(struct IBindCtx *))v19->lpVtbl->Release)(v19);
    }
  }
  else
  {
    return (unsigned int)-2147024809;
  }
  return (unsigned int)v6;
}
