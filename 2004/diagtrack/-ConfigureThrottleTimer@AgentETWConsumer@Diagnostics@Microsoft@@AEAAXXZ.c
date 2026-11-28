/*
 * XREFs of ?ConfigureThrottleTimer@AgentETWConsumer@Diagnostics@Microsoft@@AEAAXXZ @ 0x18022A2D0
 * Callers:
 *     ??0AgentETWConsumer@Diagnostics@Microsoft@@QEAA@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEBU_GUID@@@Z @ 0x180229A84 (--0AgentETWConsumer@Diagnostics@Microsoft@@QEAA@V-$basic_string_view@_WU-$char_traits@_W@std@@@s.c)
 *     ?LoadSettingsFromHost@AgentETWConsumer@Diagnostics@Microsoft@@QEAAJAEBVJsonBuilder@@@Z @ 0x18022B4EC (-LoadSettingsFromHost@AgentETWConsumer@Diagnostics@Microsoft@@QEAAJAEBVJsonBuilder@@@Z.c)
 * Callees:
 *     ?GetProducerThrottleTimerConfig@TriggerListener@Diagnostics@Microsoft@@SA?AUConfig@ConditionalTimer@23@XZ @ 0x180228A14 (-GetProducerThrottleTimerConfig@TriggerListener@Diagnostics@Microsoft@@SA-AUConfig@ConditionalTi.c)
 */

void __fastcall Microsoft::Diagnostics::AgentETWConsumer::ConfigureThrottleTimer(
        Microsoft::Diagnostics::AgentETWConsumer *this)
{
  __m128i *ProducerThrottleTimerConfig; // rax
  _TP_TIMER *v3; // rcx
  DWORD v4; // r8d
  _DWORD v5[4]; // [rsp+20h] [rbp-28h] BYREF
  __int64 v6; // [rsp+30h] [rbp-18h]
  _FILETIME pftDueTime; // [rsp+50h] [rbp+8h] BYREF

  ProducerThrottleTimerConfig = (__m128i *)Microsoft::Diagnostics::TriggerListener::GetProducerThrottleTimerConfig(v5);
  v3 = (_TP_TIMER *)*((_QWORD *)this + 177);
  v4 = _mm_cvtsi128_si32(*ProducerThrottleTimerConfig);
  v6 = ProducerThrottleTimerConfig[1].m128i_i64[0];
  pftDueTime = (_FILETIME)(-10000LL * v4);
  SetThreadpoolTimer(v3, &pftDueTime, v4, HIDWORD(v6));
}
