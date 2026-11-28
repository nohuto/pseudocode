/*
 * XREFs of wil::details::ScopeExitFn__lambda_d3ce91e8142614bf760f8eaae685c8d8___::_ScopeExitFn__lambda_d3ce91e8142614bf760f8eaae685c8d8___ @ 0x18008EF2C
 * Callers:
 *     _Microsoft::Diagnostics::SettingsManager::DownloadSettingsWorkCallback_::_1_::dtor$1 @ 0x180092BB9 (_Microsoft--Diagnostics--SettingsManager--DownloadSettingsWorkCallback_--_1_--dtor$1.c)
 * Callees:
 *     <none>
 */

Microsoft::Diagnostics::UtcWatchdog *__fastcall wil::details::ScopeExitFn__lambda_d3ce91e8142614bf760f8eaae685c8d8___::_ScopeExitFn__lambda_d3ce91e8142614bf760f8eaae685c8d8___(
        __int64 a1)
{
  Microsoft::Diagnostics::UtcWatchdog *result; // rax

  if ( *(_BYTE *)(a1 + 1) )
  {
    *(_BYTE *)(a1 + 1) = 0;
    result = xmmword_1802D68E8;
    _InterlockedExchange64((volatile __int64 *)xmmword_1802D68E8 + 33, 0LL);
  }
  return result;
}
