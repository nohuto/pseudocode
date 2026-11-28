/*
 * XREFs of ?OnEndScenarioParsing@TraceManager@Diagnostics@Microsoft@@QEAAX_N@Z @ 0x18013A51C
 * Callers:
 *     ?UpdateRules@ScenarioManager@Diagnostics@Microsoft@@AEAAX_N@Z @ 0x1800EF038 (-UpdateRules@ScenarioManager@Diagnostics@Microsoft@@AEAAX_N@Z.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x18001D9F0 (_guard_dispatch_icall_nop.c)
 *     ??0?$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z @ 0x18002DBE8 (--0-$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z.c)
 *     ?EnforceBudgetCap@TraceManager@Diagnostics@Microsoft@@AEAAXXZ @ 0x180139CC0 (-EnforceBudgetCap@TraceManager@Diagnostics@Microsoft@@AEAAXXZ.c)
 *     ?StartAutoTraces@TraceManager@Diagnostics@Microsoft@@AEAAXXZ @ 0x18013AC8C (-StartAutoTraces@TraceManager@Diagnostics@Microsoft@@AEAAXXZ.c)
 */

// Hidden C++ exception states: #wind=2
void __fastcall Microsoft::Diagnostics::TraceManager::OnEndScenarioParsing(
        Microsoft::Diagnostics::TraceManager *this,
        char a2)
{
  __int64 v4; // rdx
  const char *v5; // r9
  __int64 v6; // rcx
  unsigned __int8 *i; // rsi
  __int64 v8; // rcx
  unsigned __int8 *v9; // rdi
  int v10; // eax
  _Mtx_t v11; // [rsp+28h] [rbp-20h] BYREF
  char v12; // [rsp+30h] [rbp-18h]
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]

  std::unique_lock<std::recursive_mutex>::unique_lock<std::recursive_mutex>(
    (__int64)&v11,
    (Microsoft::Diagnostics::TraceManager *)((char *)this + 192));
  try
  {
    v9 = (unsigned __int8 *)&unk_180248938;
    for ( i = (unsigned __int8 *)&unk_180248938; i != (unsigned __int8 *)&unk_18024893C; ++i )
    {
      v6 = *((_QWORD *)this + *i + 2);
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v6 + 96LL))(v6);
    }
    *((_BYTE *)this + 8) = 0;
    while ( v9 != (unsigned __int8 *)&unk_18024893C )
    {
      v8 = *((_QWORD *)this + *v9 + 2);
      LOBYTE(v4) = a2;
      (*(void (__fastcall **)(__int64, __int64))(*(_QWORD *)v8 + 104LL))(v8, v4);
      ++v9;
    }
    if ( !a2 )
    {
      Microsoft::Diagnostics::TraceManager::EnforceBudgetCap(this);
      Microsoft::Diagnostics::TraceManager::StartAutoTraces(this);
    }
  }
  catch ( ... )
  {
    wil::details::in1diag3::Log_CaughtException(
      retaddr,
      (void *)0x59,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\tracing\\tracemanager.cpp",
      v5);
  }
  if ( v12 )
  {
    v10 = _Mtx_unlock(v11);
    if ( v10 )
      std::_Throw_C_error(v10);
  }
}
