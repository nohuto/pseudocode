/*
 * XREFs of PathComparePaths @ 0x180091520
 * Callers:
 *     SHGetCorrectOwnerSid @ 0x18001CE90 (SHGetCorrectOwnerSid.c)
 *     ?_DPAProfilePathsEnumCB@@YAHPEAU_tagDPAProfilePaths@@PEAX@Z @ 0x1800213E0 (-_DPAProfilePathsEnumCB@@YAHPEAU_tagDPAProfilePaths@@PEAX@Z.c)
 *     ?IsRecycled@CRecycleBinBase@@UEAAJPEBGPEAH@Z @ 0x180061EA0 (-IsRecycled@CRecycleBinBase@@UEAAJPEBGPEAH@Z.c)
 *     ?GetRecreatableRecycleBinLocation@@YAJPEBGHPEAW4tagRECYCLEBIN_TYPE@@PEAPEAG@Z @ 0x180062484 (-GetRecreatableRecycleBinLocation@@YAJPEBGHPEAW4tagRECYCLEBIN_TYPE@@PEAPEAG@Z.c)
 *     ?FindLocalDiskLocation@PiiSafeShellitemParsingNameProperties@@AEAA?AW4ShellitemParsingNameRootLoc@@AEBV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAG$0A@$$T@details@wil@@@details@wil@@@wil@@AEAE@Z @ 0x18008F5A8 (-FindLocalDiskLocation@PiiSafeShellitemParsingNameProperties@@AEAA-AW4ShellitemParsingNameRootLo.c)
 *     ?ReturnMatchingKnownFolder@PiiSafeKnownFolderList@@QEAAPEBVPiiSafeKnownFolder@@QEBG@Z @ 0x180091484 (-ReturnMatchingKnownFolder@PiiSafeKnownFolderList@@QEAAPEBVPiiSafeKnownFolder@@QEBG@Z.c)
 *     ?GetVolumePathNameAndCachedMountPoint@CDriveLetterCache@@QEAAJPEBGW4AddToDriveLetterCache@@PEAG_KPEAPEAVCMountPoint@@@Z @ 0x1800BFAC0 (-GetVolumePathNameAndCachedMountPoint@CDriveLetterCache@@QEAAJPEBGW4AddToDriveLetterCache@@PEAG_.c)
 *     ?_WillRecycle@CRecycleBinBase@@IEAAJPEBG@Z @ 0x1800DAA24 (-_WillRecycle@CRecycleBinBase@@IEAAJPEBG@Z.c)
 *     PathIsInsideTemporaryFolderLongName @ 0x1800DB9F4 (PathIsInsideTemporaryFolderLongName.c)
 *     ?_PathIsEqualOrSubFolder@CStorageProviderRootsCache@@AEAA_NPEBG0PEAK@Z @ 0x18014F650 (-_PathIsEqualOrSubFolder@CStorageProviderRootsCache@@AEAA_NPEBG0PEAK@Z.c)
 *     GetFolderType @ 0x1801A1BA8 (GetFolderType.c)
 *     PathIsEqualOrSubFolder @ 0x1801ADB10 (PathIsEqualOrSubFolder.c)
 *     PathIsEqualOrSubFolderOfKnownFolders @ 0x1801ADB28 (PathIsEqualOrSubFolderOfKnownFolders.c)
 *     PathIsShortcutToProgram @ 0x1801C82C4 (PathIsShortcutToProgram.c)
 *     ?_CanRestoreWithHistoryVault@@YAJPEAUIUnknown@@PEAUIShellItemArray@@HPEAH@Z @ 0x1801EB400 (-_CanRestoreWithHistoryVault@@YAJPEAUIUnknown@@PEAUIShellItemArray@@HPEAH@Z.c)
 *     ?_IsAutoRunApplicationIcon@COpenCommand@@IEAA_NPEAUIShellItem@@PEBG@Z @ 0x1801ED560 (-_IsAutoRunApplicationIcon@COpenCommand@@IEAA_NPEAUIShellItem@@PEBG@Z.c)
 *     ILIsParentByPath @ 0x1801FEE88 (ILIsParentByPath.c)
 *     ?_RestoreSpecialFolder@CFolderCustomize@@AEAAHPEAUHWND__@@@Z @ 0x180202394 (-_RestoreSpecialFolder@CFolderCustomize@@AEAAHPEAUHWND__@@@Z.c)
 *     ?_IsForegroundAppRequestCD@CAutoPlayParams@@AEAAHXZ @ 0x180225064 (-_IsForegroundAppRequestCD@CAutoPlayParams@@AEAAHXZ.c)
 *     PathIsDefaultPictures @ 0x180230F14 (PathIsDefaultPictures.c)
 *     ?GetRecreatableRecycleBinKF@@YAJPEBGHPEAU_GUID@@@Z @ 0x180238C84 (-GetRecreatableRecycleBinKF@@YAJPEBGHPEAU_GUID@@@Z.c)
 *     ?IsRecycleBinKnownFolder@@YAHPEAUIKnownFolder@@PEAPEAG@Z @ 0x180238F80 (-IsRecycleBinKnownFolder@@YAHPEAUIKnownFolder@@PEAPEAG@Z.c)
 *     ?_ShouldShow@COpenFileLocationMenu@@AEAAHI@Z @ 0x18029246C (-_ShouldShow@COpenFileLocationMenu@@AEAAHI@Z.c)
 *     ?_FindRecycleBinByLocation@CRecycleBinManager@@AEAAJPEBGPEAPEAUIRecycleBin@@PEA_J@Z @ 0x180308434 (-_FindRecycleBinByLocation@CRecycleBinManager@@AEAAJPEBGPEAPEAUIRecycleBin@@PEA_J@Z.c)
 *     ?_AlreadyPresentInRegistrationList@CItemHandlerCache@@AEAAHPEAUIShellItem@@@Z @ 0x180329C0C (-_AlreadyPresentInRegistrationList@CItemHandlerCache@@AEAAHPEAUIShellItem@@@Z.c)
 *     ?_ExecuteSettingActivationContext@CExecuteAppIDAndActivationContext@@AEAAJPEBGPEAUIShellItem2@@AEBU_GUID@@@Z @ 0x18035EED8 (-_ExecuteSettingActivationContext@CExecuteAppIDAndActivationContext@@AEAAJPEBGPEAUIShellItem2@@A.c)
 *     ?_Drop@CFSDropTargetHelper@@AEAAJXZ @ 0x1803AA2CC (-_Drop@CFSDropTargetHelper@@AEAAJXZ.c)
 *     ?_FilesystemAdjustedDefaultEffect@CFSDropTarget@@AEAAKK@Z @ 0x1803AA794 (-_FilesystemAdjustedDefaultEffect@CFSDropTarget@@AEAAKK@Z.c)
 *     ?AvoidCurrentDirectory@@YAXPEBG@Z @ 0x1803B4940 (-AvoidCurrentDirectory@@YAXPEBG@Z.c)
 *     ?_GetItemDest@CFSTransfer@@AEAAJPEBGKPEAPEAUIShellItem@@@Z @ 0x1803BB20C (-_GetItemDest@CFSTransfer@@AEAAJPEBGKPEAPEAUIShellItem@@@Z.c)
 *     ?_IsAllowedRecycleBinOperation@CFSTransfer@@AEAAJW4SYNC_ROOT_OPERATION_FLAGS@FilePlaceholderHelper@Internal@Windows@@PEA_N@Z @ 0x1803BC18C (-_IsAllowedRecycleBinOperation@CFSTransfer@@AEAAJW4SYNC_ROOT_OPERATION_FLAGS@FilePlaceholderHelp.c)
 *     ?_ShouldAttemptHardLink@CFSTransfer@@AEAA_NPEAUIShellItem@@KK@Z @ 0x1803BDD38 (-_ShouldAttemptHardLink@CFSTransfer@@AEAA_NPEAUIShellItem@@KK@Z.c)
 *     ?_ShouldExcludeItem@CFSTransfer@@AEAAHPEAUIShellItem@@@Z @ 0x1803BDDA0 (-_ShouldExcludeItem@CFSTransfer@@AEAAHPEAUIShellItem@@@Z.c)
 *     ?_VerifyFilePlaceholderLocation@FilePlaceholderHelper@Internal@Windows@@YAJAEBU_GUID@@PEBG@Z @ 0x1803C8508 (-_VerifyFilePlaceholderLocation@FilePlaceholderHelper@Internal@Windows@@YAJAEBU_GUID@@PEBG@Z.c)
 *     ?_CreateKnownFolderPidl@CBackupLocationManager@@AEBAJPEBGPEAPEAU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x1803E237C (-_CreateKnownFolderPidl@CBackupLocationManager@@AEBAJPEBGPEAPEAU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 *     _IsDecendantOfKnownFolders @ 0x1803E2F70 (_IsDecendantOfKnownFolders.c)
 *     ?ShouldApplyBlueFoldersToFolder@@YA_NPEBG@Z @ 0x1803EECB8 (-ShouldApplyBlueFoldersToFolder@@YA_NPEBG@Z.c)
 *     ?GetFileData@CRecycleBinBase@@UEAAJPEBGPEAUtagDELETEDITEM@@@Z @ 0x1803FF8F0 (-GetFileData@CRecycleBinBase@@UEAAJPEBGPEAUtagDELETEDITEM@@@Z.c)
 *     ?PostDeleteItem@CRecycleBinBase@@UEAAJKPEAUIShellItem@@J0@Z @ 0x1803FFF60 (-PostDeleteItem@CRecycleBinBase@@UEAAJKPEAUIShellItem@@J0@Z.c)
 *     ?PostMoveItem@CRecycleBinBase@@UEAAJKPEAUIShellItem@@0PEBGJ0@Z @ 0x180400010 (-PostMoveItem@CRecycleBinBase@@UEAAJKPEAUIShellItem@@0PEBGJ0@Z.c)
 *     ?_CleanupTempFile@CRichPreviewBackgroundThreadData@@AEAAXXZ @ 0x18041340C (-_CleanupTempFile@CRichPreviewBackgroundThreadData@@AEAAXXZ.c)
 *     ILIsEqualByPath @ 0x180471CC0 (ILIsEqualByPath.c)
 *     ?Initialize@BannerData@Banners@FileExplorer@Windows@Microsoft@@QEAAJPEBG00@Z @ 0x1804D4A80 (-Initialize@BannerData@Banners@FileExplorer@Windows@Microsoft@@QEAAJPEBG00@Z.c)
 *     ?Matches@BannerData@Banners@FileExplorer@Windows@Microsoft@@QEAA_NPEAUISyncRootManager@@PEBG1@Z @ 0x1804D6A14 (-Matches@BannerData@Banners@FileExplorer@Windows@Microsoft@@QEAA_NPEAUISyncRootManager@@PEBG1@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x1800DF240 (__security_check_cookie.c)
 */

