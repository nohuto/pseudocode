/*
 * XREFs of SHParseDisplayName @ 0x18003A4C0
 * Callers:
 *     ?DataObj_GetIDList@@YAJPEAUIDataObject@@W4DATAOBJ_GET_ITEM_FLAGS@@PEAPEAU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x18001C8B8 (-DataObj_GetIDList@@YAJPEAUIDataObject@@W4DATAOBJ_GET_ITEM_FLAGS@@PEAPEAU_ITEMIDLIST_ABSOLUTE@@@.c)
 *     _GetAppropriateLog @ 0x18001DF08 (_GetAppropriateLog.c)
 *     ?FireEvent@CUserAssist@@UEAAJPEBU_GUID@@W4tagUAEVENT@@PEBGK@Z @ 0x180023F80 (-FireEvent@CUserAssist@@UEAAJPEBU_GUID@@W4tagUAEVENT@@PEBGK@Z.c)
 *     ?_InitCommandExec@CShellExecute@@AEAAJPEAUIExecuteCommand@@PEAUIAssociationArray@@@Z @ 0x180058F30 (-_InitCommandExec@CShellExecute@@AEAAJPEAUIExecuteCommand@@PEAUIAssociationArray@@@Z.c)
 *     ?ParseOrValidateTargetIdList@CShellExecute@@AEAA?AW4TRYRESULT@@H@Z @ 0x18005938C (-ParseOrValidateTargetIdList@CShellExecute@@AEAA-AW4TRYRESULT@@H@Z.c)
 *     ?_UpdateFromTLClient@CTravelEntry@@IEAAJPEAUIUnknown@@PEAPEAUIStream@@H@Z @ 0x1800679DC (-_UpdateFromTLClient@CTravelEntry@@IEAAJPEAUIUnknown@@PEAPEAUIStream@@H@Z.c)
 *     SHCreateItemFromParsingName @ 0x1800998C0 (SHCreateItemFromParsingName.c)
 *     SHGetFileInfoW @ 0x1800A7578 (SHGetFileInfoW.c)
 *     ?NotifyDeviceUpdateLocations@CMountPoint@@KAJJ@Z @ 0x1800BD3D8 (-NotifyDeviceUpdateLocations@CMountPoint@@KAJJ@Z.c)
 *     ?EnsureLoaded@CControlPanelCategoryList@@UEAAJXZ @ 0x1800BE4D0 (-EnsureLoaded@CControlPanelCategoryList@@UEAAJXZ.c)
 *     GenerateUserAssocChangeNotification @ 0x1800D3B48 (GenerateUserAssocChangeNotification.c)
 *     ?_GetCommandFolder@@YAJPEAPEAUIShellFolder@@@Z @ 0x1800DCE38 (-_GetCommandFolder@@YAJPEAPEAUIShellFolder@@@Z.c)
 *     _lambda_03e53afe2926b5389d205013f38b4a4e_::operator() @ 0x1800E8B80 (_lambda_03e53afe2926b5389d205013f38b4a4e_--operator().c)
 *     ?CreateTombstoneLnk@CBackupLocationManager@@QEBAJPEBU_ITEMIDLIST_ABSOLUTE@@PEAPEAU2@@Z @ 0x1800EAF3C (-CreateTombstoneLnk@CBackupLocationManager@@QEBAJPEBU_ITEMIDLIST_ABSOLUTE@@PEAPEAU2@@Z.c)
 *     PropVariantToIDList @ 0x1801963FC (PropVariantToIDList.c)
 *     ?_InitExplorerBrowser@CScopeDialog@@AEAAJXZ @ 0x18019BE58 (-_InitExplorerBrowser@CScopeDialog@@AEAAJXZ.c)
 *     SHBindToObjectByName @ 0x1801ADFD0 (SHBindToObjectByName.c)
 *     ?_OnCompatibilityFiles@@YAJPEAUIUnknown@@PEAUIShellItemArray@@PEAUIBindCtx@@@Z @ 0x1801EDCB0 (-_OnCompatibilityFiles@@YAJPEAUIUnknown@@PEAUIShellItemArray@@PEAUIBindCtx@@@Z.c)
 *     ILCreateFromPathEx @ 0x1801FEC7C (ILCreateFromPathEx.c)
 *     ?_BrowseToResultsFolder@CExplorerBrowser@@AEAAJW4EXPLORER_BROWSER_FILL_FLAGS@@@Z @ 0x1802053E0 (-_BrowseToResultsFolder@CExplorerBrowser@@AEAAJW4EXPLORER_BROWSER_FILL_FLAGS@@@Z.c)
 *     ?_BrowseOnCommand@@YAXPEAUBFSF@@HPEAUHWND__@@I@Z @ 0x180213E28 (-_BrowseOnCommand@@YAXPEAUBFSF@@HPEAUHWND__@@I@Z.c)
 *     ?_OfferToPrepPath@CBrowseForFolder@@AEAAJPEAGK@Z @ 0x180214794 (-_OfferToPrepPath@CBrowseForFolder@@AEAAJPEAGK@Z.c)
 *     ?GetShellFolder@@YAJPEBGPEAPEAUIShellFolder@@@Z @ 0x180221C2C (-GetShellFolder@@YAJPEBGPEAPEAUIShellFolder@@@Z.c)
 *     ?AdjustIDListToAllItemsView@COpenControlPanel@@UEAAJPEBU_ITEMIDLIST_ABSOLUTE@@PEAPEAU2@@Z @ 0x180240A20 (-AdjustIDListToAllItemsView@COpenControlPanel@@UEAAJPEBU_ITEMIDLIST_ABSOLUTE@@PEAPEAU2@@Z.c)
 *     ?CPL_AddTaskToRecentDocs@@YAXPEFBU_ITEMID_CHILD@@@Z @ 0x180240BAC (-CPL_AddTaskToRecentDocs@@YAXPEFBU_ITEMID_CHILD@@@Z.c)
 *     ?CPL_AddToRecentDocsByPath@@YAXPEBG@Z @ 0x180240C80 (-CPL_AddToRecentDocsByPath@@YAXPEBG@Z.c)
 *     ?CreateFullPidlForApplet@@YAJPEAUIShellFolder2@@W4tagCPCAT@@PEBU_ITEMID_CHILD@@PEAPEAU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x1802419CC (-CreateFullPidlForApplet@@YAJPEAUIShellFolder2@@W4tagCPCAT@@PEBU_ITEMID_CHILD@@PEAPEAU_ITEMIDLIS.c)
 *     ?_AddtoRecentDocs@COpenControlPanel@@AEAAJPEBG_N@Z @ 0x1802425B4 (-_AddtoRecentDocs@COpenControlPanel@@AEAAJPEBG_N@Z.c)
 *     ?_Navigate@CControlPanelNavModuleInner@@AEAAXPEBU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x1802966DC (-_Navigate@CControlPanelNavModuleInner@@AEAAXPEBU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 *     ?_GeneratePidl@CShellUrl@@AEAAJPEBGK@Z @ 0x1802A89EC (-_GeneratePidl@CShellUrl@@AEAAJPEBGK@Z.c)
 *     ?_ParseQuickParse@CShellUrl@@AEAAJPEBGK@Z @ 0x1802A8D3C (-_ParseQuickParse@CShellUrl@@AEAAJPEBGK@Z.c)
 *     ?_ParseURLFromOutsideSource@CShellUrl@@AEAAJKW4PURLFOSFLAGS@@PEBGPEAGPEAKPEAH@Z @ 0x1802A8E58 (-_ParseURLFromOutsideSource@CShellUrl@@AEAAJKW4PURLFOSFLAGS@@PEBGPEAGPEAKPEAH@Z.c)
 *     ?InvokeVerb@CAutoplayHandler@@UEAAJPEBGKH@Z @ 0x1802B3F10 (-InvokeVerb@CAutoplayHandler@@UEAAJPEBGKH@Z.c)
 *     ?SetDirectory@CACLIShellFolder@@UEAAJPEBG@Z @ 0x1802B97C0 (-SetDirectory@CACLIShellFolder@@UEAAJPEBG@Z.c)
 *     ?CreateSimpleIDListWithSFGAOFlags@@YAJPEBGKPEAPEAU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x1802B9AE0 (-CreateSimpleIDListWithSFGAOFlags@@YAJPEBGKPEAPEAU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 *     ?_ShowOverflowMenu@CCommandModuleInner@@AEAAJPEAVElement@DirectUI@@@Z @ 0x1802C7B3C (-_ShowOverflowMenu@CCommandModuleInner@@AEAAJPEAVElement@DirectUI@@@Z.c)
 *     ?MountPointProperties@@YAJPEAUIDataObject@@@Z @ 0x1802DDA30 (-MountPointProperties@@YAJPEAUIDataObject@@@Z.c)
 *     ?DeleteUrlEntry@CTravelLog@@UEAAJPEAUIUnknown@@IPEAG@Z @ 0x1802F0E20 (-DeleteUrlEntry@CTravelLog@@UEAAJPEAUIUnknown@@IPEAG@Z.c)
 *     ?FindTravelEntryWithUrl@CTravelLog@@UEAAJPEAUIUnknown@@IPEAGPEAPEAUITravelEntry@@@Z @ 0x1802F0FF0 (-FindTravelEntryWithUrl@CTravelLog@@UEAAJPEAUIUnknown@@IPEAGPEAPEAUITravelEntry@@@Z.c)
 *     ?TravelToUrl@CTravelLog@@UEAAJPEAUIUnknown@@IPEAG@Z @ 0x1802F1FC0 (-TravelToUrl@CTravelLog@@UEAAJPEAUIUnknown@@IPEAG@Z.c)
 *     ?UpdateExternal@CTravelEntry@@QEAAJPEAUIUnknown@@0@Z @ 0x1802F2098 (-UpdateExternal@CTravelEntry@@QEAAJPEAUIUnknown@@0@Z.c)
 *     ?_OnClickedViewByButton@CControlPanelCategoryModuleInner@@AEAAXPEAUtagPOINT@@@Z @ 0x1803849D8 (-_OnClickedViewByButton@CControlPanelCategoryModuleInner@@AEAAXPEAUtagPOINT@@@Z.c)
 *     ?_CreateSearchFolderItemOverPath@CFSTransfer@@AEAAJPEBGAEBU_GUID@@PEAPEAX@Z @ 0x1803BA484 (-_CreateSearchFolderItemOverPath@CFSTransfer@@AEAAJPEBGAEBU_GUID@@PEAPEAX@Z.c)
 *     ?_CacheItemIDFromSelection@CSharePointView@@AEAAJXZ @ 0x1803BFF4C (-_CacheItemIDFromSelection@CSharePointView@@AEAAJXZ.c)
 *     ?_CreateKnownFolderPidl@CBackupLocationManager@@AEBAJPEBGPEAPEAU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x1803E237C (-_CreateKnownFolderPidl@CBackupLocationManager@@AEBAJPEBGPEAPEAU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 *     ?_DuplicateShortcut@CBackupLocationManager@@AEBAJPEBG0PEAPEAU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x1803E27F8 (-_DuplicateShortcut@CBackupLocationManager@@AEBAJPEBG0PEAPEAU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 *     ?_PersistLnk@CBackupLocationManager@@AEBAJPEAUIShellLinkW@@PEBGPEAPEAU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x1803E32D4 (-_PersistLnk@CBackupLocationManager@@AEBAJPEAUIShellLinkW@@PEBGPEAPEAU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 *     ?_DDE_EvaluateCommandLine@@YAJPEAU_DDECONV@@PEBG11PEAPEAG@Z @ 0x180423804 (-_DDE_EvaluateCommandLine@@YAJPEAU_DDECONV@@PEBG11PEAPEAG@Z.c)
 *     ?_WriteImages@CDesktopWallpaper@@AEAAJPEAUIStream@@@Z @ 0x180440404 (-_WriteImages@CDesktopWallpaper@@AEAAJPEAUIStream@@@Z.c)
 *     ?_SetUpExplorerBrowser@CManageLibraryLocationBase@@IEAAJXZ @ 0x18045E6C4 (-_SetUpExplorerBrowser@CManageLibraryLocationBase@@IEAAJXZ.c)
 *     ?_GetIEnumIDList@CQuickLinks@@EEAAJKPEAPEAUIEnumIDList@@@Z @ 0x180496230 (-_GetIEnumIDList@CQuickLinks@@EEAAJKPEAPEAUIEnumIDList@@@Z.c)
 *     ?_InternalInit@CQuickLinks@@AEAAJXZ @ 0x1804963E0 (-_InternalInit@CQuickLinks@@AEAAJXZ.c)
 *     ?Navigate@CNavigateButton@@SAXPEBG0PEAUIUnknown@@_N@Z @ 0x1804B6C20 (-Navigate@CNavigateButton@@SAXPEBG0PEAUIUnknown@@_N@Z.c)
 *     ?Notify@CControlPanelPage@@UEAAJPEBG@Z @ 0x1804B8460 (-Notify@CControlPanelPage@@UEAAJPEBG@Z.c)
 *     _ShellExecuteRunApp @ 0x1804BA728 (_ShellExecuteRunApp.c)
 *     ?Shuffle@CWallpaperCollection@@QEAAXPEBG@Z @ 0x1804C181C (-Shuffle@CWallpaperCollection@@QEAAXPEBG@Z.c)
 * Callees:
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x180029944 (--3CZeroInitNew@@SAXPEAX@Z.c)
 *     __security_check_cookie @ 0x1800DF240 (__security_check_cookie.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800DF5F0 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800ECC70 (_guard_dispatch_icall_nop.c)
 */

