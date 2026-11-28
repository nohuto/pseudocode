/*
 * XREFs of _lambda_4a4251aa83a7ef39f0c06962be1c3ca2_::operator() @ 0x1801288F8
 * Callers:
 *     wil::details::lambda_call__lambda_4a4251aa83a7ef39f0c06962be1c3ca2___::_lambda_call__lambda_4a4251aa83a7ef39f0c06962be1c3ca2___ @ 0x18012883C (wil--details--lambda_call__lambda_4a4251aa83a7ef39f0c06962be1c3ca2___--_lambda_call__lambda_4a42.c)
 *     ?FireZeroTriggerScenarios@MatchEngine@Diagnostics@Microsoft@@AEAAJXZ @ 0x180129690 (-FireZeroTriggerScenarios@MatchEngine@Diagnostics@Microsoft@@AEAAJXZ.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x180023B60 (_guard_dispatch_icall_nop.c)
 *     ?GetCurrentThreadCycleTime@Os@Utils@Diagnostics@Microsoft@@SA_KXZ @ 0x18006065C (-GetCurrentThreadCycleTime@Os@Utils@Diagnostics@Microsoft@@SA_KXZ.c)
 *     ?ThreadCycleTimeDelta@Os@Utils@Diagnostics@Microsoft@@SA_K_K0@Z @ 0x1800639F4 (-ThreadCycleTimeDelta@Os@Utils@Diagnostics@Microsoft@@SA_K_K0@Z.c)
 *     ?ReportZeroTrigger@UsageAnalyzer@Diagnostics@Microsoft@@QEAAXAEBU_GUID@@_K@Z @ 0x18020CF7C (-ReportZeroTrigger@UsageAnalyzer@Diagnostics@Microsoft@@QEAAXAEBU_GUID@@_K@Z.c)
 */

void __fastcall lambda_4a4251aa83a7ef39f0c06962be1c3ca2_::operator()(__int64 a1)
{
  unsigned __int64 CurrentThreadCycleTime; // rax
  unsigned __int64 v3; // rax
  __int64 v4; // rcx
  _QWORD *v5; // rsi
  _QWORD *v6; // rdi
  __int64 v7; // rdx
  unsigned __int64 v8; // rcx
  unsigned __int64 v9; // rdx
  unsigned __int64 v10; // rbp
  Microsoft::Diagnostics::UsageAnalyzer *v11; // rbx
  const struct _GUID *v12; // rax

  CurrentThreadCycleTime = Microsoft::Diagnostics::Utils::Os::GetCurrentThreadCycleTime();
  v3 = Microsoft::Diagnostics::Utils::Os::ThreadCycleTimeDelta(**(_QWORD **)a1, CurrentThreadCycleTime);
  v4 = *(_QWORD *)(a1 + 8);
  v5 = *(_QWORD **)(v4 + 8);
  v6 = *(_QWORD **)v4;
  v7 = (__int64)v5 - *(_QWORD *)v4;
  v8 = 1LL;
  v9 = v7 >> 4;
  if ( v9 > 1 )
    v8 = v9;
  v10 = v3 / v8;
  while ( v6 != v5 )
  {
    v11 = *(&xmmword_1803812E0 + 1);
    v12 = (const struct _GUID *)(*(__int64 (__fastcall **)(_QWORD))(*(_QWORD *)*v6 + 72LL))(*v6);
    Microsoft::Diagnostics::UsageAnalyzer::ReportZeroTrigger(v11, v12, v10);
    v6 += 2;
  }
}
