/*
 * XREFs of ?OnDestroy@Banner@Banners@FileExplorer@Windows@Microsoft@@UEAAXXZ @ 0x18054DCD0
 * Callers:
 *     <none>
 * Callees:
 *     ?ClosePreviousBanner@Banner@Banners@FileExplorer@Windows@Microsoft@@QEAAXW4BannerVisibility@2345@@Z @ 0x180011EF8 (-ClosePreviousBanner@Banner@Banners@FileExplorer@Windows@Microsoft@@QEAAXW4BannerVisibility@2345.c)
 */

void __fastcall Microsoft::Windows::FileExplorer::Banners::Banner::OnDestroy(
        Microsoft::Windows::FileExplorer::Banners::Banner *this)
{
  Microsoft::Windows::FileExplorer::Banners::Banner::ClosePreviousBanner((__int64)this, 3u);
  DirectUI::Element::OnDestroy(this);
}
