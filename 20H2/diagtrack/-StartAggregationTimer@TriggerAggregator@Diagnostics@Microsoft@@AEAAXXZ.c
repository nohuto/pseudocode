/*
 * XREFs of ?StartAggregationTimer@TriggerAggregator@Diagnostics@Microsoft@@AEAAXXZ @ 0x18014AEA4
 * Callers:
 *     ?OnAggregationTimerWake@TriggerAggregator@Diagnostics@Microsoft@@AEAAXXZ @ 0x18014AE08 (-OnAggregationTimerWake@TriggerAggregator@Diagnostics@Microsoft@@AEAAXXZ.c)
 *     ?StartAggregation@TriggerAggregator@Diagnostics@Microsoft@@QEAAXXZ @ 0x180232E8C (-StartAggregation@TriggerAggregator@Diagnostics@Microsoft@@QEAAXXZ.c)
 * Callees:
 *     ?lock@_Mutex_base@std@@QEAAXXZ @ 0x18003D9B0 (-lock@_Mutex_base@std@@QEAAXXZ.c)
 *     ?unlock@_Mutex_base@std@@QEAAXXZ @ 0x18003E9F0 (-unlock@_Mutex_base@std@@QEAAXXZ.c)
 *     ?SetTimer@SystemStateManager@Diagnostics@Microsoft@@QEAAXV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@_N@Z @ 0x18003EA20 (-SetTimer@SystemStateManager@Diagnostics@Microsoft@@QEAAXV-$basic_string_view@_WU-$char_traits@_.c)
 *     ?RecalculateNextWakeup@SystemStateManager@Diagnostics@Microsoft@@QEAAXXZ @ 0x18003ECB0 (-RecalculateNextWakeup@SystemStateManager@Diagnostics@Microsoft@@QEAAXXZ.c)
 *     ?Get@?$DynamicConfig@K@Diagnostics@Microsoft@@QEBAKXZ @ 0x180044190 (-Get@-$DynamicConfig@K@Diagnostics@Microsoft@@QEBAKXZ.c)
 *     ?UpdateConfigFromSettings@ConditionalTimer@Diagnostics@Microsoft@@SAXV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEAUConfig@123@@Z @ 0x1800E2A8C (-UpdateConfigFromSettings@ConditionalTimer@Diagnostics@Microsoft@@SAXV-$basic_string_view@_WU-$c.c)
 *     ?OnConfigurationChange@ConditionalTimer@Diagnostics@Microsoft@@AEAAXXZ @ 0x1800E35D4 (-OnConfigurationChange@ConditionalTimer@Diagnostics@Microsoft@@AEAAXXZ.c)
 *     ?GetTimer@SystemStateManager@Diagnostics@Microsoft@@AEAAAEAVConditionalTimer@23@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x1800E390C (-GetTimer@SystemStateManager@Diagnostics@Microsoft@@AEAAAEAVConditionalTimer@23@V-$basic_string_.c)
 */

// Hidden C++ exception states: #wind=2
void __fastcall Microsoft::Diagnostics::TriggerAggregator::StartAggregationTimer(
        Microsoft::Diagnostics::TriggerAggregator *this)
{
  __int64 *v1; // rdi
  __int64 v2; // rcx
  __int64 v3; // rax
  __int64 v4; // rsi
  __int64 v5; // rcx
  __int64 v6; // rax
  __int64 Timer; // rax
  __int64 v8; // rdx
  __int64 v9; // r8
  __int64 v10; // r9
  __int64 v11; // rax
  __m128i v12; // [rsp+20h] [rbp-40h] BYREF
  __m128i v13; // [rsp+30h] [rbp-30h] BYREF
  __int128 v14; // [rsp+40h] [rbp-20h] BYREF
  __int64 v15; // [rsp+50h] [rbp-10h]

  v1 = (__int64 *)((char *)this + 336);
  LODWORD(v14) = 60000 * Microsoft::Diagnostics::DynamicConfig<unsigned long>::Get((__int64)this + 112);
  DWORD1(v14) = v14;
  *((_QWORD *)&v14 + 1) = (unsigned int)v14 | 0xFFFFFFFF00000000uLL;
  v15 = 0xDBBA0FFFFFFFFLL;
  v2 = v1[2];
  v3 = (__int64)v1;
  if ( (unsigned __int64)v1[3] >= 8 )
    v3 = *v1;
  v12.m128i_i64[0] = v3;
  v12.m128i_i64[1] = v2;
  Microsoft::Diagnostics::ConditionalTimer::UpdateConfigFromSettings((__int128 *)v12.m128i_i8, (__int64)&v14);
  v4 = *((_QWORD *)&xmmword_180385A60 + 1);
  v5 = v1[2];
  v6 = (__int64)v1;
  if ( (unsigned __int64)v1[3] >= 8 )
    v6 = *v1;
  v12.m128i_i64[0] = v6;
  v12.m128i_i64[1] = v5;
  v13.m128i_i64[0] = *((_QWORD *)&xmmword_180385A60 + 1) + 8LL;
  std::_Mutex_base::lock((std::_Mutex_base *)(*((_QWORD *)&xmmword_180385A60 + 1) + 8LL));
  v13.m128i_i8[8] = 1;
  Timer = Microsoft::Diagnostics::SystemStateManager::GetTimer(v4, &v12);
  *(_OWORD *)(Timer + 40) = v14;
  *(_QWORD *)(Timer + 56) = v15;
  Microsoft::Diagnostics::ConditionalTimer::OnConfigurationChange(
    (Microsoft::Diagnostics::ConditionalTimer *)Timer,
    v8,
    v9,
    v10);
  std::_Mutex_base::unlock((std::_Mutex_base *)(v4 + 8));
  Microsoft::Diagnostics::SystemStateManager::RecalculateNextWakeup((Microsoft::Diagnostics::SystemStateManager *)v4);
  v11 = v1[2];
  if ( (unsigned __int64)v1[3] >= 8 )
    v1 = (__int64 *)*v1;
  v12.m128i_i64[0] = (__int64)v1;
  v12.m128i_i64[1] = v11;
  v13 = v12;
  Microsoft::Diagnostics::SystemStateManager::SetTimer(
    *((Microsoft::Diagnostics::SystemStateManager **)&xmmword_180385A60 + 1),
    &v13,
    1);
}
