/*
 * XREFs of ??1?$CThreadAffineObjectWithDUIResource@$1?g_resourceManagerBannersDUI@@3VCDUIResourceManager@@A@@QEAA@XZ @ 0x18057C0A0
 * Callers:
 *     _Microsoft::Windows::FileExplorer::Banners::BannerContainer::BannerContainer_::_1_::dtor$0 @ 0x18013C814 (_Microsoft--Windows--FileExplorer--Banners--BannerContainer--BannerContainer_--_1_--dtor$0.c)
 * Callees:
 *     ?UninitThread@CDUIResourceManager@@QEAAXXZ @ 0x18050DA08 (-UninitThread@CDUIResourceManager@@QEAAXXZ.c)
 */

void __fastcall CThreadAffineObjectWithDUIResource<&CDUIResourceManager g_resourceManagerBannersDUI>::~CThreadAffineObjectWithDUIResource<&CDUIResourceManager g_resourceManagerBannersDUI>(
        int *a1)
{
  if ( *a1 >= 0 )
  {
    CDUIResourceManager::UninitThread(g_resourceManagerBannersDUI);
    *a1 = -2147024875;
  }
}
