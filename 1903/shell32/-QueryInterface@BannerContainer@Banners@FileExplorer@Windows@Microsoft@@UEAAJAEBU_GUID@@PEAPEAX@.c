/*
 * XREFs of ?QueryInterface@BannerContainer@Banners@FileExplorer@Windows@Microsoft@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x18001A380
 * Callers:
 *     ?QueryInterface@BannerContainer@Banners@FileExplorer@Windows@Microsoft@@WMI@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x180126A60 (-QueryInterface@BannerContainer@Banners@FileExplorer@Windows@Microsoft@@WMI@EAAJAEBU_GUID@@PEAPE.c)
 *     ?QueryInterface@BannerContainer@Banners@FileExplorer@Windows@Microsoft@@WNA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x180126A70 (-QueryInterface@BannerContainer@Banners@FileExplorer@Windows@Microsoft@@WNA@EAAJAEBU_GUID@@PEAPE.c)
 *     ?QueryInterface@BannerContainer@Banners@FileExplorer@Windows@Microsoft@@WOA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x180126A80 (-QueryInterface@BannerContainer@Banners@FileExplorer@Windows@Microsoft@@WOA@EAAJAEBU_GUID@@PEAPE.c)
 *     ?QueryInterface@BannerContainer@Banners@FileExplorer@Windows@Microsoft@@WOI@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x180126A90 (-QueryInterface@BannerContainer@Banners@FileExplorer@Windows@Microsoft@@WOI@EAAJAEBU_GUID@@PEAPE.c)
 *     ?QueryInterface@BannerContainer@Banners@FileExplorer@Windows@Microsoft@@WPI@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x180126AA0 (-QueryInterface@BannerContainer@Banners@FileExplorer@Windows@Microsoft@@WPI@EAAJAEBU_GUID@@PEAPE.c)
 * Callees:
 *     ?QueryInterface@CFrameModule@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x1800C0E90 (-QueryInterface@CFrameModule@@UEAAJAEBU_GUID@@PEAPEAX@Z.c)
 */

HRESULT __fastcall Microsoft::Windows::FileExplorer::Banners::BannerContainer::QueryInterface(
        Microsoft::Windows::FileExplorer::Banners::BannerContainer *this,
        IID *riid,
        void **ppv)
{
  HRESULT result; // eax

  result = QISearch(this, &stru_18056AE10, riid, ppv);
  if ( result < 0 )
    return CFrameModule::QueryInterface(this, riid, ppv);
  return result;
}
