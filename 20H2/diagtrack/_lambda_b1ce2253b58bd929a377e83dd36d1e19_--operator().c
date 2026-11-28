/*
 * XREFs of _lambda_b1ce2253b58bd929a377e83dd36d1e19_::operator() @ 0x18010A0F0
 * Callers:
 *     wil::details::lambda_call__lambda_b1ce2253b58bd929a377e83dd36d1e19___::_lambda_call__lambda_b1ce2253b58bd929a377e83dd36d1e19___ @ 0x1801524A8 (wil--details--lambda_call__lambda_b1ce2253b58bd929a377e83dd36d1e19___--_lambda_call__lambda_b1ce.c)
 *     ?DownloadSettingsWorkCallback@SettingsManager@Diagnostics@Microsoft@@AEAAX_N0V?$optional@K@std@@@Z @ 0x180192230 (-DownloadSettingsWorkCallback@SettingsManager@Diagnostics@Microsoft@@AEAAX_N0V-$optional@K@std@@.c)
 * Callees:
 *     ?lock@_Mutex_base@std@@QEAAXXZ @ 0x18003D9B0 (-lock@_Mutex_base@std@@QEAAXXZ.c)
 *     ?unlock@_Mutex_base@std@@QEAAXXZ @ 0x18003E9F0 (-unlock@_Mutex_base@std@@QEAAXXZ.c)
 *     ?GetCurrentThreadCycleTime@Os@Utils@Diagnostics@Microsoft@@SA_KXZ @ 0x18010A010 (-GetCurrentThreadCycleTime@Os@Utils@Diagnostics@Microsoft@@SA_KXZ.c)
 *     ?ThreadCycleTimeDelta@Os@Utils@Diagnostics@Microsoft@@SA_K_K0@Z @ 0x18010A04C (-ThreadCycleTimeDelta@Os@Utils@Diagnostics@Microsoft@@SA_K_K0@Z.c)
 */

void __fastcall lambda_b1ce2253b58bd929a377e83dd36d1e19_::operator()(unsigned __int64 **a1)
{
  Microsoft::Diagnostics::ProcessStateEventBasedMetadata *v2; // rsi
  unsigned __int64 CurrentThreadCycleTime; // rax
  __int64 v4; // rdi

  if ( _InterlockedCompareExchange64((volatile signed __int64 *)&xmmword_180385A70, 0LL, 0LL) )
  {
    v2 = xmmword_180385A70;
    CurrentThreadCycleTime = Microsoft::Diagnostics::Utils::Os::GetCurrentThreadCycleTime();
    v4 = Microsoft::Diagnostics::Utils::Os::ThreadCycleTimeDelta(**a1, CurrentThreadCycleTime);
    std::_Mutex_base::lock((Microsoft::Diagnostics::ProcessStateEventBasedMetadata *)((char *)v2 + 936));
    *((_QWORD *)v2 + 146) += v4;
    std::_Mutex_base::unlock((Microsoft::Diagnostics::ProcessStateEventBasedMetadata *)((char *)v2 + 936));
  }
}
