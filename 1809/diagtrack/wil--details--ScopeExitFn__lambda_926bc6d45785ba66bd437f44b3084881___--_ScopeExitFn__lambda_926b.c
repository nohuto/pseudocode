/*
 * XREFs of wil::details::ScopeExitFn__lambda_926bc6d45785ba66bd437f44b3084881___::_ScopeExitFn__lambda_926bc6d45785ba66bd437f44b3084881___ @ 0x1800A9040
 * Callers:
 *     _Microsoft::Diagnostics::SettingsManager::PerformNamespaceDownload_::_1_::dtor$16 @ 0x1800B6CDD (_Microsoft--Diagnostics--SettingsManager--PerformNamespaceDownload_--_1_--dtor$16.c)
 * Callees:
 *     _lambda_926bc6d45785ba66bd437f44b3084881_::operator() @ 0x1800AA314 (_lambda_926bc6d45785ba66bd437f44b3084881_--operator().c)
 */

__int64 __fastcall wil::details::ScopeExitFn__lambda_926bc6d45785ba66bd437f44b3084881___::_ScopeExitFn__lambda_926bc6d45785ba66bd437f44b3084881___(
        __int64 a1)
{
  __int64 result; // rax

  if ( *(_BYTE *)(a1 + 16) )
  {
    *(_BYTE *)(a1 + 16) = 0;
    return lambda_926bc6d45785ba66bd437f44b3084881_::operator()();
  }
  return result;
}
