/*
 * XREFs of ??1ValueRef@@QAE@XZ @ 0x698BACA9
 * Callers:
 *     ?OnListenedPropertyChanged@BannerContainer@Banners@FileExplorer@Windows@Microsoft@@UAEXPAVElement@DirectUI@@PBUPropertyInfo@7@HPAVValue@7@2@Z @ 0x698B7410 (-OnListenedPropertyChanged@BannerContainer@Banners@FileExplorer@Windows@Microsoft@@UAEXPAVElemen.c)
 *     ?OnPropertyChanged@BannerV1@Banners@FileExplorer@Windows@Microsoft@@UAEXPBUPropertyInfo@DirectUI@@HPAVValue@7@1@Z @ 0x698B9680 (-OnPropertyChanged@BannerV1@Banners@FileExplorer@Windows@Microsoft@@UAEXPBUPropertyInfo@DirectUI.c)
 *     ?_ComputeBoundedSize@CDUISizerElement@@AAEHH@Z @ 0x698BABA5 (-_ComputeBoundedSize@CDUISizerElement@@AAEHH@Z.c)
 *     ?GetPhysicalMinSize@BannerV1@Banners@FileExplorer@Windows@Microsoft@@UAE?AUtagSIZE@@XZ @ 0x698D9F20 (-GetPhysicalMinSize@BannerV1@Banners@FileExplorer@Windows@Microsoft@@UAE-AUtagSIZE@@XZ.c)
 *     ?SetAccessibleText@ConflictItemTile@@AAEJXZ @ 0x69B2124F (-SetAccessibleText@ConflictItemTile@@AAEJXZ.c)
 *     ?UpdateImages@BannerV1@Banners@FileExplorer@Windows@Microsoft@@AAEXXZ @ 0x69D07435 (-UpdateImages@BannerV1@Banners@FileExplorer@Windows@Microsoft@@AAEXXZ.c)
 *     ?GetPhysicalMinSize@BannerKFM@Banners@FileExplorer@Windows@Microsoft@@UAE?AUtagSIZE@@XZ @ 0x69D07900 (-GetPhysicalMinSize@BannerKFM@Banners@FileExplorer@Windows@Microsoft@@UAE-AUtagSIZE@@XZ.c)
 * Callees:
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

void __thiscall ValueRef::~ValueRef(DirectUI::Value **this)
{
  DirectUI::Value *v1; // ecx

  v1 = *this;
  if ( v1 )
    DirectUI::Value::Release(v1);
}
