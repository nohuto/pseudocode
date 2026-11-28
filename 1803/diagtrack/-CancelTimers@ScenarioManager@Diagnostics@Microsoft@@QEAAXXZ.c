/*
 * XREFs of ?CancelTimers@ScenarioManager@Diagnostics@Microsoft@@QEAAXXZ @ 0x1800E4DF0
 * Callers:
 *     ?UninitializeComponent@LifetimeManager@Diagnostics@Microsoft@@QEAAJXZ @ 0x180079B28 (-UninitializeComponent@LifetimeManager@Diagnostics@Microsoft@@QEAAJXZ.c)
 * Callees:
 *     ?UnregisterConditionalTimer@SystemStateManager@Diagnostics@Microsoft@@QEAAXAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x1800888FC (-UnregisterConditionalTimer@SystemStateManager@Diagnostics@Microsoft@@QEAAXAEBV-$basic_string@GU.c)
 */

void __fastcall Microsoft::Diagnostics::ScenarioManager::CancelTimers(Microsoft::Diagnostics::ScenarioManager *this)
{
  if ( (unsigned __int16)(WORD1(qword_1802D6910) - 3) > 1u )
  {
    Microsoft::Diagnostics::SystemStateManager::UnregisterConditionalTimer(
      *((Microsoft::Diagnostics::SystemStateManager **)&xmmword_1802D6888 + 1),
      (__int64)Microsoft::Diagnostics::ScenarioManager::k_settingsTimerName);
    Microsoft::Diagnostics::SystemStateManager::UnregisterConditionalTimer(
      *((Microsoft::Diagnostics::SystemStateManager **)&xmmword_1802D6888 + 1),
      (__int64)Microsoft::Diagnostics::ScenarioManager::k_traceExpirationTimerName);
  }
  Microsoft::Diagnostics::SystemStateManager::UnregisterConditionalTimer(
    *((Microsoft::Diagnostics::SystemStateManager **)&xmmword_1802D6888 + 1),
    (__int64)Microsoft::Diagnostics::ScenarioManager::k_heartBeatTimerName);
}
