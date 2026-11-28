/*
 * XREFs of ?SetEventTimer@SystemStateManager@Diagnostics@Microsoft@@AEAAXV?$optional@U_FILETIME@@@std@@K@Z @ 0x18008E000
 * Callers:
 *     ?RecalculateNextWakeup@SystemStateManager@Diagnostics@Microsoft@@QEAAXXZ @ 0x18008DCE4 (-RecalculateNextWakeup@SystemStateManager@Diagnostics@Microsoft@@QEAAXXZ.c)
 * Callees:
 *     ??0?$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z @ 0x18003793C (--0-$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall Microsoft::Diagnostics::SystemStateManager::SetEventTimer(__int64 a1, __int64 a2, DWORD a3)
{
  _TP_TIMER *v6; // rcx
  int v7; // eax
  _Mtx_t v8; // [rsp+28h] [rbp-20h] BYREF
  char v9; // [rsp+30h] [rbp-18h]

  std::unique_lock<std::recursive_mutex>::unique_lock<std::recursive_mutex>(
    (__int64)&v8,
    (struct _Mtx_internal_imp_t *)(a1 + 128));
  v6 = *(_TP_TIMER **)(a1 + 208);
  if ( v6 )
    SetThreadpoolTimer(v6, (PFILETIME)(a2 & -(__int64)(*(_BYTE *)(a2 + 8) != 0)), 0, a3);
  if ( v9 )
  {
    v7 = _Mtx_unlock(v8);
    if ( v7 )
      std::_Throw_C_error(v7);
  }
}
