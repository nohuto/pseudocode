/*
 * XREFs of ??1?$unique_ptr@VBannerData@Banners@FileExplorer@Windows@Microsoft@@U?$default_delete@VBannerData@Banners@FileExplorer@Windows@Microsoft@@@wistd@@@wistd@@QAE@XZ @ 0x69D08B92
 * Callers:
 *     ?LoadSchema@BannerDataModel@Banners@FileExplorer@Windows@Microsoft@@MAEJXZ @ 0x69908DB0 (-LoadSchema@BannerDataModel@Banners@FileExplorer@Windows@Microsoft@@MAEJXZ.c)
 * Callees:
 *     ??3@YAXPAXABUnothrow_t@std@@@Z @ 0x6997C4DC (--3@YAXPAXABUnothrow_t@std@@@Z.c)
 *     ??1BannerData@Banners@FileExplorer@Windows@Microsoft@@QAE@XZ @ 0x69D08BB4 (--1BannerData@Banners@FileExplorer@Windows@Microsoft@@QAE@XZ.c)
 */

void __thiscall wistd::unique_ptr<Microsoft::Windows::FileExplorer::Banners::BannerData,wistd::default_delete<Microsoft::Windows::FileExplorer::Banners::BannerData>>::~unique_ptr<Microsoft::Windows::FileExplorer::Banners::BannerData,wistd::default_delete<Microsoft::Windows::FileExplorer::Banners::BannerData>>(
        Microsoft::Windows::FileExplorer::Banners::BannerData **this)
{
  Microsoft::Windows::FileExplorer::Banners::BannerData *v1; // esi

  v1 = *this;
  *this = 0;
  if ( v1 )
  {
    Microsoft::Windows::FileExplorer::Banners::BannerData::~BannerData(v1);
    operator delete(v1);
  }
}
