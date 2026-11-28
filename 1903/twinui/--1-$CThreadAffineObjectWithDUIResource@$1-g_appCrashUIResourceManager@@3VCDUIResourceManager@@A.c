/*
 * XREFs of ??1?$CThreadAffineObjectWithDUIResource@$1?g_appCrashUIResourceManager@@3VCDUIResourceManager@@A@@QEAA@XZ @ 0x180331394
 * Callers:
 *     _ComponentUIHostedAppFrame::ComponentUIHostedAppFrame_::_1_::dtor$1 @ 0x1803312F4 (_ComponentUIHostedAppFrame--ComponentUIHostedAppFrame_--_1_--dtor$1.c)
 * Callees:
 *     ?UninitThread@CDUIResourceManager@@QEAAXXZ @ 0x180413850 (-UninitThread@CDUIResourceManager@@QEAAXXZ.c)
 */

void __fastcall CThreadAffineObjectWithDUIResource<&CDUIResourceManager g_appCrashUIResourceManager>::~CThreadAffineObjectWithDUIResource<&CDUIResourceManager g_appCrashUIResourceManager>(
        CThreadAffineObjectWithDUIResource<&g_appCrashUIResourceManager> *this)
{
  if ( this->_hrInitDUI >= 0 )
  {
    CDUIResourceManager::UninitThread(&g_appCrashUIResourceManager);
    this->_hrInitDUI = -2147024875;
  }
}
