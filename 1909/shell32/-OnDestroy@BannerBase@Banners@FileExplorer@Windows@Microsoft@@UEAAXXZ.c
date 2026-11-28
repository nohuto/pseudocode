/*
 * XREFs of ?OnDestroy@BannerBase@Banners@FileExplorer@Windows@Microsoft@@UEAAXXZ @ 0x180556640
 * Callers:
 *     <none>
 * Callees:
 *     ?ClosePreviousBanner@BannerBase@Banners@FileExplorer@Windows@Microsoft@@QEAAXW4BannerVisibility@2345@@Z @ 0x18001A658 (-ClosePreviousBanner@BannerBase@Banners@FileExplorer@Windows@Microsoft@@QEAAXW4BannerVisibility@.c)
 */

void __fastcall Microsoft::Windows::FileExplorer::Banners::BannerBase::OnDestroy(
        Microsoft::Windows::FileExplorer::Banners::BannerBase *this)
{
  Microsoft::Windows::FileExplorer::Banners::BannerBase::ClosePreviousBanner((__int64)this, 3u);
  DirectUI::Element::OnDestroy(this);
}
