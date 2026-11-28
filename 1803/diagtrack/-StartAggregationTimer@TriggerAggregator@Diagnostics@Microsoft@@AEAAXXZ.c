/*
 * XREFs of ?StartAggregationTimer@TriggerAggregator@Diagnostics@Microsoft@@AEAAXXZ @ 0x1801762C0
 * Callers:
 *     ?OnAggregationTimerWake@TriggerAggregator@Diagnostics@Microsoft@@AEAAXXZ @ 0x180175D18 (-OnAggregationTimerWake@TriggerAggregator@Diagnostics@Microsoft@@AEAAXXZ.c)
 *     ?StartAggregation@TriggerAggregator@Diagnostics@Microsoft@@QEAAXXZ @ 0x1801761F8 (-StartAggregation@TriggerAggregator@Diagnostics@Microsoft@@QEAAXXZ.c)
 * Callees:
 *     ?Get@?$DynamicConfig@K@Diagnostics@Microsoft@@QEBAKXZ @ 0x18002DF00 (-Get@-$DynamicConfig@K@Diagnostics@Microsoft@@QEBAKXZ.c)
 *     ?ConfigureTimer@SystemStateManager@Diagnostics@Microsoft@@QEAAXAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEBUConfig@ConditionalTimer@23@@Z @ 0x18008725C (-ConfigureTimer@SystemStateManager@Diagnostics@Microsoft@@QEAAXAEBV-$basic_string@GU-$char_trait.c)
 *     ?UpdateConfigFromSettings@ConditionalTimer@Diagnostics@Microsoft@@SAXPEBGAEAUConfig@123@@Z @ 0x1800B0750 (-UpdateConfigFromSettings@ConditionalTimer@Diagnostics@Microsoft@@SAXPEBGAEAUConfig@123@@Z.c)
 */

void __fastcall Microsoft::Diagnostics::TriggerAggregator::StartAggregationTimer(
        Microsoft::Diagnostics::TriggerAggregator *this)
{
  int v2; // eax
  unsigned __int16 *v3; // rbx
  unsigned __int16 *v4; // rcx
  bool v5; // cf
  _DWORD v6[14]; // [rsp+20h] [rbp-38h] BYREF

  v2 = Microsoft::Diagnostics::DynamicConfig<unsigned long>::Get((__int64)this + 112);
  v3 = (unsigned __int16 *)((char *)this + 336);
  v6[8] = 900000;
  v6[3] = -1;
  v4 = v3;
  v6[5] = -1;
  v5 = *((_QWORD *)v3 + 3) < 8uLL;
  v6[0] = 60000 * v2;
  v6[1] = 60000 * v2;
  v6[2] = 60000 * v2;
  v6[4] = 60000 * v2;
  v6[6] = -1;
  v6[7] = -1;
  if ( !v5 )
    v4 = *(unsigned __int16 **)v3;
  Microsoft::Diagnostics::ConditionalTimer::UpdateConfigFromSettings(
    v4,
    (struct Microsoft::Diagnostics::ConditionalTimer::Config *)v6);
  Microsoft::Diagnostics::SystemStateManager::ConfigureTimer(
    *((Microsoft::Diagnostics::SystemStateManager **)&xmmword_1802D6888 + 1),
    (__int64)v3,
    (__int64)v6);
  Microsoft::Diagnostics::SystemStateManager::SetTimer(
    *((Microsoft::Diagnostics::SystemStateManager **)&xmmword_1802D6888 + 1),
    (__int64)v3,
    1);
}
