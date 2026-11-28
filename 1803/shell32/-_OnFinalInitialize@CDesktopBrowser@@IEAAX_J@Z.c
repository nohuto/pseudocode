/*
 * XREFs of ?_OnFinalInitialize@CDesktopBrowser@@IEAAX_J@Z @ 0x180416C90
 * Callers:
 *     ?_WndProcBS@CDesktopBrowser@@IEAA_JPEAUHWND__@@I_K_J@Z @ 0x180076860 (-_WndProcBS@CDesktopBrowser@@IEAA_JPEAUHWND__@@I_K_J@Z.c)
 * Callees:
 *     ?GetInstance@BannerDataModel@Banners@FileExplorer@Windows@Microsoft@@SAPEAV12345@XZ @ 0x180017C50 (-GetInstance@BannerDataModel@Banners@FileExplorer@Windows@Microsoft@@SAPEAV12345@XZ.c)
 *     SHUpdateRecycleBinIcon @ 0x180239BE0 (SHUpdateRecycleBinIcon.c)
 */

void __fastcall CDesktopBrowser::_OnFinalInitialize(CDesktopBrowser *this, LPARAM a2)
{
  if ( !*((_BYTE *)this + 694) )
  {
    *((_BYTE *)this + 694) = 1;
    SetTimer(*((HWND *)this + 17), 2uLL, 0x493E0u, 0LL);
    SHUpdateRecycleBinIcon();
    Microsoft::Windows::FileExplorer::Banners::BannerDataModel::GetInstance();
    SendMessageW(*((HWND *)this + 17), 0x455u, 0LL, 0LL);
  }
  PostMessageW(*((HWND *)this + 28), 0x574u, 0LL, a2);
}
