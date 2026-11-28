/*
 * XREFs of _lambda_a98686c6822a27dc469140eca87238a5_::operator() @ 0x1800D2C80
 * Callers:
 *     ?Execute@EscalationWorkItem@Diagnostics@Microsoft@@UEAAJXZ @ 0x1800D25A0 (-Execute@EscalationWorkItem@Diagnostics@Microsoft@@UEAAJXZ.c)
 *     wil::details::lambda_call__lambda_a98686c6822a27dc469140eca87238a5___::_lambda_call__lambda_a98686c6822a27dc469140eca87238a5___ @ 0x18015ABAC (wil--details--lambda_call__lambda_a98686c6822a27dc469140eca87238a5___--_lambda_call__lambda_a986.c)
 * Callees:
 *     ?ReportEscalation@UsageAnalyzer@Diagnostics@Microsoft@@QEAAXAEBU_GUID@@_N_KK@Z @ 0x180061B18 (-ReportEscalation@UsageAnalyzer@Diagnostics@Microsoft@@QEAAXAEBU_GUID@@_N_KK@Z.c)
 *     ?GetCurrentThreadCycleTime@Os@Utils@Diagnostics@Microsoft@@SA_KXZ @ 0x1800D473C (-GetCurrentThreadCycleTime@Os@Utils@Diagnostics@Microsoft@@SA_KXZ.c)
 *     ?ThreadCycleTimeDelta@Os@Utils@Diagnostics@Microsoft@@SA_K_K0@Z @ 0x1800D4778 (-ThreadCycleTimeDelta@Os@Utils@Diagnostics@Microsoft@@SA_K_K0@Z.c)
 */

void __fastcall lambda_a98686c6822a27dc469140eca87238a5_::operator()(__int64 a1)
{
  Microsoft::Diagnostics::UsageAnalyzer *v2; // rdi
  __int64 v3; // rbx
  unsigned __int64 CurrentThreadCycleTime; // rax
  __int64 v5; // rax

  if ( _InterlockedCompareExchange64((volatile signed __int64 *)&xmmword_180382A20, 0LL, 0LL) )
  {
    v2 = xmmword_180382A20;
    v3 = *(_QWORD *)(*(_QWORD *)(a1 + 16) + 48LL) >> 10;
    CurrentThreadCycleTime = Microsoft::Diagnostics::Utils::Os::GetCurrentThreadCycleTime();
    v5 = Microsoft::Diagnostics::Utils::Os::ThreadCycleTimeDelta(
           *(_QWORD *)(*(_QWORD *)(a1 + 16) + 72LL),
           CurrentThreadCycleTime);
    Microsoft::Diagnostics::UsageAnalyzer::ReportEscalation(v2, *(struct _GUID **)a1, **(_BYTE **)(a1 + 8), v5, v3);
  }
}