HRESULT __stdcall SHParseDisplayName(
        PCWSTR pszName,
        IBindCtx *pbc,
        LPITEMIDLIST *ppidl,
        SFGAOF sfgaoIn,
        SFGAOF *psfgaoOut)
{
  signed int v7; // esi
  IBindCtx *v8; // rbx
  IBindCtx *v9; // rdi
  LPBC v10; // r14
  char *v11; // rax
  __int64 v12; // rdx
  unsigned __int64 v13; // rdi
  __int64 v14; // r8
  __int64 v15; // rcx
  __int64 v17; // [rsp+40h] [rbp-31h]
  LPBC ppbc; // [rsp+50h] [rbp-21h] BYREF
  IUnknown *punk; // [rsp+58h] [rbp-19h] BYREF
  HWND phwnd; // [rsp+60h] [rbp-11h] BYREF
  LPWSTR ppwsz; // [rsp+68h] [rbp-9h] BYREF
  __int64 v23; // [rsp+70h] [rbp-1h] BYREF

  *ppidl = 0LL;
  if ( psfgaoOut )
    *psfgaoOut = 0;
  v7 = SHStrDupW(pszName, &ppwsz);
  if ( v7 >= 0 )
  {
    v23 = 0LL;
    v7 = STORAGE_SHGetDesktopFolderWorker(&v23);
    if ( v7 >= 0 )
    {
      v8 = 0LL;
      v9 = 0LL;
      if ( !pbc )
      {
        v7 = CreateBindCtx(0, &ppbc);
        if ( v7 >= 0 )
        {
          v10 = ppbc;
          v11 = (char *)operator new(0x40uLL, (const struct std::nothrow_t *)&std::nothrow);
          v13 = (unsigned __int64)v11;
          if ( v11 )
          {
            *((_QWORD *)v11 + 4) = 0LL;
            *(_QWORD *)v11 = &CDummyUnknown::`vftable'{for `IOleWindow'};
            *((_QWORD *)v11 + 1) = &CDummyUnknown::`vftable'{for `IPersist'};
            *((_QWORD *)v11 + 2) = &CDummyUnknown::`vftable'{for `IObjectWithFolderEnumMode'};
            *((_DWORD *)v11 + 6) = 1;
            *((_DWORD *)v11 + 14) = 0;
            *(GUID *)(v11 + 40) = GUID_NULL;
          }
          else
          {
            v13 = 0LL;
          }
          v14 = v13 & -(__int64)(v13 != 0);
          v7 = v13 == 0 ? 0x8007000E : 0;
          if ( v13 )
          {
            v7 = ((__int64 (__fastcall *)(LPBC, const unsigned __int16 *, __int64))v10->lpVtbl->RegisterObjectParam)(
                   v10,
                   L"Parse Translate Aliases",
                   v14);
            if ( (int)--*(_DWORD *)(v13 + 24) <= 0 )
              CZeroInitNew::operator delete((void *)v13);
          }
          if ( v7 >= 0 )
          {
            v8 = ppbc;
            ((void (__fastcall *)(LPBC, __int64, __int64))ppbc->lpVtbl->AddRef)(ppbc, v12, v14);
          }
          ((void (__fastcall *)(LPBC, __int64, __int64))ppbc->lpVtbl->Release)(ppbc, v12, v14);
        }
        pbc = v8;
        v9 = v8;
      }
      if ( v7 >= 0 )
      {
        v15 = v23;
        LODWORD(ppbc) = sfgaoIn;
        v17 = v23;
        phwnd = 0LL;
        if ( pbc )
        {
          if ( ((int (__fastcall *)(IBindCtx *, const wchar_t *, IUnknown **))pbc->lpVtbl->GetObjectParam)(
                 pbc,
                 L"UI During Binding",
                 &punk) >= 0 )
          {
            IUnknown_GetWindow(punk, &phwnd);
            ((void (__fastcall *)(IUnknown *))punk->lpVtbl->Release)(punk);
          }
          v15 = v17;
        }
        v7 = (*(__int64 (__fastcall **)(__int64, HWND, IBindCtx *, LPWSTR, _QWORD, LPITEMIDLIST *, unsigned __int64))(*(_QWORD *)v15 + 24LL))(
               v15,
               phwnd,
               pbc,
               ppwsz,
               0LL,
               ppidl,
               (unsigned __int64)&ppbc & -(__int64)(psfgaoOut != 0LL));
        if ( v7 >= 0 && psfgaoOut )
          *psfgaoOut = (unsigned int)ppbc & sfgaoIn;
      }
      if ( v9 )
        ((void (__fastcall *)(IBindCtx *))v8->lpVtbl->Release)(v8);
    }
    CoTaskMemFree(ppwsz);
    if ( v23 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v23 + 16LL))(v23);
  }
  return v7;
}
