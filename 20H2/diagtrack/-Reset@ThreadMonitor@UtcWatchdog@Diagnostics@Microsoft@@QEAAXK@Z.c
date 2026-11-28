/*
 * XREFs of ?Reset@ThreadMonitor@UtcWatchdog@Diagnostics@Microsoft@@QEAAXK@Z @ 0x18013FA34
 * Callers:
 *     ?DownloadLatest@SettingsManager@Diagnostics@Microsoft@@QEAA_NAEAVThreadMonitor@UtcWatchdog@23@_NV?$optional@K@std@@@Z @ 0x1801912D0 (-DownloadLatest@SettingsManager@Diagnostics@Microsoft@@QEAA_NAEAVThreadMonitor@UtcWatchdog@23@_N.c)
 *     ?RuleUpdateThreadProc@ScenarioManager@Diagnostics@Microsoft@@AEAAKXZ @ 0x1801E822C (-RuleUpdateThreadProc@ScenarioManager@Diagnostics@Microsoft@@AEAAKXZ.c)
 * Callees:
 *     ?_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x18002B048 (-_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 *     ?lock@_Mutex_base@std@@QEAAXXZ @ 0x18003D9B0 (-lock@_Mutex_base@std@@QEAAXXZ.c)
 *     ?unlock@_Mutex_base@std@@QEAAXXZ @ 0x18003E9F0 (-unlock@_Mutex_base@std@@QEAAXXZ.c)
 *     ??$TryLockFor@V?$unique_lock@Vtimed_mutex@std@@@std@@@General@Utils@Diagnostics@Microsoft@@SA_NAEAV?$unique_lock@Vtimed_mutex@std@@@std@@V?$duration@_JU?$ratio@$00$0DOI@@std@@@chrono@5@@Z @ 0x180055F5C (--$TryLockFor@V-$unique_lock@Vtimed_mutex@std@@@std@@@General@Utils@Diagnostics@Microsoft@@SA_NA.c)
 *     ?ResetThreadTimeoutSpec@UtcWatchdog@Diagnostics@Microsoft@@CAXAEAUThreadTimeoutSpec@123@K@Z @ 0x1800563F4 (-ResetThreadTimeoutSpec@UtcWatchdog@Diagnostics@Microsoft@@CAXAEAUThreadTimeoutSpec@123@K@Z.c)
 *     ?notify_one@condition_variable@std@@QEAAXXZ @ 0x180056674 (-notify_one@condition_variable@std@@QEAAXXZ.c)
 */

// Hidden C++ exception states: #wind=2
void __fastcall Microsoft::Diagnostics::UtcWatchdog::ThreadMonitor::Reset(
        Microsoft::Diagnostics::UtcWatchdog::ThreadMonitor *this,
        unsigned int a2)
{
  const char *v4; // r9
  std::_Mutex_base *v5; // rbx
  std::_Mutex_base *v6; // [rsp+20h] [rbp-18h] BYREF
  char v7; // [rsp+28h] [rbp-10h]
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]

  if ( *((_BYTE *)this + 8) )
  {
    v6 = (Microsoft::Diagnostics::AgentETWConsumer *)((char *)*(&xmmword_180385AB0 + 1) + 408);
    v7 = 0;
    if ( !Microsoft::Diagnostics::Utils::General::TryLockFor<std::unique_lock<std::timed_mutex>>((__int64)&v6, 10000LL) )
    {
      wil::details::in1diag3::_FailFast_Unexpected(
        retaddr,
        (void *)0x41,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\include\\UtcWatchdog.h",
        v4);
      JUMPOUT(0x18013FAD7LL);
    }
    Microsoft::Diagnostics::UtcWatchdog::ResetThreadTimeoutSpec(
      (struct Microsoft::Diagnostics::UtcWatchdog::ThreadTimeoutSpec *)(*(_QWORD *)this + 16LL),
      a2);
    if ( v7 )
    {
      v5 = v6;
      std::_Mutex_base::lock(v6);
      *((_DWORD *)v5 + 38) = 0;
      std::_Mutex_base::unlock(v5);
      std::condition_variable::notify_one((std::_Mutex_base *)((char *)v5 + 80));
    }
  }
}
