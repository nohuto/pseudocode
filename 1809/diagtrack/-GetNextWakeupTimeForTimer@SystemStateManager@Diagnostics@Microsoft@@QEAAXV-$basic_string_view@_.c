/*
 * XREFs of ?GetNextWakeupTimeForTimer@SystemStateManager@Diagnostics@Microsoft@@QEAAXV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEA_NAEAK@Z @ 0x1800A0374
 * Callers:
 *     ?GetNextScheduledFireTime@UtcApiManager@Diagnostics@Microsoft@@QEAAJPEB_WPEAHPEAU_FILETIME@@@Z @ 0x1800E3AC0 (-GetNextScheduledFireTime@UtcApiManager@Diagnostics@Microsoft@@QEAAJPEB_WPEAHPEAU_FILETIME@@@Z.c)
 * Callees:
 *     ??0?$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z @ 0x180040910 (--0-$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z.c)
 *     ?GetTimeToWakeupForTimer@SystemStateManager@Diagnostics@Microsoft@@AEBAXAEBVConditionalTimer@23@AEAK1@Z @ 0x1800A0588 (-GetTimeToWakeupForTimer@SystemStateManager@Diagnostics@Microsoft@@AEBAXAEBVConditionalTimer@23@.c)
 *     ?GetTimer@SystemStateManager@Diagnostics@Microsoft@@AEAAAEAVConditionalTimer@23@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x1800A0638 (-GetTimer@SystemStateManager@Diagnostics@Microsoft@@AEAAAEAVConditionalTimer@23@V-$basic_string_.c)
 */

// Hidden C++ exception states: #wind=2
void __fastcall Microsoft::Diagnostics::SystemStateManager::GetNextWakeupTimeForTimer(
        Microsoft::Diagnostics::SystemStateManager *this,
        __int128 *a2,
        _BYTE *a3,
        unsigned int *a4)
{
  const struct Microsoft::Diagnostics::ConditionalTimer *Timer; // rbx
  int v9; // eax
  _Mtx_t v10; // [rsp+28h] [rbp-30h] BYREF
  char v11; // [rsp+30h] [rbp-28h]
  __int128 v12; // [rsp+40h] [rbp-18h] BYREF
  unsigned int v13; // [rsp+60h] [rbp+8h] BYREF

  std::unique_lock<std::recursive_mutex>::unique_lock<std::recursive_mutex>(
    (__int64)&v10,
    (Microsoft::Diagnostics::SystemStateManager *)((char *)this + 8));
  v12 = *a2;
  Timer = (const struct Microsoft::Diagnostics::ConditionalTimer *)Microsoft::Diagnostics::SystemStateManager::GetTimer(
                                                                     this,
                                                                     &v12);
  v13 = 0;
  Microsoft::Diagnostics::SystemStateManager::GetTimeToWakeupForTimer(this, Timer, a4, &v13);
  *a3 = *((_BYTE *)Timer + 64);
  if ( v11 )
  {
    v9 = _Mtx_unlock(v10);
    if ( v9 )
      std::_Throw_C_error(v9);
  }
}
