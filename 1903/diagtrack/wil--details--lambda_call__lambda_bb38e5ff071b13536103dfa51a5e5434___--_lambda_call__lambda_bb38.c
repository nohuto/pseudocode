/*
 * XREFs of wil::details::lambda_call__lambda_bb38e5ff071b13536103dfa51a5e5434___::_lambda_call__lambda_bb38e5ff071b13536103dfa51a5e5434___ @ 0x180095D70
 * Callers:
 *     _Microsoft::Diagnostics::SettingsManager::DownloadSettingsWorkCallback_::_1_::dtor$0 @ 0x18009AA92 (_Microsoft--Diagnostics--SettingsManager--DownloadSettingsWorkCallback_--_1_--dtor$0.c)
 * Callees:
 *     ?GetCurrentThreadCycleTime@Os@Utils@Diagnostics@Microsoft@@SA_KXZ @ 0x18006065C (-GetCurrentThreadCycleTime@Os@Utils@Diagnostics@Microsoft@@SA_KXZ.c)
 *     ?ThreadCycleTimeDelta@Os@Utils@Diagnostics@Microsoft@@SA_K_K0@Z @ 0x1800639F4 (-ThreadCycleTimeDelta@Os@Utils@Diagnostics@Microsoft@@SA_K_K0@Z.c)
 *     ?ReportDownloadSettingsTct@UsageAnalyzer@Diagnostics@Microsoft@@QEAAX_K@Z @ 0x1800A6A60 (-ReportDownloadSettingsTct@UsageAnalyzer@Diagnostics@Microsoft@@QEAAX_K@Z.c)
 */

void __fastcall wil::details::lambda_call__lambda_bb38e5ff071b13536103dfa51a5e5434___::_lambda_call__lambda_bb38e5ff071b13536103dfa51a5e5434___(
        __int64 a1)
{
  Microsoft::Diagnostics::UsageAnalyzer *v2; // rbx
  unsigned __int64 CurrentThreadCycleTime; // rax
  unsigned __int64 v4; // rax

  if ( *(_BYTE *)(a1 + 8) )
  {
    *(_BYTE *)(a1 + 8) = 0;
    if ( _InterlockedCompareExchange64((volatile signed __int64 *)&xmmword_1803812E0 + 1, 0LL, 0LL) )
    {
      v2 = *(&xmmword_1803812E0 + 1);
      CurrentThreadCycleTime = Microsoft::Diagnostics::Utils::Os::GetCurrentThreadCycleTime();
      v4 = Microsoft::Diagnostics::Utils::Os::ThreadCycleTimeDelta(**(_QWORD **)a1, CurrentThreadCycleTime);
      Microsoft::Diagnostics::UsageAnalyzer::ReportDownloadSettingsTct(v2, v4);
    }
  }
}
