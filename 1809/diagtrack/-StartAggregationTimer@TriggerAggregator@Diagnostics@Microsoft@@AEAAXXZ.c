/*
 * XREFs of ?StartAggregationTimer@TriggerAggregator@Diagnostics@Microsoft@@AEAAXXZ @ 0x1801CB198
 * Callers:
 *     ?OnAggregationTimerWake@TriggerAggregator@Diagnostics@Microsoft@@AEAAXXZ @ 0x1801CABEC (-OnAggregationTimerWake@TriggerAggregator@Diagnostics@Microsoft@@AEAAXXZ.c)
 *     ?StartAggregation@TriggerAggregator@Diagnostics@Microsoft@@QEAAXXZ @ 0x1801CB0C4 (-StartAggregation@TriggerAggregator@Diagnostics@Microsoft@@QEAAXXZ.c)
 * Callees:
 *     ?ConfigureTimer@SystemStateManager@Diagnostics@Microsoft@@QEAAXV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEBUConfig@ConditionalTimer@23@@Z @ 0x18009FDF8 (-ConfigureTimer@SystemStateManager@Diagnostics@Microsoft@@QEAAXV-$basic_string_view@_WU-$char_tr.c)
 *     ?SetTimer@SystemStateManager@Diagnostics@Microsoft@@QEAAXV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@_N@Z @ 0x1800A1450 (-SetTimer@SystemStateManager@Diagnostics@Microsoft@@QEAAXV-$basic_string_view@_WU-$char_traits@_.c)
 *     ?Get@?$DynamicConfig@K@Diagnostics@Microsoft@@QEBAKXZ @ 0x1800C5850 (-Get@-$DynamicConfig@K@Diagnostics@Microsoft@@QEBAKXZ.c)
 *     ?UpdateConfigFromSettings@ConditionalTimer@Diagnostics@Microsoft@@SAXV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEAUConfig@123@@Z @ 0x1800D2CD0 (-UpdateConfigFromSettings@ConditionalTimer@Diagnostics@Microsoft@@SAXV-$basic_string_view@_WU-$c.c)
 */

void __fastcall Microsoft::Diagnostics::TriggerAggregator::StartAggregationTimer(
        Microsoft::Diagnostics::TriggerAggregator *this)
{
  int v2; // edx
  __int64 *v3; // rbx
  __int64 v4; // rax
  bool v5; // cf
  __int64 v6; // rax
  __int64 v7; // rax
  __m128i v8; // [rsp+20h] [rbp-30h] BYREF
  _DWORD v9[8]; // [rsp+30h] [rbp-20h] BYREF

  v2 = 60000 * Microsoft::Diagnostics::DynamicConfig<unsigned long>::Get((__int64)this + 112);
  v3 = (__int64 *)((char *)this + 336);
  v9[5] = 900000;
  v9[3] = -1;
  v9[4] = -1;
  v4 = (__int64)v3;
  v5 = (unsigned __int64)v3[3] < 8;
  v9[0] = v2;
  v9[1] = v2;
  v9[2] = v2;
  if ( !v5 )
    v4 = *v3;
  v8.m128i_i64[0] = v4;
  v8.m128i_i64[1] = v3[2];
  Microsoft::Diagnostics::ConditionalTimer::UpdateConfigFromSettings(&v8, v9);
  v6 = (__int64)v3;
  if ( (unsigned __int64)v3[3] >= 8 )
    v6 = *v3;
  v8.m128i_i64[0] = v6;
  v8.m128i_i64[1] = v3[2];
  Microsoft::Diagnostics::SystemStateManager::ConfigureTimer(xmmword_180344FF0, (__int128 *)v8.m128i_i8, (__int64)v9);
  v7 = (__int64)v3;
  if ( (unsigned __int64)v3[3] >= 8 )
    v7 = *v3;
  v8.m128i_i64[0] = v7;
  v8.m128i_i64[1] = v3[2];
  Microsoft::Diagnostics::SystemStateManager::SetTimer(xmmword_180344FF0, (__int128 *)v8.m128i_i8, 1);
}
