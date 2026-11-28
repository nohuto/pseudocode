/*
 * XREFs of wil::details::ScopeExitFn__lambda_37ca67e547b04ee75e9c9507382c1684___::_ScopeExitFn__lambda_37ca67e547b04ee75e9c9507382c1684___ @ 0x18008EED0
 * Callers:
 *     _Microsoft::Diagnostics::SettingsManager::PerformNamespaceDownload_::_1_::dtor$19 @ 0x18009A440 (_Microsoft--Diagnostics--SettingsManager--PerformNamespaceDownload_--_1_--dtor$19.c)
 * Callees:
 *     _lambda_37ca67e547b04ee75e9c9507382c1684_::operator() @ 0x18008FC4C (_lambda_37ca67e547b04ee75e9c9507382c1684_--operator().c)
 */

__int64 __fastcall wil::details::ScopeExitFn__lambda_37ca67e547b04ee75e9c9507382c1684___::_ScopeExitFn__lambda_37ca67e547b04ee75e9c9507382c1684___(
        __int64 a1)
{
  __int64 result; // rax

  if ( *(_BYTE *)(a1 + 16) )
  {
    *(_BYTE *)(a1 + 16) = 0;
    return lambda_37ca67e547b04ee75e9c9507382c1684_::operator()();
  }
  return result;
}
