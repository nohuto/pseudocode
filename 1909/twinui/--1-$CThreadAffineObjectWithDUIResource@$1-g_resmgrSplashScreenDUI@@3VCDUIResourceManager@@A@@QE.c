/*
 * XREFs of ??1?$CThreadAffineObjectWithDUIResource@$1?g_resmgrSplashScreenDUI@@3VCDUIResourceManager@@A@@QEAA@XZ @ 0x1803E7A70
 * Callers:
 *     _CSplashScreenUIController::CSplashScreenUIController_::_1_::dtor$2 @ 0x1803E7995 (_CSplashScreenUIController--CSplashScreenUIController_--_1_--dtor$2.c)
 * Callees:
 *     ?UninitThread@CDUIResourceManager@@QEAAXXZ @ 0x180418A40 (-UninitThread@CDUIResourceManager@@QEAAXXZ.c)
 */

void __fastcall CThreadAffineObjectWithDUIResource<&CDUIResourceManager g_resmgrSplashScreenDUI>::~CThreadAffineObjectWithDUIResource<&CDUIResourceManager g_resmgrSplashScreenDUI>(
        int *a1)
{
  if ( *a1 >= 0 )
  {
    CDUIResourceManager::UninitThread((CDUIResourceManager *)&g_resmgrSplashScreenDUI);
    *a1 = -2147024875;
  }
}
