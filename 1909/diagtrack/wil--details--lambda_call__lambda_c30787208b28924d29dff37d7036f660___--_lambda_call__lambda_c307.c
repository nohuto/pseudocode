/*
 * XREFs of wil::details::lambda_call__lambda_c30787208b28924d29dff37d7036f660___::_lambda_call__lambda_c30787208b28924d29dff37d7036f660___ @ 0x180068C40
 * Callers:
 *     _Microsoft::Diagnostics::AsimovUploadWorkItem::Execute_::_1_::dtor$1 @ 0x18006A0E1 (_Microsoft--Diagnostics--AsimovUploadWorkItem--Execute_--_1_--dtor$1.c)
 * Callees:
 *     ?GetCurrentThreadCycleTime@Os@Utils@Diagnostics@Microsoft@@SA_KXZ @ 0x18006A504 (-GetCurrentThreadCycleTime@Os@Utils@Diagnostics@Microsoft@@SA_KXZ.c)
 *     ?ReportUploadTct@UsageAnalyzer@Diagnostics@Microsoft@@QEAAX_K@Z @ 0x18006D574 (-ReportUploadTct@UsageAnalyzer@Diagnostics@Microsoft@@QEAAX_K@Z.c)
 *     ?ThreadCycleTimeDelta@Os@Utils@Diagnostics@Microsoft@@SA_K_K0@Z @ 0x18006D97C (-ThreadCycleTimeDelta@Os@Utils@Diagnostics@Microsoft@@SA_K_K0@Z.c)
 */

void __fastcall wil::details::lambda_call__lambda_c30787208b28924d29dff37d7036f660___::_lambda_call__lambda_c30787208b28924d29dff37d7036f660___(
        __int64 a1)
{
  Microsoft::Diagnostics::UsageAnalyzer *v2; // rbx
  unsigned __int64 CurrentThreadCycleTime; // rax
  unsigned __int64 v4; // rax

  if ( *(_BYTE *)(a1 + 8) )
  {
    *(_BYTE *)(a1 + 8) = 0;
    if ( _InterlockedCompareExchange64((volatile signed __int64 *)&xmmword_1803863F0 + 1, 0LL, 0LL) )
    {
      v2 = *(&xmmword_1803863F0 + 1);
      CurrentThreadCycleTime = Microsoft::Diagnostics::Utils::Os::GetCurrentThreadCycleTime();
      v4 = Microsoft::Diagnostics::Utils::Os::ThreadCycleTimeDelta(**(_QWORD **)a1, CurrentThreadCycleTime);
      Microsoft::Diagnostics::UsageAnalyzer::ReportUploadTct(v2, v4);
    }
  }
}
