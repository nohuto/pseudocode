/*
 * XREFs of ?StartAutoTraces@TraceManager@Diagnostics@Microsoft@@AEAAXXZ @ 0x18018CDF4
 * Callers:
 *     ?OnEndScenarioParsing@TraceManager@Diagnostics@Microsoft@@QEAAX_N@Z @ 0x18018B9E4 (-OnEndScenarioParsing@TraceManager@Diagnostics@Microsoft@@QEAAX_N@Z.c)
 *     ?OnServiceStartup@TraceManager@Diagnostics@Microsoft@@QEAAXXZ @ 0x18018BDF0 (-OnServiceStartup@TraceManager@Diagnostics@Microsoft@@QEAAXXZ.c)
 *     ?OnTraceStopped@TraceManager@Diagnostics@Microsoft@@QEAAXVTraceSlotType@23@VThrottleOptions@EnumDetails@23@VAutoTraceOptions@623@@Z @ 0x18018C27C (-OnTraceStopped@TraceManager@Diagnostics@Microsoft@@QEAAXVTraceSlotType@23@VThrottleOptions@Enum.c)
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180013404 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x180023B60 (_guard_dispatch_icall_nop.c)
 *     ??0?$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z @ 0x18003793C (--0-$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z.c)
 */

// Hidden C++ exception states: #wind=2
void __fastcall Microsoft::Diagnostics::TraceManager::StartAutoTraces(Microsoft::Diagnostics::TraceManager *this)
{
  unsigned __int8 *v2; // rbx
  __int64 v3; // rcx
  __int64 *v4; // rcx
  __int64 v5; // rax
  int v6; // eax
  int v7; // eax
  _Mtx_t v8; // [rsp+38h] [rbp-20h] BYREF
  char v9; // [rsp+40h] [rbp-18h]
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+0h]
  int v11; // [rsp+68h] [rbp+10h] BYREF
  __int64 v12; // [rsp+70h] [rbp+18h] BYREF

  if ( (((_WORD)qword_18038139E - 2) & 0xFFFD) != 0 )
  {
    std::unique_lock<std::recursive_mutex>::unique_lock<std::recursive_mutex>(
      (__int64)&v8,
      (Microsoft::Diagnostics::TraceManager *)((char *)this + 272));
    v2 = (unsigned __int8 *)&unk_1802F7808;
    do
    {
      v3 = *v2;
      if ( *(_BYTE *)(*((_QWORD *)this + v3 + 2) + 849LL) )
      {
        if ( !*((_BYTE *)this + 8) )
        {
          v4 = (__int64 *)*((_QWORD *)this + v3 + 2);
          v5 = *v4;
          v12 = 0LL;
          LOBYTE(v11) = 0;
          v6 = (*(__int64 (__fastcall **)(__int64 *, GUID *, GUID *, __int64 *, int *))(v5 + 16))(
                 v4,
                 &GUID_NULL,
                 &GUID_NULL,
                 &v12,
                 &v11);
          if ( v6 < 0 )
            wil::details::in1diag3::_Log_Hr(
              retaddr,
              598LL,
              (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\tracing\\tracemanager.cpp",
              (const char *)(unsigned int)v6);
        }
      }
      ++v2;
    }
    while ( v2 != (unsigned __int8 *)&unk_1802F780C );
    if ( v9 )
    {
      v7 = _Mtx_unlock(v8);
      if ( v7 )
        std::_Throw_C_error(v7);
    }
  }
}
