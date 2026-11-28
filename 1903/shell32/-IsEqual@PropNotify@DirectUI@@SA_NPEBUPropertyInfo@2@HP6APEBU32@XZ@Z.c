/*
 * XREFs of ?IsEqual@PropNotify@DirectUI@@SA_NPEBUPropertyInfo@2@HP6APEBU32@XZ@Z @ 0x1800CB2A8
 * Callers:
 *     ?OnPropertyChanged@CDisplayElement@@UEAAXPEBUPropertyInfo@DirectUI@@HPEAVValue@3@1@Z @ 0x180008BE0 (-OnPropertyChanged@CDisplayElement@@UEAAXPEBUPropertyInfo@DirectUI@@HPEAVValue@3@1@Z.c)
 *     ?OnListenedPropertyChanged@BannerContainer@Banners@FileExplorer@Windows@Microsoft@@UEAAXPEAVElement@DirectUI@@PEBUPropertyInfo@7@HPEAVValue@7@2@Z @ 0x18000FB40 (-OnListenedPropertyChanged@BannerContainer@Banners@FileExplorer@Windows@Microsoft@@UEAAXPEAVElem.c)
 *     ?OnPropertyChanged@BannerV1@Banners@FileExplorer@Windows@Microsoft@@UEAAXPEBUPropertyInfo@DirectUI@@HPEAVValue@7@1@Z @ 0x18001A950 (-OnPropertyChanged@BannerV1@Banners@FileExplorer@Windows@Microsoft@@UEAAXPEBUPropertyInfo@Direct.c)
 *     ?OnPropertyChanged@CThumbnailControlHost@@MEAAXPEBUPropertyInfo@DirectUI@@HPEAVValue@3@1@Z @ 0x18001AA00 (-OnPropertyChanged@CThumbnailControlHost@@MEAAXPEBUPropertyInfo@DirectUI@@HPEAVValue@3@1@Z.c)
 *     ?OnListenedPropertyChanged@CProperTreeModuleInner@@UEAAXPEAVElement@DirectUI@@PEBUPropertyInfo@3@HPEAVValue@3@2@Z @ 0x1800CB230 (-OnListenedPropertyChanged@CProperTreeModuleInner@@UEAAXPEAVElement@DirectUI@@PEBUPropertyInfo@3.c)
 *     ?OnPropertyChanged@CCIDLabel@@UEAAXPEBUPropertyInfo@DirectUI@@HPEAVValue@3@1@Z @ 0x1800F3680 (-OnPropertyChanged@CCIDLabel@@UEAAXPEBUPropertyInfo@DirectUI@@HPEAVValue@3@1@Z.c)
 *     ?OnPropertyChanging@ViewControl@@UEAA_NPEBUPropertyInfo@DirectUI@@HPEAVValue@3@1@Z @ 0x1800F7640 (-OnPropertyChanging@ViewControl@@UEAA_NPEBUPropertyInfo@DirectUI@@HPEAVValue@3@1@Z.c)
 *     ?OnPropertyChanged@ViewControl@@UEAAXPEBUPropertyInfo@DirectUI@@HPEAVValue@3@1@Z @ 0x1800F91A0 (-OnPropertyChanged@ViewControl@@UEAAXPEBUPropertyInfo@DirectUI@@HPEAVValue@3@1@Z.c)
 *     ?OnListenedPropertyChanged@CAppControlsModuleInner@@UEAAXPEAVElement@DirectUI@@PEBUPropertyInfo@3@HPEAVValue@3@2@Z @ 0x1800FC970 (-OnListenedPropertyChanged@CAppControlsModuleInner@@UEAAXPEAVElement@DirectUI@@PEBUPropertyInfo@.c)
 *     ?OnListenedPropertyChanged@CSplitButton@@UEAAXPEAVElement@DirectUI@@PEBUPropertyInfo@3@HPEAVValue@3@2@Z @ 0x1800FEFF0 (-OnListenedPropertyChanged@CSplitButton@@UEAAXPEAVElement@DirectUI@@PEBUPropertyInfo@3@HPEAVValu.c)
 *     ?OnListenedPropertyChanged@ViewControl@@UEAAXPEAVElement@DirectUI@@PEBUPropertyInfo@3@HPEAVValue@3@2@Z @ 0x1800FF980 (-OnListenedPropertyChanged@ViewControl@@UEAAXPEAVElement@DirectUI@@PEBUPropertyInfo@3@HPEAVValue.c)
 *     ?OnPropertyChanged@ConflictItemTile@@UEAAXPEBUPropertyInfo@DirectUI@@HPEAVValue@3@1@Z @ 0x1802D6A70 (-OnPropertyChanged@ConflictItemTile@@UEAAXPEBUPropertyInfo@DirectUI@@HPEAVValue@3@1@Z.c)
 *     ?OnPropertyChanged@OperationTileElement@@UEAAXPEBUPropertyInfo@DirectUI@@HPEAVValue@3@1@Z @ 0x1802D6BF0 (-OnPropertyChanged@OperationTileElement@@UEAAXPEBUPropertyInfo@DirectUI@@HPEAVValue@3@1@Z.c)
 *     ?OnListenedPropertyChanging@ViewControl@@UEAA_NPEAVElement@DirectUI@@PEBUPropertyInfo@3@HPEAVValue@3@2@Z @ 0x180388940 (-OnListenedPropertyChanging@ViewControl@@UEAA_NPEAVElement@DirectUI@@PEBUPropertyInfo@3@HPEAVVal.c)
 *     ?OnListenedPropertyChanged@CControlPanelCategoryModuleInner@@UEAAXPEAVElement@DirectUI@@PEBUPropertyInfo@3@HPEAVValue@3@2@Z @ 0x1803F0A90 (-OnListenedPropertyChanged@CControlPanelCategoryModuleInner@@UEAAXPEAVElement@DirectUI@@PEBUProp.c)
 *     ?OnPropertyChanged@CEditElement@@UEAAXPEBUPropertyInfo@DirectUI@@HPEAVValue@3@1@Z @ 0x1803F5080 (-OnPropertyChanged@CEditElement@@UEAAXPEBUPropertyInfo@DirectUI@@HPEAVValue@3@1@Z.c)
 *     ?OnPropertyChanged@CheckButton@@UEAAXPEBUPropertyInfo@DirectUI@@HPEAVValue@3@1@Z @ 0x180440790 (-OnPropertyChanged@CheckButton@@UEAAXPEBUPropertyInfo@DirectUI@@HPEAVValue@3@1@Z.c)
 *     ?OnListenedPropertyChanged@CPrepareDiscDialog@@UEAAXPEAVElement@DirectUI@@PEBUPropertyInfo@3@HPEAVValue@3@2@Z @ 0x18047A990 (-OnListenedPropertyChanged@CPrepareDiscDialog@@UEAAXPEAVElement@DirectUI@@PEBUPropertyInfo@3@HPE.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x180118FC0 (_guard_dispatch_icall_nop.c)
 */

bool __fastcall DirectUI::PropNotify::IsEqual(
        const struct DirectUI::PropertyInfo *a1,
        int a2,
        const struct DirectUI::PropertyInfo *(*a3)(void))
{
  return a1 == a3() && (*((_DWORD *)a1 + 2) & 3) == a2;
}
