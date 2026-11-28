/*
 * XREFs of ?IncreaseSettingsHttpAttempts@HeartBeat@Diagnostics@Microsoft@@QEAAXXZ @ 0x1800DF8E8
 * Callers:
 *     ?PerformNamespaceDownload@SettingsManager@Diagnostics@Microsoft@@QEAAJAEAVSettingsEndpoint@23@AEB_KAEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@_NAEBVcancellation_token@Concurrency@@AEA_N@Z @ 0x1800DCC4C (-PerformNamespaceDownload@SettingsManager@Diagnostics@Microsoft@@QEAAJAEAVSettingsEndpoint@23@AE.c)
 * Callees:
 *     ?lock@_Mutex_base@std@@QEAAXXZ @ 0x180017B40 (-lock@_Mutex_base@std@@QEAAXXZ.c)
 *     ?unlock@_Mutex_base@std@@QEAAXXZ @ 0x180018B80 (-unlock@_Mutex_base@std@@QEAAXXZ.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall Microsoft::Diagnostics::HeartBeat::IncreaseSettingsHttpAttempts(
        Microsoft::Diagnostics::HeartBeat *this)
{
  std::_Mutex_base::lock((Microsoft::Diagnostics::HeartBeat *)((char *)this + 56));
  ++*((_DWORD *)this + 56);
  std::_Mutex_base::unlock((Microsoft::Diagnostics::HeartBeat *)((char *)this + 56));
}
