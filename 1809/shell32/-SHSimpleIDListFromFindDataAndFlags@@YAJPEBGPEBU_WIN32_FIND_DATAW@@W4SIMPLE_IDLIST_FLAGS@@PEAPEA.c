/*
 * XREFs of ?SHSimpleIDListFromFindDataAndFlags@@YAJPEBGPEBU_WIN32_FIND_DATAW@@W4SIMPLE_IDLIST_FLAGS@@PEAPEAU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x180044958
 * Callers:
 *     ?InitSpecial@CAnyAlias@@QEAAJPEAVCChangeNotify@@HHW4ALIASFLAGS@@@Z @ 0x18002544C (-InitSpecial@CAnyAlias@@QEAAJPEAVCChangeNotify@@HHW4ALIASFLAGS@@@Z.c)
 *     SHChangeNotify @ 0x180043150 (SHChangeNotify.c)
 *     ?_GetStagingFolder@CCDBurn@@AEAAJPEAUIBindCtx@@PEBU_ITEMIDLIST_ABSOLUTE@@AEBU_GUID@@PEAPEAX@Z @ 0x1801B1748 (-_GetStagingFolder@CCDBurn@@AEAAJPEAUIBindCtx@@PEBU_ITEMIDLIST_ABSOLUTE@@AEBU_GUID@@PEAPEAX@Z.c)
 *     ?_CreateDefaultAssociationObject@@YAJPEAUIShellFolder@@PEFBU_ITEMID_CHILD@@AEBU_GUID@@PEAPEAX@Z @ 0x1801EDC60 (-_CreateDefaultAssociationObject@@YAJPEAUIShellFolder@@PEFBU_ITEMID_CHILD@@AEBU_GUID@@PEAPEAX@Z.c)
 *     IUnknown_GetFolderTargetIDList @ 0x1801F33DC (IUnknown_GetFolderTargetIDList.c)
 *     SHSimpleIDListFromPath @ 0x1801F5E50 (SHSimpleIDListFromPath.c)
 *     CreateLinkToPidl @ 0x1802053E4 (CreateLinkToPidl.c)
 *     ?_BFSFSetSelectionA@@YAHPEAUBFSF@@H_J@Z @ 0x180259230 (-_BFSFSetSelectionA@@YAHPEAUBFSF@@H_J@Z.c)
 *     ?_BFSFSetSelectionW@@YAHPEAUBFSF@@H_J@Z @ 0x1802592E8 (-_BFSFSetSelectionW@@YAHPEAUBFSF@@H_J@Z.c)
 *     ?Drop@CExeDropTarget@@UEAAJPEAUIDataObject@@KU_POINTL@@PEAK@Z @ 0x180322F30 (-Drop@CExeDropTarget@@UEAAJPEAUIDataObject@@KU_POINTL@@PEAK@Z.c)
 *     ?ListenForHydrationProgress@CFilePlaceholder@@AEAAJXZ @ 0x1803C91B4 (-ListenForHydrationProgress@CFilePlaceholder@@AEAAJXZ.c)
 *     ?_EnsureIDList@CCachedFolderPath@@AEAAJW4CACHEDFOLDER_SUSPEND_CHANGE_NOTIFICATIONS_TYPE@@@Z @ 0x1803E231C (-_EnsureIDList@CCachedFolderPath@@AEAAJW4CACHEDFOLDER_SUSPEND_CHANGE_NOTIFICATIONS_TYPE@@@Z.c)
 *     ?_GetSaveDialogThumbnailTarget@@YAJPEAUIUnknown@@PEAPEAU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x1803E6DD8 (-_GetSaveDialogThumbnailTarget@@YAJPEAUIUnknown@@PEAPEAU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 *     ?CreateMoveCopyList@@YAHPEAUHDROP__@@PEAXPEAPEAPEAU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x180411CB4 (-CreateMoveCopyList@@YAHPEAUHDROP__@@PEAXPEAPEAPEAU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 *     ?FileListToIDArray@@YAHPEBGPEAXPEAPEAPEAU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x1804125F0 (-FileListToIDArray@@YAHPEBGPEAXPEAPEAPEAU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 *     ?PositionItemFromName@@YAXPEAUIFolderView2@@PEBGPEAUIDataObject@@PEBUtagPOINT@@@Z @ 0x180412970 (-PositionItemFromName@@YAXPEAUIFolderView2@@PEBGPEAUIDataObject@@PEBUtagPOINT@@@Z.c)
 *     ?OnMountPointArrival@CMountPoint@@SAXPEBG@Z @ 0x1804304F4 (-OnMountPointArrival@CMountPoint@@SAXPEBG@Z.c)
 *     ?_ShouldAddMenu@CPinnedList@@IEAAJI@Z @ 0x1804509C4 (-_ShouldAddMenu@CPinnedList@@IEAAJI@Z.c)
 *     ?PositionFileFromDrop@CCopyThread@@AEAAXPEAUIFolderView2@@PEBG@Z @ 0x18047BB24 (-PositionFileFromDrop@CCopyThread@@AEAAXPEAUIFolderView2@@PEBG@Z.c)
 *     ?ValidateCreateFileFromClip@@YA_JPEAUHWND__@@PEBU_FILEDESCRIPTORW@@HPEBGPEAUYNLIST@@@Z @ 0x18047BC60 (-ValidateCreateFileFromClip@@YA_JPEAUHWND__@@PEBU_FILEDESCRIPTORW@@HPEBGPEAUYNLIST@@@Z.c)
 * Callees:
 *     ?BindCtx_GetUIWindow@@YAPEAUHWND__@@PEAUIBindCtx@@@Z @ 0x1800424C0 (-BindCtx_GetUIWindow@@YAPEAUHWND__@@PEAUIBindCtx@@@Z.c)
 *     ?_CreateFileSysBindCtx@@YAJPEAUIBindCtx@@PEBU_WIN32_FIND_DATAW@@PEAPEAU1@@Z @ 0x1800B11C8 (-_CreateFileSysBindCtx@@YAJPEAUIBindCtx@@PEBU_WIN32_FIND_DATAW@@PEAPEAU1@@Z.c)
 *     __security_check_cookie @ 0x18010DC90 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180122960 (_guard_dispatch_icall_nop.c)
 *     BindCtx_CreateWithObjectParam_5 @ 0x180246D10 (BindCtx_CreateWithObjectParam_5.c)
 */

