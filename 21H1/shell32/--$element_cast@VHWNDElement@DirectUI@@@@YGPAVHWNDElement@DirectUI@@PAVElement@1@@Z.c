/*
 * XREFs of ??$element_cast@VHWNDElement@DirectUI@@@@YGPAVHWNDElement@DirectUI@@PAVElement@1@@Z @ 0x698DA087
 * Callers:
 *     ?OnPropertyChanged@BannerV1@Banners@FileExplorer@Windows@Microsoft@@UAEXPBUPropertyInfo@DirectUI@@HPAVValue@7@1@Z @ 0x698B9680 (-OnPropertyChanged@BannerV1@Banners@FileExplorer@Windows@Microsoft@@UAEXPBUPropertyInfo@DirectUI.c)
 *     ?GetPhysicalMinSize@BannerV1@Banners@FileExplorer@Windows@Microsoft@@UAE?AUtagSIZE@@XZ @ 0x698D9F20 (-GetPhysicalMinSize@BannerV1@Banners@FileExplorer@Windows@Microsoft@@UAE-AUtagSIZE@@XZ.c)
 *     ?UpdateLocation@SyncProviderRecycleBinLinks@@QAEJPAUIShellFolder@@@Z @ 0x698DAC71 (-UpdateLocation@SyncProviderRecycleBinLinks@@QAEJPAUIShellFolder@@@Z.c)
 *     ?LaunchConflictDialog@ConflictItemTile@@QAEJXZ @ 0x69B1E174 (-LaunchConflictDialog@ConflictItemTile@@QAEJXZ.c)
 *     ?_ProcessBubbledOrDirectEvent@COperationStatusTile@@AAE_NPBUEvent@DirectUI@@@Z @ 0x69B28ADA (-_ProcessBubbledOrDirectEvent@COperationStatusTile@@AAE_NPBUEvent@DirectUI@@@Z.c)
 *     ?_OnInitDialog@IndividualConflictsDialogHWNDElement@@AAEJIJ@Z @ 0x69C35263 (-_OnInitDialog@IndividualConflictsDialogHWNDElement@@AAEJIJ@Z.c)
 *     ?_GetTopLevelHWND@ConflictItemElement@@AAEPAUHWND__@@XZ @ 0x69C61105 (-_GetTopLevelHWND@ConflictItemElement@@AAEPAUHWND__@@XZ.c)
 *     ?DUI_GetDTFormatFlags@@YGIPAVElement@DirectUI@@W4CONTENTALIGNTODTOPTIONS@@W4DUI_COORDINATES_SYSTEM@@@Z @ 0x69CF1DA4 (-DUI_GetDTFormatFlags@@YGIPAVElement@DirectUI@@W4CONTENTALIGNTODTOPTIONS@@W4DUI_COORDINATES_SYST.c)
 *     ?SetBodyTextHeight@BannerV1@Banners@FileExplorer@Windows@Microsoft@@AAEJPAVElement@DirectUI@@H@Z @ 0x69D06F84 (-SetBodyTextHeight@BannerV1@Banners@FileExplorer@Windows@Microsoft@@AAEJPAVElement@DirectUI@@H@Z.c)
 *     ?UpdateImages@BannerV1@Banners@FileExplorer@Windows@Microsoft@@AAEXXZ @ 0x69D07435 (-UpdateImages@BannerV1@Banners@FileExplorer@Windows@Microsoft@@AAEXXZ.c)
 *     ?GetPhysicalMinSize@BannerKFM@Banners@FileExplorer@Windows@Microsoft@@UAE?AUtagSIZE@@XZ @ 0x69D07900 (-GetPhysicalMinSize@BannerKFM@Banners@FileExplorer@Windows@Microsoft@@UAE-AUtagSIZE@@XZ.c)
 * Callees:
 *     ??$IsSubclassOf@VHWNDElement@DirectUI@@@@YGHPAVElement@DirectUI@@@Z @ 0x698DA0A3 (--$IsSubclassOf@VHWNDElement@DirectUI@@@@YGHPAVElement@DirectUI@@@Z.c)
 */

void *__thiscall element_cast<DirectUI::HWNDElement>(void *this)
{
  int v2; // edi

  v2 = 0;
  if ( this && IsSubclassOf<DirectUI::HWNDElement>() )
    return this;
  return (void *)v2;
}
