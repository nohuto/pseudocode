/*
 * XREFs of ?GetInstance@BannerDataModel@Banners@FileExplorer@Windows@Microsoft@@SAPEAV12345@XZ @ 0x180017C50
 * Callers:
 *     ?UpdateLocation@Banner@Banners@FileExplorer@Windows@Microsoft@@QEAAJPEAUIShellFolder@@@Z @ 0x18001844C (-UpdateLocation@Banner@Banners@FileExplorer@Windows@Microsoft@@QEAAJPEAUIShellFolder@@@Z.c)
 *     ?_OnFinalInitialize@CDesktopBrowser@@IEAAX_J@Z @ 0x180416C90 (-_OnFinalInitialize@CDesktopBrowser@@IEAAX_J@Z.c)
 * Callees:
 *     ?EnsureReady@BannerDataModel@Banners@FileExplorer@Windows@Microsoft@@AEAAJK@Z @ 0x180018B20 (-EnsureReady@BannerDataModel@Banners@FileExplorer@Windows@Microsoft@@AEAAJK@Z.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800DF5F0 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 */

struct Microsoft::Windows::FileExplorer::Banners::BannerDataModel *Microsoft::Windows::FileExplorer::Banners::BannerDataModel::GetInstance(
        void)
{
  Microsoft::Windows::FileExplorer::Banners::BannerDataModel *v0; // rbx
  Microsoft::Windows::FileExplorer::Banners::BannerDataModel *v2; // rax

  AcquireSRWLockExclusive(&Microsoft::Windows::FileExplorer::Banners::BannerDataModel::s_srwLockInstance);
  v0 = Microsoft::Windows::FileExplorer::Banners::BannerDataModel::s_instance;
  if ( !Microsoft::Windows::FileExplorer::Banners::BannerDataModel::s_instance )
  {
    v2 = (Microsoft::Windows::FileExplorer::Banners::BannerDataModel *)operator new(
                                                                         0x70uLL,
                                                                         (const struct std::nothrow_t *)&std::nothrow);
    v0 = v2;
    if ( v2 )
    {
      *(_QWORD *)v2 = &Microsoft::Windows::FileExplorer::Banners::BannerDataModel::`vftable';
      *((_QWORD *)v2 + 1) = 0LL;
      *((_QWORD *)v2 + 2) = 0LL;
      *((_QWORD *)v2 + 3) = 0LL;
      *((_QWORD *)v2 + 4) = 0LL;
      *((_QWORD *)v2 + 5) = 0LL;
      *((_QWORD *)v2 + 6) = 0LL;
      *((_QWORD *)v2 + 7) = 0LL;
      *((_QWORD *)v2 + 8) = 0LL;
      *((_QWORD *)v2 + 9) = 0LL;
      *((_DWORD *)v2 + 21) = -1;
      *((_WORD *)v2 + 40) = 0;
      *((_DWORD *)v2 + 22) = 150;
      *((_QWORD *)v2 + 12) = 0LL;
      *((_WORD *)v2 + 52) = 0;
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
