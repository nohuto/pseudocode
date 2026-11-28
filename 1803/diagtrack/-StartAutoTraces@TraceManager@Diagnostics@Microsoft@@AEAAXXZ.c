/*
 * XREFs of ?StartAutoTraces@TraceManager@Diagnostics@Microsoft@@AEAAXXZ @ 0x18013AC8C
 * Callers:
 *     ?OnEndScenarioParsing@TraceManager@Diagnostics@Microsoft@@QEAAX_N@Z @ 0x18013A51C (-OnEndScenarioParsing@TraceManager@Diagnostics@Microsoft@@QEAAX_N@Z.c)
 *     ?OnServiceStartup@TraceManager@Diagnostics@Microsoft@@QEAAXXZ @ 0x18013A8D8 (-OnServiceStartup@TraceManager@Diagnostics@Microsoft@@QEAAXXZ.c)
 *     ?OnTraceStopped@TraceManager@Diagnostics@Microsoft@@QEAAXVTraceSlotType@23@VThrottleOptions@EnumDetails@23@VAutoTraceOptions@623@@Z @ 0x18013AB18 (-OnTraceStopped@TraceManager@Diagnostics@Microsoft@@QEAAXVTraceSlotType@23@VThrottleOptions@Enum.c)
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18000D738 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x18001D9F0 (_guard_dispatch_icall_nop.c)
 *     ??0?$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z @ 0x18002DBE8 (--0-$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z.c)
 */

// Hidden C++ exception states: #wind=2
void __fastcall Microsoft::Diagnostics::TraceManager::StartAutoTraces(Microsoft::Diagnostics::TraceManager *this)
{
  unsigned __int8 *v2; // rbx
  __int64 v3; // rcx
  __int64 v4; // rcx
  int v5; // eax
  int v6; // eax
  int v7; // [rsp+38h] [rbp-30h] BYREF
  __int64 v8; // [rsp+40h] [rbp-28h]
  _Mtx_t v9; // [rsp+48h] [rbp-20h] BYREF
  char v10; // [rsp+50h] [rbp-18h]
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+0h]
  __int64 v12; // [rsp+70h] [rbp+8h] BYREF

  std::unique_lock<std::recursive_mutex>::unique_lock<std::recursive_mutex>(
    (__int64)&v9,
    (Microsoft::Diagnostics::TraceManager *)((char *)this + 192));
  v2 = (unsigned __int8 *)&unk_180248938;
  do
  {
    v3 = *v2;
    if ( *(_BYTE *)(*((_QWORD *)this + v3 + 2) + 553LL) )
    {
      if ( !*((_BYTE *)this + 8) )
      {
        v12 = 0LL;
        v4 = *((_QWORD *)this + v3 + 2);
        LOBYTE(v7) = 0;
        v8 = 0LL;
        v5 = (*(__int64 (__fastcall **)(__int64, GUID *, GUID *, __int64 *, int *))(*(_QWORD *)v4 + 16LL))(
               v4,
               &GUID_NULL,
               &GUID_NULL,
               &v12,
               &v7);
        if ( v5 < 0 )
          wil::details::in1diag3::_Log_Hr(
            retaddr,
            548LL,
            (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\tracing\\tracemanager.cpp",
            (const char *)(unsigned int)v5);
      }
    }
    ++v2;
  }
  while ( v2 != (unsigned __int8 *)&unk_18024893C );
  if ( v10 )
  {
    v6 = _Mtx_unlock(v9);
    if ( v6 )
      std::_Throw_C_error(v6);
  }
}
