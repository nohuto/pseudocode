/*
 * XREFs of ?Reset@ThreadMonitor@UtcWatchdog@Diagnostics@Microsoft@@QEAAXK@Z @ 0x1800A6AD0
 * Callers:
 *     ?DownloadLatest@SettingsManager@Diagnostics@Microsoft@@QEAA_NAEAVThreadMonitor@UtcWatchdog@23@_N@Z @ 0x180099638 (-DownloadLatest@SettingsManager@Diagnostics@Microsoft@@QEAA_NAEAVThreadMonitor@UtcWatchdog@23@_N.c)
 *     ?RuleUpdateThreadProc@ScenarioManager@Diagnostics@Microsoft@@AEAAKXZ @ 0x180115798 (-RuleUpdateThreadProc@ScenarioManager@Diagnostics@Microsoft@@AEAAKXZ.c)
 * Callees:
 *     ?_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x1800315E0 (-_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 *     ?unlock@timed_mutex@std@@QEAAXXZ @ 0x18003BE44 (-unlock@timed_mutex@std@@QEAAXXZ.c)
 *     ??$TryLockFor@V?$unique_lock@Vtimed_mutex@std@@@std@@@General@Utils@Diagnostics@Microsoft@@SA_NAEAV?$unique_lock@Vtimed_mutex@std@@@std@@V?$duration@_JU?$ratio@$00$0DOI@@std@@@chrono@5@@Z @ 0x180046C20 (--$TryLockFor@V-$unique_lock@Vtimed_mutex@std@@@std@@@General@Utils@Diagnostics@Microsoft@@SA_NA.c)
 *     ?ResetThreadTimeoutSpec@UtcWatchdog@Diagnostics@Microsoft@@CAXAEAUThreadTimeoutSpec@123@K@Z @ 0x1800A6B68 (-ResetThreadTimeoutSpec@UtcWatchdog@Diagnostics@Microsoft@@CAXAEAUThreadTimeoutSpec@123@K@Z.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall Microsoft::Diagnostics::UtcWatchdog::ThreadMonitor::Reset(
        Microsoft::Diagnostics::UtcWatchdog::ThreadMonitor *this,
        unsigned int a2)
{
  const char *v4; // r9
  _Mtx_t v5; // [rsp+28h] [rbp-20h] BYREF
  char v6; // [rsp+30h] [rbp-18h]
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]

  if ( *((_BYTE *)this + 8) )
  {
    v5 = (_Mtx_t)(xmmword_180381330 + 408);
    v6 = 0;
    if ( !Microsoft::Diagnostics::Utils::General::TryLockFor<std::unique_lock<std::timed_mutex>>((__int64)&v5, 10000LL) )
    {
      wil::details::in1diag3::_FailFast_Unexpected(
        retaddr,
        65LL,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\include\\UtcWatchdog.h",
        v4);
      __debugbreak();
    }
    Microsoft::Diagnostics::UtcWatchdog::ResetThreadTimeoutSpec(
      (struct Microsoft::Diagnostics::UtcWatchdog::ThreadTimeoutSpec *)(*(_QWORD *)this + 16LL),
      a2);
    if ( v6 )
      std::timed_mutex::unlock((char *)v5);
  }
}