__int64 __fastcall SHSimpleIDListFromFindDataAndFlags(
        const WCHAR *a1,
        const struct _WIN32_FIND_DATAW *a2,
        __int64 a3,
        _QWORD *a4)
{
  HRESULT v6; // ebx
  struct IBindCtx *v7; // r14
  __int64 v8; // rdx
  __int64 v9; // rdx
  __int64 v10; // rcx
  struct IBindCtx *v11; // rdi
  struct IBindCtx *v12; // r15
  __int64 *v13; // rbx
  __int64 v14; // rsi
  HWND UIWindow; // rax
  HRESULT v17; // eax
  struct IBindCtx *v18; // [rsp+40h] [rbp-30h] BYREF
  LPWSTR ppwsz; // [rsp+48h] [rbp-28h] BYREF
  struct IBindCtx *v20; // [rsp+50h] [rbp-20h] BYREF
  __int64 *v21; // [rsp+58h] [rbp-18h] BYREF

  *a4 = 0LL;
  if ( *a1 )
  {
    v6 = _CreateFileSysBindCtx(0LL, a2, &v20);
    if ( v6 >= 0 )
    {
      v7 = v20;
      *a4 = 0LL;
      v6 = SHStrDupW(a1, &ppwsz);
      if ( v6 >= 0 )
      {
        v21 = 0LL;
        v6 = STORAGE_SHGetDesktopFolderWorker(&v21, v8);
        if ( v6 >= 0 )
        {
          v18 = 0LL;
          v11 = 0LL;
          v12 = 0LL;
          if ( !v7 )
          {
            v17 = BindCtx_CreateWithObjectParam_5(v10, v9, &v18);
            v11 = v18;
            v6 = v17;
            v7 = v18;
            v12 = v18;
          }
          if ( v6 >= 0 )
          {
            v13 = v21;
            v14 = *v21;
            UIWindow = BindCtx_GetUIWindow(v7);
            v6 = (*(__int64 (__fastcall **)(__int64 *, HWND, struct IBindCtx *, LPWSTR, _QWORD, _QWORD *, _QWORD))(v14 + 24))(
                   v13,
                   UIWindow,
                   v7,
                   ppwsz,
                   0LL,
                   a4,
                   0LL);
          }
          if ( v12 )
            ((void (__fastcall *)(struct IBindCtx *))v11->lpVtbl->Release)(v11);
        }
        CoTaskMemFree(ppwsz);
        if ( v21 )
          (*(void (__fastcall **)(__int64 *))(*v21 + 16))(v21);
      }
      ((void (__fastcall *)(struct IBindCtx *))v20->lpVtbl->Release)(v20);
    }
  }
  else
  {
    return (unsigned int)-2147024809;
  }
  return (unsigned int)v6;
}
