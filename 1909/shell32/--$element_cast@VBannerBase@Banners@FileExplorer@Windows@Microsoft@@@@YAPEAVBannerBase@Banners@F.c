/*
 * XREFs of ??$element_cast@VBannerBase@Banners@FileExplorer@Windows@Microsoft@@@@YAPEAVBannerBase@Banners@FileExplorer@Windows@Microsoft@@PEAVElement@DirectUI@@@Z @ 0x18001A76C
 * Callers:
 *     ?LayoutInitialized@BannerContainer@Banners@FileExplorer@Windows@Microsoft@@UEAAJXZ @ 0x180019940 (-LayoutInitialized@BannerContainer@Banners@FileExplorer@Windows@Microsoft@@UEAAJXZ.c)
 *     ?OnListenedPropertyChanged@BannerContainer@Banners@FileExplorer@Windows@Microsoft@@UEAAXPEAVElement@DirectUI@@PEBUPropertyInfo@7@HPEAVValue@7@2@Z @ 0x18001A570 (-OnListenedPropertyChanged@BannerContainer@Banners@FileExplorer@Windows@Microsoft@@UEAAXPEAVElem.c)
 *     ?Close@BannerContainer@Banners@FileExplorer@Windows@Microsoft@@UEAAJXZ @ 0x1805512E0 (-Close@BannerContainer@Banners@FileExplorer@Windows@Microsoft@@UEAAJXZ.c)
 * Callees:
 *     ??$IsSubclassOf@VButton@DirectUI@@@@YAHPEAVElement@DirectUI@@@Z @ 0x1800184AC (--$IsSubclassOf@VButton@DirectUI@@@@YAHPEAVElement@DirectUI@@@Z.c)
 */

__int64 __fastcall element_cast<Microsoft::Windows::FileExplorer::Banners::BannerBase>(__int64 a1)
{
  __int64 v1; // rbx

  v1 = 0LL;
  if ( a1 && (unsigned int)IsSubclassOf<DirectUI::Button>(a1) )
    return a1;
  return v1;
}
