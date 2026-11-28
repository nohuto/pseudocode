/*
 * XREFs of ??1?$CThreadAffineObjectWithDUIResource@$1?g_appCrashUIResourceManager@@3VCDUIResourceManager@@A@@QEAA@XZ @ 0x1802A9998
 * Callers:
 *     _ComponentUIHostedAppFrame::ComponentUIHostedAppFrame_::_1_::dtor$1 @ 0x1802A9911 (_ComponentUIHostedAppFrame--ComponentUIHostedAppFrame_--_1_--dtor$1.c)
 * Callees:
 *     ?UninitThread@CDUIResourceManager@@QEAAXXZ @ 0x1803AC934 (-UninitThread@CDUIResourceManager@@QEAAXXZ.c)
 */

void __fastcall CThreadAffineObjectWithDUIResource<&CDUIResourceManager g_appCrashUIResourceManager>::~CThreadAffineObjectWithDUIResource<&CDUIResourceManager g_appCrashUIResourceManager>(
        int *a1)
{
  if ( *a1 >= 0 )
  {
    CDUIResourceManager::UninitThread((CDUIResourceManager *)&g_appCrashUIResourceManager);
    *a1 = -2147024875;
  }
}
