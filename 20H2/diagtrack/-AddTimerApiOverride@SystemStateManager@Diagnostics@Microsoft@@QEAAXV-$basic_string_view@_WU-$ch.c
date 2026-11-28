/*
 * XREFs of ?AddTimerApiOverride@SystemStateManager@Diagnostics@Microsoft@@QEAAXV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEBUConfig@ConditionalTimer@23@@Z @ 0x18018B30C
 * Callers:
 *     ?AddTimerApiOverride@SystemStateManager@Diagnostics@Microsoft@@QEAAXW4TELLIB_TIMER_TYPE@@K@Z @ 0x18018B3D0 (-AddTimerApiOverride@SystemStateManager@Diagnostics@Microsoft@@QEAAXW4TELLIB_TIMER_TYPE@@K@Z.c)
 *     ?UpdateTimerConfiguration@UtcApiManager@Diagnostics@Microsoft@@QEAAJPEB_WUtagUTC_TIMER_CONFIGURATION@@@Z @ 0x1801CF884 (-UpdateTimerConfiguration@UtcApiManager@Diagnostics@Microsoft@@QEAAJPEB_WUtagUTC_TIMER_CONFIGURA.c)
 * Callees:
 *     ?RecalculateNextWakeup@SystemStateManager@Diagnostics@Microsoft@@QEAAXXZ @ 0x18003ECB0 (-RecalculateNextWakeup@SystemStateManager@Diagnostics@Microsoft@@QEAAXXZ.c)
 *     ?OnConfigurationChange@ConditionalTimer@Diagnostics@Microsoft@@AEAAXXZ @ 0x1800E35D4 (-OnConfigurationChange@ConditionalTimer@Diagnostics@Microsoft@@AEAAXXZ.c)
 *     ?GetTimer@SystemStateManager@Diagnostics@Microsoft@@AEAAAEAVConditionalTimer@23@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x1800E390C (-GetTimer@SystemStateManager@Diagnostics@Microsoft@@AEAAAEAVConditionalTimer@23@V-$basic_string_.c)
 *     ??0?$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z @ 0x1800F7520 (--0-$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z.c)
 *     ??1?$unique_lock@Vmutex@std@@@std@@QEAA@XZ @ 0x180105B90 (--1-$unique_lock@Vmutex@std@@@std@@QEAA@XZ.c)
 *     ??2@YAPEAX_K@Z @ 0x180154C14 (--2@YAPEAX_K@Z.c)
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x180155150 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ??1?$unique_ptr@UConfig@ConditionalTimer@Diagnostics@Microsoft@@U?$default_delete@UConfig@ConditionalTimer@Diagnostics@Microsoft@@@std@@@std@@QEAA@XZ @ 0x18018A0DC (--1-$unique_ptr@UConfig@ConditionalTimer@Diagnostics@Microsoft@@U-$default_delete@UConfig@Condit.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall Microsoft::Diagnostics::SystemStateManager::AddTimerApiOverride(
        Microsoft::Diagnostics::SystemStateManager *this,
        __m128i *a2,
        __int64 a3)
{
  void **Timer; // rbx
  _QWORD *v7; // rax
  void **v8; // r8
  void *v9; // rcx
  __int64 v10; // rdx
  __int64 v11; // r8
  __int64 v12; // r9
  __m128i v13; // [rsp+20h] [rbp-28h] BYREF
  _BYTE v14[24]; // [rsp+30h] [rbp-18h] BYREF
  void *v15; // [rsp+50h] [rbp+8h] BYREF

  std::unique_lock<std::recursive_mutex>::unique_lock<std::recursive_mutex>(
    (__int64)v14,
    (Microsoft::Diagnostics::SystemStateManager *)((char *)this + 8));
  v13 = *a2;
  Timer = (void **)Microsoft::Diagnostics::SystemStateManager::GetTimer((__int64)this, &v13);
  v7 = operator new(0x18uLL);
  *(_OWORD *)v7 = *(_OWORD *)a3;
  v7[2] = *(_QWORD *)(a3 + 16);
  v15 = v7;
  v8 = Timer + 9;
  if ( Timer + 9 != &v15 )
  {
    v15 = 0LL;
    v9 = *v8;
    *v8 = v7;
    if ( v9 )
      operator delete(v9, (const struct std::nothrow_t *)0x18);
  }
  std::unique_ptr<Microsoft::Diagnostics::ConditionalTimer::Config>::~unique_ptr<Microsoft::Diagnostics::ConditionalTimer::Config>(&v15);
  Microsoft::Diagnostics::ConditionalTimer::OnConfigurationChange(
    (Microsoft::Diagnostics::ConditionalTimer *)Timer,
    v10,
    v11,
    v12);
  Microsoft::Diagnostics::SystemStateManager::RecalculateNextWakeup(this);
  std::unique_lock<std::mutex>::~unique_lock<std::mutex>((__int64)v14);
}
