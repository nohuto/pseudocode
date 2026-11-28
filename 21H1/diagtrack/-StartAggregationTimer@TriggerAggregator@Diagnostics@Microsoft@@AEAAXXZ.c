/*
 * XREFs of ?StartAggregationTimer@TriggerAggregator@Diagnostics@Microsoft@@AEAAXXZ @ 0x180119F60
 * Callers:
 *     ?OnAggregationTimerWake@TriggerAggregator@Diagnostics@Microsoft@@AEAAXXZ @ 0x180119EC4 (-OnAggregationTimerWake@TriggerAggregator@Diagnostics@Microsoft@@AEAAXXZ.c)
 *     ?StartAggregation@TriggerAggregator@Diagnostics@Microsoft@@QEAAXXZ @ 0x1802330AC (-StartAggregation@TriggerAggregator@Diagnostics@Microsoft@@QEAAXXZ.c)
 * Callees:
 *     ?lock@_Mutex_base@std@@QEAAXXZ @ 0x180017B40 (-lock@_Mutex_base@std@@QEAAXXZ.c)
 *     ?unlock@_Mutex_base@std@@QEAAXXZ @ 0x180018B80 (-unlock@_Mutex_base@std@@QEAAXXZ.c)
 *     ?SetTimer@SystemStateManager@Diagnostics@Microsoft@@QEAAXV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@_N@Z @ 0x180018BB0 (-SetTimer@SystemStateManager@Diagnostics@Microsoft@@QEAAXV-$basic_string_view@_WU-$char_traits@_.c)
 *     ?RecalculateNextWakeup@SystemStateManager@Diagnostics@Microsoft@@QEAAXXZ @ 0x180018E40 (-RecalculateNextWakeup@SystemStateManager@Diagnostics@Microsoft@@QEAAXXZ.c)
 *     ?Get@?$DynamicConfig@K@Diagnostics@Microsoft@@QEBAKXZ @ 0x18001E4F0 (-Get@-$DynamicConfig@K@Diagnostics@Microsoft@@QEBAKXZ.c)
 *     ?UpdateConfigFromSettings@ConditionalTimer@Diagnostics@Microsoft@@SAXV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEAUConfig@123@@Z @ 0x1800E2928 (-UpdateConfigFromSettings@ConditionalTimer@Diagnostics@Microsoft@@SAXV-$basic_string_view@_WU-$c.c)
 *     ?OnConfigurationChange@ConditionalTimer@Diagnostics@Microsoft@@AEAAXXZ @ 0x1800E2E70 (-OnConfigurationChange@ConditionalTimer@Diagnostics@Microsoft@@AEAAXXZ.c)
 *     ?GetTimer@SystemStateManager@Diagnostics@Microsoft@@AEAAAEAVConditionalTimer@23@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x1800E3078 (-GetTimer@SystemStateManager@Diagnostics@Microsoft@@AEAAAEAVConditionalTimer@23@V-$basic_string_.c)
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
  __int64 v8; // rax
  __m128i v9; // [rsp+20h] [rbp-40h] BYREF
  __m128i v10; // [rsp+30h] [rbp-30h] BYREF
  __int128 v11; // [rsp+40h] [rbp-20h] BYREF
  __int64 v12; // [rsp+50h] [rbp-10h]

  v1 = (__int64 *)((char *)this + 336);
  LODWORD(v11) = 60000 * Microsoft::Diagnostics::DynamicConfig<unsigned long>::Get((__int64)this + 112);
  DWORD1(v11) = v11;
  *((_QWORD *)&v11 + 1) = (unsigned int)v11 | 0xFFFFFFFF00000000uLL;
  v12 = 0xDBBA0FFFFFFFFLL;
  v2 = v1[2];
  v3 = (__int64)v1;
  if ( (unsigned __int64)v1[3] >= 8 )
    v3 = *v1;
  v9.m128i_i64[0] = v3;
  v9.m128i_i64[1] = v2;
  Microsoft::Diagnostics::ConditionalTimer::UpdateConfigFromSettings((__int128 *)v9.m128i_i8, (__int64)&v11);
  v4 = *((_QWORD *)&xmmword_180380880 + 1);
  v5 = v1[2];
  v6 = (__int64)v1;
  if ( (unsigned __int64)v1[3] >= 8 )
    v6 = *v1;
  v9.m128i_i64[0] = v6;
  v9.m128i_i64[1] = v5;
  v10.m128i_i64[0] = *((_QWORD *)&xmmword_180380880 + 1) + 8LL;
  std::_Mutex_base::lock((std::_Mutex_base *)(*((_QWORD *)&xmmword_180380880 + 1) + 8LL));
  v10.m128i_i8[8] = 1;
  Timer = Microsoft::Diagnostics::SystemStateManager::GetTimer(v4, &v9);
  *(_OWORD *)(Timer + 40) = v11;
  *(_QWORD *)(Timer + 56) = v12;
  Microsoft::Diagnostics::ConditionalTimer::OnConfigurationChange((Microsoft::Diagnostics::ConditionalTimer *)Timer);
  std::_Mutex_base::unlock((std::_Mutex_base *)(v4 + 8));
  Microsoft::Diagnostics::SystemStateManager::RecalculateNextWakeup((Microsoft::Diagnostics::SystemStateManager *)v4);
  v8 = v1[2];
  if ( (unsigned __int64)v1[3] >= 8 )
    v1 = (__int64 *)*v1;
  v9.m128i_i64[0] = (__int64)v1;
  v9.m128i_i64[1] = v8;
  v10 = v9;
  Microsoft::Diagnostics::SystemStateManager::SetTimer(
    *((Microsoft::Diagnostics::SystemStateManager **)&xmmword_180380880 + 1),
    &v10,
    1);
}
