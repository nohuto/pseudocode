/*
 * XREFs of ?OnEndScenarioParsing@TraceManager@Diagnostics@Microsoft@@QEAAX_N@Z @ 0x180184EF4
 * Callers:
 *     ?UpdateRules@ScenarioManager@Diagnostics@Microsoft@@AEAAX_N0@Z @ 0x18011B2A4 (-UpdateRules@ScenarioManager@Diagnostics@Microsoft@@AEAAX_N0@Z.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x18002C400 (_guard_dispatch_icall_nop.c)
 *     ??0?$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z @ 0x180040910 (--0-$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z.c)
 *     ?clear@?$_Tree@V?$_Tset_traits@_KU?$less@_K@std@@V?$allocator@_K@2@$0A@@std@@@std@@QEAAXXZ @ 0x1800C3308 (-clear@-$_Tree@V-$_Tset_traits@_KU-$less@_K@std@@V-$allocator@_K@2@$0A@@std@@@std@@QEAAXXZ.c)
 *     ?Get@?$DynamicConfig@K@Diagnostics@Microsoft@@QEBAKXZ @ 0x1800C5850 (-Get@-$DynamicConfig@K@Diagnostics@Microsoft@@QEBAKXZ.c)
 *     ?EnforceBudgetCap@TraceManager@Diagnostics@Microsoft@@AEAAXXZ @ 0x180184738 (-EnforceBudgetCap@TraceManager@Diagnostics@Microsoft@@AEAAXXZ.c)
 *     ?OnTraceExpiry@TraceManager@Diagnostics@Microsoft@@QEAAXXZ @ 0x180185558 (-OnTraceExpiry@TraceManager@Diagnostics@Microsoft@@QEAAXXZ.c)
 *     ?StartAutoTraces@TraceManager@Diagnostics@Microsoft@@AEAAXXZ @ 0x1801862E0 (-StartAutoTraces@TraceManager@Diagnostics@Microsoft@@AEAAXXZ.c)
 */

// Hidden C++ exception states: #wind=2
void __fastcall Microsoft::Diagnostics::TraceManager::OnEndScenarioParsing(
        Microsoft::Diagnostics::TraceManager *this,
        char a2)
{
  __int64 v4; // rdx
  const char *v5; // r9
  unsigned __int8 *v6; // rdi
  unsigned __int8 *v7; // rsi
  __int64 v8; // r15
  __int64 v9; // rcx
  int v10; // eax
  _Mtx_t v11; // [rsp+28h] [rbp-30h] BYREF
  char v12; // [rsp+30h] [rbp-28h]
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+0h]

  std::unique_lock<std::recursive_mutex>::unique_lock<std::recursive_mutex>(
    (__int64)&v11,
    (Microsoft::Diagnostics::TraceManager *)((char *)this + 272));
  v6 = (unsigned __int8 *)&unk_1802C9BE4;
  v7 = (unsigned __int8 *)&unk_1802C9BE4;
  try
  {
    while ( v7 != (unsigned __int8 *)&unk_1802C9BE8 )
    {
      v8 = *v7;
      (*(void (__fastcall **)(_QWORD))(**((_QWORD **)this + v8 + 2) + 120LL))(*((_QWORD *)this + v8 + 2));
      if ( (unsigned int)Microsoft::Diagnostics::DynamicConfig<unsigned long>::Get((__int64)this + 48) )
        std::_Tree<std::_Tset_traits<unsigned __int64,std::less<unsigned __int64>,std::allocator<unsigned __int64>,0>>::clear((_QWORD *)(*((_QWORD *)this + v8 + 2) + 320LL));
      ++v7;
    }
    *((_BYTE *)this + 8) = 0;
    while ( v6 != (unsigned __int8 *)&unk_1802C9BE8 )
    {
      v9 = *((_QWORD *)this + *v6 + 2);
      LOBYTE(v4) = a2;
      (*(void (__fastcall **)(__int64, __int64))(*(_QWORD *)v9 + 128LL))(v9, v4);
      ++v6;
    }
    if ( !a2 )
    {
      Microsoft::Diagnostics::TraceManager::EnforceBudgetCap(this);
      Microsoft::Diagnostics::TraceManager::StartAutoTraces(this);
    }
    if ( *((_BYTE *)this + 9) )
    {
      *((_BYTE *)this + 9) = 0;
      Microsoft::Diagnostics::TraceManager::OnTraceExpiry(this);
    }
  }
  catch ( ... )
  {
    wil::details::in1diag3::Log_CaughtException(
      retaddr,
      (void *)0x76,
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
