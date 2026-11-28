/*
 * XREFs of ?_OnFinalInitialize@CDesktopBrowser@@IEAAX_J@Z @ 0x18007BD80
 * Callers:
 *     ?_WndProcBS@CDesktopBrowser@@IEAA_JPEAUHWND__@@I_K_J@Z @ 0x180069420 (-_WndProcBS@CDesktopBrowser@@IEAA_JPEAUHWND__@@I_K_J@Z.c)
 * Callees:
 *     SHUpdateRecycleBinIcon @ 0x18007BD40 (SHUpdateRecycleBinIcon.c)
 *     ?GetInstance@BannerDataModel@Banners@FileExplorer@Windows@Microsoft@@SAPEAV12345@XZ @ 0x18007BE2C (-GetInstance@BannerDataModel@Banners@FileExplorer@Windows@Microsoft@@SAPEAV12345@XZ.c)
 *     ?ReportUsageToService@?$Feature@U__WilFeatureTraits_Feature_FileExplorerDarkTheme@@@wil@@CAX_NW4ReportingKind@2@_K@Z @ 0x18009FA20 (-ReportUsageToService@-$Feature@U__WilFeatureTraits_Feature_FileExplorerDarkTheme@@@wil@@CAX_NW4.c)
 */

void __fastcall CDesktopBrowser::_OnFinalInitialize(CDesktopBrowser *this, LPARAM a2)
{
  __int64 v4; // rcx
  __int64 v5; // rcx

  if ( !*((_BYTE *)this + 686) )
  {
    *((_BYTE *)this + 686) = 1;
    SetTimer(*((HWND *)this + 17), 2uLL, 0x493E0u, 0LL);
    SHUpdateRecycleBinIcon();
    Microsoft::Windows::FileExplorer::Banners::BannerDataModel::GetInstance();
    wil::Feature<__WilFeatureTraits_Feature_FileExplorerDarkTheme>::ReportUsageToService(v4, 0LL);
    LOBYTE(v5) = 1;
    AllowDarkModeForApp(v5);
    SendMessageW(*((HWND *)this + 17), 0x455u, 0LL, 0LL);
  }
  PostMessageW(*((HWND *)this + 28), 0x574u, 0LL, a2);
}