__int64 __fastcall PathComparePaths(WCHAR *lpString2, LPCWCH lpString1)
{
  unsigned int v3; // esi
  unsigned __int64 v4; // rdi
  unsigned __int64 v5; // rbx
  unsigned __int64 v6; // rax
  int v7; // edx
  const WCHAR *v9; // rax
  const WCHAR *v10; // rcx
  WCHAR pszPath[264]; // [rsp+30h] [rbp-238h] BYREF

  v3 = 1;
  if ( (unsigned __int64)lpString2 < 0x10000 )
  {
    if ( SHGetFolderPathW(0LL, (unsigned int)lpString2 | 0x4000, 0LL, 0, pszPath) < 0 )
      return v3;
    lpString2 = pszPath;
  }
  v4 = -1LL;
  v5 = -1LL;
  do
    ++v5;
  while ( lpString2[v5] );
  if ( v5 && lpString2[v5 - 1] == 92 )
    --v5;
  do
    ++v4;
  while ( lpString1[v4] );
  if ( v4 && lpString1[v4 - 1] == 92 )
    --v4;
  if ( v5 <= v4 )
  {
    v6 = v5;
    v7 = v4;
    if ( lpString1[v5] == 92 )
      v7 = v5;
    else
      v6 = v4;
    if ( v6 == v5 && CompareStringOrdinal(lpString1, v7, lpString2, v5, 1) == 2 )
    {
      if ( v5 >= v4 )
      {
        return 2;
      }
      else
      {
        v9 = &lpString1[v5 + 1];
        v10 = &lpString1[v4];
        while ( v9 < v10 && *v9 != 92 )
          ++v9;
        return v9 < v10 ? 8 : 12;
      }
    }
  }
  return v3;
}
