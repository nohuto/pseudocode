/*
 * XREFs of ?ClosePreviousBanner@Banner@Banners@FileExplorer@Windows@Microsoft@@QEAAXW4BannerVisibility@2345@@Z @ 0x18001864C
 * Callers:
 *     ?LayoutInitialized@BannerContainer@Banners@FileExplorer@Windows@Microsoft@@UEAAJXZ @ 0x180017F10 (-LayoutInitialized@BannerContainer@Banners@FileExplorer@Windows@Microsoft@@UEAAJXZ.c)
 *     ?OnDestroy@Banner@Banners@FileExplorer@Windows@Microsoft@@UEAAXXZ @ 0x180018380 (-OnDestroy@Banner@Banners@FileExplorer@Windows@Microsoft@@UEAAXXZ.c)
 *     ?Close@BannerContainer@Banners@FileExplorer@Windows@Microsoft@@UEAAJXZ @ 0x1804D17A0 (-Close@BannerContainer@Banners@FileExplorer@Windows@Microsoft@@UEAAJXZ.c)
 * Callees:
 *     ?NotifyAndToggleContainerVisibility@Banner@Banners@FileExplorer@Windows@Microsoft@@AEAAXW4BANNER_NOTIFICATION_EVENT@@W4BannerVisibility@2345@@Z @ 0x18001831C (-NotifyAndToggleContainerVisibility@Banner@Banners@FileExplorer@Windows@Microsoft@@AEAAXW4BANNER.c)
 */

__int64 __fastcall Microsoft::Windows::FileExplorer::Banners::Banner::ClosePreviousBanner(__int64 a1, unsigned int a2)
{
  __int64 result; // rax

  Microsoft::Windows::FileExplorer::Banners::Banner::NotifyAndToggleContainerVisibility(a1, 2LL, a2);
  result = 0LL;
  *(_WORD *)(a1 + 208) = 256;
  *(_QWORD *)(a1 + 200) = 0LL;
  *(_BYTE *)(a1 + 210) = 0;
  return result;
}
