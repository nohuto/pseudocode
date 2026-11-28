/*
 * XREFs of ??$element_cast@VHWNDElement@DirectUI@@@@YAPEAVHWNDElement@DirectUI@@PEAVElement@1@@Z @ 0x180021238
 * Callers:
 *     ?OnPropertyChanged@BannerV1@Banners@FileExplorer@Windows@Microsoft@@UEAAXPEBUPropertyInfo@DirectUI@@HPEAVValue@7@1@Z @ 0x18001F4A0 (-OnPropertyChanged@BannerV1@Banners@FileExplorer@Windows@Microsoft@@UEAAXPEBUPropertyInfo@Direct.c)
 *     ?UpdateLocation@SyncProviderRecycleBinLinks@@QEAAJPEAUIShellFolder@@@Z @ 0x180020068 (-UpdateLocation@SyncProviderRecycleBinLinks@@QEAAJPEAUIShellFolder@@@Z.c)
 *     ?GetPhysicalMinSize@BannerV1@Banners@FileExplorer@Windows@Microsoft@@UEAA?AUtagSIZE@@XZ @ 0x180021060 (-GetPhysicalMinSize@BannerV1@Banners@FileExplorer@Windows@Microsoft@@UEAA-AUtagSIZE@@XZ.c)
 *     ?LaunchConflictDialog@ConflictItemTile@@QEAAJXZ @ 0x180304C10 (-LaunchConflictDialog@ConflictItemTile@@QEAAJXZ.c)
 *     ?_ProcessBubbledOrDirectEvent@COperationStatusTile@@AEAA_NPEBUEvent@DirectUI@@@Z @ 0x1803134D8 (-_ProcessBubbledOrDirectEvent@COperationStatusTile@@AEAA_NPEBUEvent@DirectUI@@@Z.c)
 *     ?_OnInitDialog@IndividualConflictsDialogHWNDElement@@AEAA_J_K_J@Z @ 0x18046DC9C (-_OnInitDialog@IndividualConflictsDialogHWNDElement@@AEAA_J_K_J@Z.c)
 *     ?_GetTopLevelHWND@ConflictItemElement@@AEAAPEAUHWND__@@XZ @ 0x1804A86D4 (-_GetTopLevelHWND@ConflictItemElement@@AEAAPEAUHWND__@@XZ.c)
 *     ?DUI_GetDTFormatFlags@@YAIPEAVElement@DirectUI@@W4CONTENTALIGNTODTOPTIONS@@W4DUI_COORDINATES_SYSTEM@@@Z @ 0x18055EB34 (-DUI_GetDTFormatFlags@@YAIPEAVElement@DirectUI@@W4CONTENTALIGNTODTOPTIONS@@W4DUI_COORDINATES_SYS.c)
 *     ?SetBodyTextHeight@BannerV1@Banners@FileExplorer@Windows@Microsoft@@AEAAJPEAVElement@DirectUI@@H@Z @ 0x18057AC80 (-SetBodyTextHeight@BannerV1@Banners@FileExplorer@Windows@Microsoft@@AEAAJPEAVElement@DirectUI@@H.c)
 *     ?UpdateImages@BannerV1@Banners@FileExplorer@Windows@Microsoft@@AEAAXXZ @ 0x18057B31C (-UpdateImages@BannerV1@Banners@FileExplorer@Windows@Microsoft@@AEAAXXZ.c)
 *     ?GetPhysicalMinSize@BannerKFM@Banners@FileExplorer@Windows@Microsoft@@UEAA?AUtagSIZE@@XZ @ 0x18057BA80 (-GetPhysicalMinSize@BannerKFM@Banners@FileExplorer@Windows@Microsoft@@UEAA-AUtagSIZE@@XZ.c)
 * Callees:
 *     ??$IsSubclassOf@VHWNDElement@DirectUI@@@@YAHPEAVElement@DirectUI@@@Z @ 0x18002126C (--$IsSubclassOf@VHWNDElement@DirectUI@@@@YAHPEAVElement@DirectUI@@@Z.c)
 */

__int64 __fastcall element_cast<DirectUI::HWNDElement>(__int64 a1)
{
  __int64 v1; // rbx

  v1 = 0LL;
  if ( a1 && (unsigned int)IsSubclassOf<DirectUI::HWNDElement>() )
    return a1;
  return v1;
}
