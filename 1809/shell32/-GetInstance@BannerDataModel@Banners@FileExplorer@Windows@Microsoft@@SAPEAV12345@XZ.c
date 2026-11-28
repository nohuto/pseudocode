/*
 * XREFs of ?GetInstance@BannerDataModel@Banners@FileExplorer@Windows@Microsoft@@SAPEAV12345@XZ @ 0x18007BE2C
 * Callers:
 *     ?UpdateLocation@Banner@Banners@FileExplorer@Windows@Microsoft@@QEAAJPEAUIShellFolder@@@Z @ 0x1800115D0 (-UpdateLocation@Banner@Banners@FileExplorer@Windows@Microsoft@@QEAAJPEAUIShellFolder@@@Z.c)
 *     ?_OnFinalInitialize@CDesktopBrowser@@IEAAX_J@Z @ 0x18007BD80 (-_OnFinalInitialize@CDesktopBrowser@@IEAAX_J@Z.c)
 * Callees:
 *     ?EnsureReady@BannerDataModel@Banners@FileExplorer@Windows@Microsoft@@AEAAJK@Z @ 0x18007D4A4 (-EnsureReady@BannerDataModel@Banners@FileExplorer@Windows@Microsoft@@AEAAJK@Z.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18010E068 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 */

struct Microsoft::Windows::FileExplorer::Banners::BannerDataModel *Microsoft::Windows::FileExplorer::Banners::BannerDataModel::GetInstance(
        void)
{
  Microsoft::Windows::FileExplorer::Banners::BannerDataModel *v0; // rbx
  Microsoft::Windows::FileExplorer::Banners::BannerDataModel *v1; // rax

  AcquireSRWLockExclusive(&Microsoft::Windows::FileExplorer::Banners::BannerDataModel::s_srwLockInstance);
  v0 = Microsoft::Windows::FileExplorer::Banners::BannerDataModel::s_instance;
  if ( !Microsoft::Windows::FileExplorer::Banners::BannerDataModel::s_instance )
  {
    v1 = (Microsoft::Windows::FileExplorer::Banners::BannerDataModel *)operator new(
                                                                         0x70uLL,
                                                                         (const struct std::nothrow_t *)&std::nothrow);
    v0 = v1;
    if ( v1 )
    {
      *(_QWORD *)v1 = &Microsoft::Windows::FileExplorer::Banners::BannerDataModel::`vftable';
      *((_QWORD *)v1 + 1) = 0LL;
      *((_QWORD *)v1 + 2) = 0LL;
      *((_QWORD *)v1 + 3) = 0LL;
      *((_QWORD *)v1 + 4) = 0LL;
      *((_QWORD *)v1 + 5) = 0LL;
      *((_QWORD *)v1 + 6) = 0LL;
      *((_QWORD *)v1 + 7) = 0LL;
      *((_QWORD *)v1 + 8) = 0LL;
      *((_QWORD *)v1 + 9) = 0LL;
      *((_DWORD *)v1 + 21) = -1;
      *((_WORD *)v1 + 40) = 0;
      *((_DWORD *)v1 + 22) = 150;
      *((_QWORD *)v1 + 12) = 0LL;
      *((_WORD *)v1 + 52) = 0;
    }
    else
    {
      v0 = 0LL;
    }
    Microsoft::Windows::FileExplorer::Banners::BannerDataModel::s_instance = v0;
    if ( v0 )
    {
      Microsoft::Windows::FileExplorer::Banners::BannerDataModel::EnsureReady(v0, 0);
      v0 = Microsoft::Windows::FileExplorer::Banners::BannerDataModel::s_instance;
    }
  }
  ReleaseSRWLockExclusive(&Microsoft::Windows::FileExplorer::Banners::BannerDataModel::s_srwLockInstance);
  return v0;
}
