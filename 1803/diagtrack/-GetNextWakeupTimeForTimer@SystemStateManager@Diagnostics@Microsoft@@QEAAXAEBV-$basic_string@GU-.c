/*
 * XREFs of ?GetNextWakeupTimeForTimer@SystemStateManager@Diagnostics@Microsoft@@QEAAXAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEA_NAEAK@Z @ 0x180087784
 * Callers:
 *     ?GetNextScheduledFireTime@UtcApiManager@Diagnostics@Microsoft@@QEAAJPEBGPEAHPEAU_FILETIME@@@Z @ 0x1800BD544 (-GetNextScheduledFireTime@UtcApiManager@Diagnostics@Microsoft@@QEAAJPEBGPEAHPEAU_FILETIME@@@Z.c)
 * Callees:
 *     ??0?$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z @ 0x18002DBE8 (--0-$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z.c)
 *     ?GetTimeToWakeupForTimer@SystemStateManager@Diagnostics@Microsoft@@AEBAXAEBVConditionalTimer@23@AEAK1@Z @ 0x180087998 (-GetTimeToWakeupForTimer@SystemStateManager@Diagnostics@Microsoft@@AEBAXAEBVConditionalTimer@23@.c)
 *     ?GetTimer@SystemStateManager@Diagnostics@Microsoft@@AEAAAEAVConditionalTimer@23@AEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x180087A44 (-GetTimer@SystemStateManager@Diagnostics@Microsoft@@AEAAAEAVConditionalTimer@23@AEBV-$basic_stri.c)
 */

// Hidden C++ exception states: #wind=2
void __fastcall Microsoft::Diagnostics::SystemStateManager::GetNextWakeupTimeForTimer(
        Microsoft::Diagnostics::SystemStateManager *this,
        __int64 a2,
        _BYTE *a3,
        unsigned int *a4)
{
  const struct Microsoft::Diagnostics::ConditionalTimer *Timer; // rbx
  int v9; // eax
  _Mtx_t v10; // [rsp+28h] [rbp-20h] BYREF
  char v11; // [rsp+30h] [rbp-18h]
  unsigned int v12; // [rsp+50h] [rbp+8h] BYREF

  std::unique_lock<std::recursive_mutex>::unique_lock<std::recursive_mutex>(
    (__int64)&v10,
    (Microsoft::Diagnostics::SystemStateManager *)((char *)this + 8));
  Timer = (const struct Microsoft::Diagnostics::ConditionalTimer *)Microsoft::Diagnostics::SystemStateManager::GetTimer(
                                                                     this,
                                                                     a2);
  v12 = 0;
  Microsoft::Diagnostics::SystemStateManager::GetTimeToWakeupForTimer(this, Timer, a4, &v12);
  *a3 = *((_BYTE *)Timer + 76);
  if ( v11 )
  {
    v9 = _Mtx_unlock(v10);
    if ( v9 )
      std::_Throw_C_error(v9);
  }
}
