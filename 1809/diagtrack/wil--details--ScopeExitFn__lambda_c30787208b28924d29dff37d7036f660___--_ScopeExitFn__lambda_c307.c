/*
 * XREFs of wil::details::ScopeExitFn__lambda_c30787208b28924d29dff37d7036f660___::_ScopeExitFn__lambda_c30787208b28924d29dff37d7036f660___ @ 0x18007845C
 * Callers:
 *     _Microsoft::Diagnostics::AsimovUploadWorkItem::Execute_::_1_::dtor$1 @ 0x1800794EB (_Microsoft--Diagnostics--AsimovUploadWorkItem--Execute_--_1_--dtor$1.c)
 * Callees:
 *     ?GetCurrentThreadCycleTime@Os@Utils@Diagnostics@Microsoft@@SA_KXZ @ 0x1800796BC (-GetCurrentThreadCycleTime@Os@Utils@Diagnostics@Microsoft@@SA_KXZ.c)
 *     ?ReportUploadTct@UsageAnalyzer@Diagnostics@Microsoft@@QEAAX_K@Z @ 0x18007BF60 (-ReportUploadTct@UsageAnalyzer@Diagnostics@Microsoft@@QEAAX_K@Z.c)
 *     ?ThreadCycleTimeDelta@Os@Utils@Diagnostics@Microsoft@@SA_K_K0@Z @ 0x18007C148 (-ThreadCycleTimeDelta@Os@Utils@Diagnostics@Microsoft@@SA_K_K0@Z.c)
 */

void __fastcall wil::details::ScopeExitFn__lambda_c30787208b28924d29dff37d7036f660___::_ScopeExitFn__lambda_c30787208b28924d29dff37d7036f660___(
        __int64 a1)
{
  Microsoft::Diagnostics::UsageAnalyzer *v2; // rbx
  unsigned __int64 CurrentThreadCycleTime; // rax
  unsigned __int64 v4; // rax

  if ( *(_BYTE *)(a1 + 8) )
  {
    *(_BYTE *)(a1 + 8) = 0;
    if ( _InterlockedCompareExchange64((volatile signed __int64 *)&xmmword_180344FF0 + 1, 0LL, 0LL) )
    {
      v2 = *(&xmmword_180344FF0 + 1);
      CurrentThreadCycleTime = Microsoft::Diagnostics::Utils::Os::GetCurrentThreadCycleTime();
      v4 = Microsoft::Diagnostics::Utils::Os::ThreadCycleTimeDelta(**(_QWORD **)a1, CurrentThreadCycleTime);
      Microsoft::Diagnostics::UsageAnalyzer::ReportUploadTct(v2, v4);
    }
  }
}
