/*
 * XREFs of wil::details::ScopeExitFn__lambda_d3ce91e8142614bf760f8eaae685c8d8___::_ScopeExitFn__lambda_d3ce91e8142614bf760f8eaae685c8d8___ @ 0x1800A90BC
 * Callers:
 *     _Microsoft::Diagnostics::SettingsManager::DownloadSettingsWorkCallback_::_1_::dtor$2 @ 0x1800AD5DB (_Microsoft--Diagnostics--SettingsManager--DownloadSettingsWorkCallback_--_1_--dtor$2.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall wil::details::ScopeExitFn__lambda_d3ce91e8142614bf760f8eaae685c8d8___::_ScopeExitFn__lambda_d3ce91e8142614bf760f8eaae685c8d8___(
        __int64 a1)
{
  __int64 result; // rax

  if ( *(_BYTE *)(a1 + 1) )
  {
    *(_BYTE *)(a1 + 1) = 0;
    result = (__int64)*(&xmmword_180345040 + 1);
    _InterlockedExchange64((volatile __int64 *)*(&xmmword_180345040 + 1) + 33, 0LL);
  }
  return result;
}
