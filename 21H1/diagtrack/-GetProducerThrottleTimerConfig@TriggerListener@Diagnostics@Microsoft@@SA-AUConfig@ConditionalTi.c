/*
 * XREFs of ?GetProducerThrottleTimerConfig@TriggerListener@Diagnostics@Microsoft@@SA?AUConfig@ConditionalTimer@23@XZ @ 0x18022A0B4
 * Callers:
 *     ?TriggerListenerThread@TriggerListener@Diagnostics@Microsoft@@AEAAKXZ @ 0x18022A42C (-TriggerListenerThread@TriggerListener@Diagnostics@Microsoft@@AEAAKXZ.c)
 *     ?ConfigureThrottleTimer@AgentETWConsumer@Diagnostics@Microsoft@@AEAAXXZ @ 0x18022B970 (-ConfigureThrottleTimer@AgentETWConsumer@Diagnostics@Microsoft@@AEAAXXZ.c)
 * Callees:
 *     ?UpdateConfigFromSettings@ConditionalTimer@Diagnostics@Microsoft@@SAXV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEAUConfig@123@@Z @ 0x1800E2928 (-UpdateConfigFromSettings@ConditionalTimer@Diagnostics@Microsoft@@SAXV-$basic_string_view@_WU-$c.c)
 */

_DWORD *__fastcall Microsoft::Diagnostics::TriggerListener::GetProducerThrottleTimerConfig(_DWORD *a1)
{
  __int128 v3; // [rsp+20h] [rbp-18h] BYREF

  a1[5] = -1;
  *a1 = 3600000;
  a1[1] = 3600000;
  a1[2] = 3600000;
  a1[3] = 3600000;
  a1[4] = 3600000;
  *(_QWORD *)&v3 = L"ProducerThrottleTimer";
  *((_QWORD *)&v3 + 1) = 21LL;
  Microsoft::Diagnostics::ConditionalTimer::UpdateConfigFromSettings(&v3, (__int64)a1);
  return a1;
}
