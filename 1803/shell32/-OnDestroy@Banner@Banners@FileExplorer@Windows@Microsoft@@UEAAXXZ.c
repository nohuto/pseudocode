/*
 * XREFs of ?OnDestroy@Banner@Banners@FileExplorer@Windows@Microsoft@@UEAAXXZ @ 0x180018380
 * Callers:
 *     <none>
 * Callees:
 *     ?ClosePreviousBanner@Banner@Banners@FileExplorer@Windows@Microsoft@@QEAAXW4BannerVisibility@2345@@Z @ 0x18001864C (-ClosePreviousBanner@Banner@Banners@FileExplorer@Windows@Microsoft@@QEAAXW4BannerVisibility@2345.c)
 */

void __fastcall Microsoft::Windows::FileExplorer::Banners::Banner::OnDestroy(
        Microsoft::Windows::FileExplorer::Banners::Banner *this)
{
  Microsoft::Windows::FileExplorer::Banners::Banner::ClosePreviousBanner(this, 3LL);
  DirectUI::Element::OnDestroy(this);
}
