/*
 * XREFs of Shell_GetImageLists @ 0x18008E970
 * Callers:
 *     ?_RecordingPrshtInit@CCDBurn@@AEAAXPEAUHWND__@@@Z @ 0x180170748 (-_RecordingPrshtInit@CCDBurn@@AEAAXPEAUHWND__@@@Z.c)
 *     ?ScanDskW_OnInitDialog@@YAHPEAUHWND__@@@Z @ 0x1801B3238 (-ScanDskW_OnInitDialog@@YAHPEAUHWND__@@@Z.c)
 *     DrawMenuItem @ 0x1801C2E10 (DrawMenuItem.c)
 *     ?_BrowseForFolderOnBFSFInitDlg@@YAHPEAUHWND__@@0_J@Z @ 0x180213998 (-_BrowseForFolderOnBFSFInitDlg@@YAHPEAUHWND__@@0_J@Z.c)
 *     ?_ExtractW@CExtractIcon@@UEAAJPEBGIPEAPEAUHICON__@@1I@Z @ 0x180219110 (-_ExtractW@CExtractIcon@@UEAAJPEBGIPEAPEAUHICON__@@1I@Z.c)
 *     ?GetIcon@CFileSystemDriveProps@@UEAAJPEAPEAUHICON__@@@Z @ 0x1802334A0 (-GetIcon@CFileSystemDriveProps@@UEAAJPEAPEAUHICON__@@@Z.c)
 *     ?GetIcon@CAutoplayDeviceHandler@@UEAAJHPEAPEAUHICON__@@@Z @ 0x1802B23A0 (-GetIcon@CAutoplayDeviceHandler@@UEAAJHPEAPEAUHICON__@@@Z.c)
 *     ?_InitLVFooter@CListViewHost@@AEAAJPEAUIListViewFooter@@@Z @ 0x1803A3C28 (-_InitLVFooter@CListViewHost@@AEAAJPEAUIListViewFooter@@@Z.c)
 *     ?_InitializeListView@CLocalRecycleBinPropDlg@@AEAAXXZ @ 0x1803E4A14 (-_InitializeListView@CLocalRecycleBinPropDlg@@AEAAXXZ.c)
 *     ?SetSmallIcon@@YAHPEAVCFilePropSheetPage@@PEAUIAssocInfo@@H@Z @ 0x1803E88F0 (-SetSmallIcon@@YAHPEAVCFilePropSheetPage@@PEAUIAssocInfo@@H@Z.c)
 *     ?_GetProgIDDocIcon@CFTAssocInfo@@IEAAJHPEAH@Z @ 0x18040EC88 (-_GetProgIDDocIcon@CFTAssocInfo@@IEAAJHPEAH@Z.c)
 * Callees:
 *     FileIconInit @ 0x18008E9E0 (FileIconInit.c)
 *     ?_IsSHILInited@@YAHXZ @ 0x18008EF2C (-_IsSHILInited@@YAHXZ.c)
 */

BOOL __stdcall Shell_GetImageLists(HIMAGELIST *phiml, HIMAGELIST *phimlSmall)
{
  __int64 v4; // rdx
  HIMAGELIST v5; // rcx
  HIMAGELIST *v6; // rax
  BOOL result; // eax

  if ( phiml )
    *phiml = 0LL;
  if ( phimlSmall )
    *phimlSmall = 0LL;
  if ( (unsigned int)_IsSHILInited() || (FileIconInit(1LL), result = _IsSHILInited()) )
  {
    if ( phiml )
    {
      v6 = (HIMAGELIST *)Global_WindowsStorage_Untyped_rgshil(v5, v4);
      v5 = *v6;
      *phiml = *v6;
    }
    if ( phimlSmall )
      *phimlSmall = *(HIMAGELIST *)(Global_WindowsStorage_Untyped_rgshil(v5, v4) + 8);
    return 1;
  }
  return result;
}
