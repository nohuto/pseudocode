/*
 * XREFs of ??1?$CThreadAffineObjectWithDUIResource@$1?g_appCrashUIResourceManager@@3VCDUIResourceManager@@A@@QEAA@XZ @ 0x1802FF760
 * Callers:
 *     _ComponentUIHostedAppFrame::ComponentUIHostedAppFrame_::_1_::dtor$1 @ 0x1802FF6BF (_ComponentUIHostedAppFrame--ComponentUIHostedAppFrame_--_1_--dtor$1.c)
 * Callees:
 *     ?UninitThread@CDUIResourceManager@@QEAAXXZ @ 0x18000BEC4 (-UninitThread@CDUIResourceManager@@QEAAXXZ.c)
 */

void __fastcall CThreadAffineObjectWithDUIResource<&CDUIResourceManager g_appCrashUIResourceManager>::~CThreadAffineObjectWithDUIResource<&CDUIResourceManager g_appCrashUIResourceManager>(
        int *a1)
{
  if ( *a1 >= 0 )
  {
    CDUIResourceManager::UninitThread(g_appCrashUIResourceManager);
    *a1 = -2147024875;
  }
}
