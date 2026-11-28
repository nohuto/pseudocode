/*
 * XREFs of ?SetEventTimer@SystemStateManager@Diagnostics@Microsoft@@AEAAXPEAU_FILETIME@@K@Z @ 0x180088534
 * Callers:
 *     ?RecalculateNextWakeup@SystemStateManager@Diagnostics@Microsoft@@QEAAXXZ @ 0x180088238 (-RecalculateNextWakeup@SystemStateManager@Diagnostics@Microsoft@@QEAAXXZ.c)
 * Callees:
 *     ??0?$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z @ 0x18002DBE8 (--0-$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall Microsoft::Diagnostics::SystemStateManager::SetEventTimer(
        Microsoft::Diagnostics::SystemStateManager *this,
        struct _FILETIME *a2,
        DWORD a3)
{
  _TP_TIMER *v6; // rcx
  int v7; // eax
  _Mtx_t v8; // [rsp+28h] [rbp-20h] BYREF
  char v9; // [rsp+30h] [rbp-18h]

  std::unique_lock<std::recursive_mutex>::unique_lock<std::recursive_mutex>(
    (__int64)&v8,
    (Microsoft::Diagnostics::SystemStateManager *)((char *)this + 128));
  v6 = (_TP_TIMER *)*((_QWORD *)this + 26);
  if ( v6 )
    SetThreadpoolTimer(v6, a2, 0, a3);
  if ( v9 )
  {
    v7 = _Mtx_unlock(v8);
    if ( v7 )
      std::_Throw_C_error(v7);
  }
}
