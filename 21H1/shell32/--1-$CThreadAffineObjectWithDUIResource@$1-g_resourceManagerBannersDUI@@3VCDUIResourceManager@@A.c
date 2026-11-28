/*
 * XREFs of ??1?$CThreadAffineObjectWithDUIResource@$1?g_resourceManagerBannersDUI@@3VCDUIResourceManager@@A@@QAE@XZ @ 0x69974356
 * Callers:
 *     ??0BannerContainer@Banners@FileExplorer@Windows@Microsoft@@QAE@XZ @ 0x698DB4FF (--0BannerContainer@Banners@FileExplorer@Windows@Microsoft@@QAE@XZ.c)
 * Callees:
 *     ?UninitThread@CDUIResourceManager@@QAEXXZ @ 0x698F17D4 (-UninitThread@CDUIResourceManager@@QAEXXZ.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

void __thiscall CThreadAffineObjectWithDUIResource<&CDUIResourceManager g_resourceManagerBannersDUI>::~CThreadAffineObjectWithDUIResource<&CDUIResourceManager g_resourceManagerBannersDUI>(
        int *this)
{
  if ( *this >= 0 )
  {
    CDUIResourceManager::UninitThread(g_resourceManagerBannersDUI);
    *this = -2147024875;
  }
}
