/*
 * XREFs of ?ClearTimerApiOverride@SystemStateManager@Diagnostics@Microsoft@@QEAAXAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x1800871C4
 * Callers:
 *     ?ClearTimerConfiguration@UtcApiManager@Diagnostics@Microsoft@@QEAAJPEBG@Z @ 0x1800B8134 (-ClearTimerConfiguration@UtcApiManager@Diagnostics@Microsoft@@QEAAJPEBG@Z.c)
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x18000B828 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ??0?$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z @ 0x18002DBE8 (--0-$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z.c)
 *     ?GetTimer@SystemStateManager@Diagnostics@Microsoft@@AEAAAEAVConditionalTimer@23@AEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x180087A44 (-GetTimer@SystemStateManager@Diagnostics@Microsoft@@AEAAAEAVConditionalTimer@23@AEBV-$basic_stri.c)
 *     ?RecalculateNextWakeup@SystemStateManager@Diagnostics@Microsoft@@QEAAXXZ @ 0x180088238 (-RecalculateNextWakeup@SystemStateManager@Diagnostics@Microsoft@@QEAAXXZ.c)
 *     ?OnConfigurationChange@ConditionalTimer@Diagnostics@Microsoft@@AEAAXXZ @ 0x1800B0594 (-OnConfigurationChange@ConditionalTimer@Diagnostics@Microsoft@@AEAAXXZ.c)
 */

// Hidden C++ exception states: #wind=2
void __fastcall Microsoft::Diagnostics::SystemStateManager::ClearTimerApiOverride(
        Microsoft::Diagnostics::SystemStateManager *this,
        __int64 a2)
{
  Microsoft::Diagnostics::ConditionalTimer *Timer; // rbx
  void *v5; // rcx
  int v6; // eax
  _Mtx_t v7; // [rsp+28h] [rbp-20h] BYREF
  char v8; // [rsp+30h] [rbp-18h]

  std::unique_lock<std::recursive_mutex>::unique_lock<std::recursive_mutex>(
    (__int64)&v7,
    (Microsoft::Diagnostics::SystemStateManager *)((char *)this + 8));
  Timer = (Microsoft::Diagnostics::ConditionalTimer *)Microsoft::Diagnostics::SystemStateManager::GetTimer(this, a2);
  v5 = (void *)*((_QWORD *)Timer + 10);
  *((_QWORD *)Timer + 10) = 0LL;
  if ( v5 )
    operator delete(v5);
  Microsoft::Diagnostics::ConditionalTimer::OnConfigurationChange(Timer);
  Microsoft::Diagnostics::SystemStateManager::RecalculateNextWakeup(this);
  if ( v8 )
  {
    v6 = _Mtx_unlock(v7);
    if ( v6 )
      std::_Throw_C_error(v6);
  }
}
