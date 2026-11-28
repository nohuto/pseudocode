/*
 * XREFs of ?AddTimerApiOverride@SystemStateManager@Diagnostics@Microsoft@@QEAAXAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEBUConfig@ConditionalTimer@23@@Z @ 0x180086364
 * Callers:
 *     ?UpdateTimerConfiguration@UtcApiManager@Diagnostics@Microsoft@@QEAAJPEBGUtagUTC_TIMER_CONFIGURATION@@@Z @ 0x1800C21C4 (-UpdateTimerConfiguration@UtcApiManager@Diagnostics@Microsoft@@QEAAJPEBGUtagUTC_TIMER_CONFIGURAT.c)
 * Callees:
 *     ??2@YAPEAX_K@Z @ 0x18000B328 (--2@YAPEAX_K@Z.c)
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x18000B828 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ??0?$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z @ 0x18002DBE8 (--0-$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z.c)
 *     ?GetTimer@SystemStateManager@Diagnostics@Microsoft@@AEAAAEAVConditionalTimer@23@AEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x180087A44 (-GetTimer@SystemStateManager@Diagnostics@Microsoft@@AEAAAEAVConditionalTimer@23@AEBV-$basic_stri.c)
 *     ?RecalculateNextWakeup@SystemStateManager@Diagnostics@Microsoft@@QEAAXXZ @ 0x180088238 (-RecalculateNextWakeup@SystemStateManager@Diagnostics@Microsoft@@QEAAXXZ.c)
 *     ?OnConfigurationChange@ConditionalTimer@Diagnostics@Microsoft@@AEAAXXZ @ 0x1800B0594 (-OnConfigurationChange@ConditionalTimer@Diagnostics@Microsoft@@AEAAXXZ.c)
 */

// Hidden C++ exception states: #wind=2
void __fastcall Microsoft::Diagnostics::SystemStateManager::AddTimerApiOverride(
        Microsoft::Diagnostics::SystemStateManager *this,
        __int64 a2,
        __int64 a3)
{
  void **Timer; // rbp
  _OWORD *v7; // rax
  void *v8; // rbx
  void **v9; // r8
  void *v10; // rcx
  int v11; // eax
  _Mtx_t v12; // [rsp+28h] [rbp-30h] BYREF
  char v13; // [rsp+30h] [rbp-28h]
  char v14; // [rsp+60h] [rbp+8h] BYREF

  std::unique_lock<std::recursive_mutex>::unique_lock<std::recursive_mutex>(
    (__int64)&v12,
    (Microsoft::Diagnostics::SystemStateManager *)((char *)this + 8));
  Timer = (void **)Microsoft::Diagnostics::SystemStateManager::GetTimer(this, a2);
  v7 = operator new(0x24uLL);
  *v7 = *(_OWORD *)a3;
  v7[1] = *(_OWORD *)(a3 + 16);
  *((_DWORD *)v7 + 8) = *(_DWORD *)(a3 + 32);
  v8 = v7;
  v9 = Timer + 10;
  if ( Timer + 10 != (void **)&v14 )
  {
    v8 = 0LL;
    v10 = *v9;
    *v9 = v7;
    if ( !v10 )
      goto LABEL_6;
    operator delete(v10);
    v7 = 0LL;
  }
  if ( v7 )
    operator delete(v8);
LABEL_6:
  Microsoft::Diagnostics::ConditionalTimer::OnConfigurationChange((Microsoft::Diagnostics::ConditionalTimer *)Timer);
  Microsoft::Diagnostics::SystemStateManager::RecalculateNextWakeup(this);
  if ( v13 )
  {
    v11 = _Mtx_unlock(v12);
    if ( v11 )
      std::_Throw_C_error(v11);
  }
}
