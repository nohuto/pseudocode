/*
 * XREFs of ?OnTraceExpiry@TraceManager@Diagnostics@Microsoft@@QEAAXXZ @ 0x18013A9B4
 * Callers:
 *     ?ExpireTraces@ScenarioManager@Diagnostics@Microsoft@@QEAAXXZ @ 0x1800E6A2C (-ExpireTraces@ScenarioManager@Diagnostics@Microsoft@@QEAAXXZ.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x18001D9F0 (_guard_dispatch_icall_nop.c)
 *     ??0?$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z @ 0x18002DBE8 (--0-$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z.c)
 *     ?ConfigureExpirationTimer@TraceManager@Diagnostics@Microsoft@@AEAAXXZ @ 0x180139730 (-ConfigureExpirationTimer@TraceManager@Diagnostics@Microsoft@@AEAAXXZ.c)
 *     ?UnthrottleHighestPriorityTraces@TraceManager@Diagnostics@Microsoft@@AEAAXXZ @ 0x18013B54C (-UnthrottleHighestPriorityTraces@TraceManager@Diagnostics@Microsoft@@AEAAXXZ.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall Microsoft::Diagnostics::TraceManager::OnTraceExpiry(Microsoft::Diagnostics::TraceManager *this)
{
  char v2; // di
  unsigned __int8 *v3; // rsi
  __int64 v4; // rbp
  __int64 v5; // rcx
  int v6; // eax
  _Mtx_t v7; // [rsp+28h] [rbp-20h] BYREF
  char v8; // [rsp+30h] [rbp-18h]

  std::unique_lock<std::recursive_mutex>::unique_lock<std::recursive_mutex>(
    (__int64)&v7,
    (Microsoft::Diagnostics::TraceManager *)((char *)this + 192));
  v2 = 0;
  v3 = (unsigned __int8 *)&unk_180248938;
  v4 = 4LL;
  do
  {
    v5 = *((_QWORD *)this + *v3 + 2);
    v2 |= (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v5 + 128LL))(v5);
    ++v3;
    --v4;
  }
  while ( v4 );
  if ( v2 )
    Microsoft::Diagnostics::TraceManager::UnthrottleHighestPriorityTraces(this);
  Microsoft::Diagnostics::TraceManager::ConfigureExpirationTimer(this);
  if ( v8 )
  {
    v6 = _Mtx_unlock(v7);
    if ( v6 )
      std::_Throw_C_error(v6);
  }
}
