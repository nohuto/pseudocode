/*
 * XREFs of ??$element_cast@VBannerBase@Banners@FileExplorer@Windows@Microsoft@@@@YGPAVBannerBase@Banners@FileExplorer@Windows@Microsoft@@PAVElement@DirectUI@@@Z @ 0x698DABE2
 * Callers:
 *     ?OnListenedPropertyChanged@BannerContainer@Banners@FileExplorer@Windows@Microsoft@@UAEXPAVElement@DirectUI@@PBUPropertyInfo@7@HPAVValue@7@2@Z @ 0x698B7410 (-OnListenedPropertyChanged@BannerContainer@Banners@FileExplorer@Windows@Microsoft@@UAEXPAVElemen.c)
 *     ?LayoutInitialized@BannerContainer@Banners@FileExplorer@Windows@Microsoft@@UAGJXZ @ 0x698DA530 (-LayoutInitialized@BannerContainer@Banners@FileExplorer@Windows@Microsoft@@UAGJXZ.c)
 *     ?Close@BannerContainer@Banners@FileExplorer@Windows@Microsoft@@UAGJXZ @ 0x69D07F90 (-Close@BannerContainer@Banners@FileExplorer@Windows@Microsoft@@UAGJXZ.c)
 * Callees:
 *     ??$IsSubclassOf@VButton@DirectUI@@@@YGHPAVElement@DirectUI@@@Z @ 0x698DABFE (--$IsSubclassOf@VButton@DirectUI@@@@YGHPAVElement@DirectUI@@@Z.c)
 */

void *__thiscall element_cast<Microsoft::Windows::FileExplorer::Banners::BannerBase>(void *this)
{
  int v2; // edi

  v2 = 0;
  if ( this && IsSubclassOf<DirectUI::Button>() )
    return this;
  return (void *)v2;
}
