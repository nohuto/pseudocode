/*
 * XREFs of wil::details::lambda_call__lambda_f8f641ca103673b4ed177862710b8ce6___::_lambda_call__lambda_f8f641ca103673b4ed177862710b8ce6___ @ 0x18016030C
 * Callers:
 *     _Microsoft::Diagnostics::SettingsManager::DownloadSettingsWorkCallback_::_1_::dtor$1 @ 0x1802B0000 (_Microsoft--Diagnostics--SettingsManager--DownloadSettingsWorkCallback_--_1_--dtor$1.c)
 *     _Microsoft::Diagnostics::SettingsManager::ApiDownloadSettingsWorkCallback_::_1_::dtor$0 @ 0x1802BA01E (_Microsoft--Diagnostics--SettingsManager--ApiDownloadSettingsWorkCallback_--_1_--dtor$0.c)
 * Callees:
 *     ?SetReloadSettingsCompleteEvent@UtcApiManager@Diagnostics@Microsoft@@QEAAXXZ @ 0x1800C7BF4 (-SetReloadSettingsCompleteEvent@UtcApiManager@Diagnostics@Microsoft@@QEAAXXZ.c)
 */

void __fastcall wil::details::lambda_call__lambda_f8f641ca103673b4ed177862710b8ce6___::_lambda_call__lambda_f8f641ca103673b4ed177862710b8ce6___(
        __int64 a1)
{
  if ( *(_BYTE *)(a1 + 1) )
  {
    *(_BYTE *)(a1 + 1) = 0;
    if ( _InterlockedCompareExchange64((volatile signed __int64 *)&xmmword_1803808A0, 0LL, 0LL) )
      Microsoft::Diagnostics::UtcApiManager::SetReloadSettingsCompleteEvent((HANDLE *)xmmword_1803808A0);
  }
}
