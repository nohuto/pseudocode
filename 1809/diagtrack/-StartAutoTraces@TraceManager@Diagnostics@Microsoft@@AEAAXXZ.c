/*
 * XREFs of ?StartAutoTraces@TraceManager@Diagnostics@Microsoft@@AEAAXXZ @ 0x1801862E0
 * Callers:
 *     ?OnEndScenarioParsing@TraceManager@Diagnostics@Microsoft@@QEAAX_N@Z @ 0x180184EF4 (-OnEndScenarioParsing@TraceManager@Diagnostics@Microsoft@@QEAAX_N@Z.c)
 *     ?OnServiceStartup@TraceManager@Diagnostics@Microsoft@@QEAAXXZ @ 0x180185300 (-OnServiceStartup@TraceManager@Diagnostics@Microsoft@@QEAAXXZ.c)
 *     ?OnTraceStopped@TraceManager@Diagnostics@Microsoft@@QEAAXVTraceSlotType@23@VThrottleOptions@EnumDetails@23@VAutoTraceOptions@623@@Z @ 0x18018579C (-OnTraceStopped@TraceManager@Diagnostics@Microsoft@@QEAAXVTraceSlotType@23@VThrottleOptions@Enum.c)
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180012B7C (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x18002C400 (_guard_dispatch_icall_nop.c)
 *     ??0?$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z @ 0x180040910 (--0-$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z.c)
 */

// Hidden C++ exception states: #wind=2
void __fastcall Microsoft::Diagnostics::TraceManager::StartAutoTraces(Microsoft::Diagnostics::TraceManager *this)
{
  unsigned __int8 *v2; // rbx
  __int64 v3; // rcx
  __int64 v4; // rcx
  int v5; // eax
  int v6; // eax
  _Mtx_t v7; // [rsp+38h] [rbp-20h] BYREF
  char v8; // [rsp+40h] [rbp-18h]
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+0h]
  int v10; // [rsp+68h] [rbp+10h] BYREF
  __int64 v11; // [rsp+70h] [rbp+18h] BYREF

  if ( (((_WORD)dword_18034508A - 2) & 0xFFFD) != 0 )
  {
    std::unique_lock<std::recursive_mutex>::unique_lock<std::recursive_mutex>(
      (__int64)&v7,
      (Microsoft::Diagnostics::TraceManager *)((char *)this + 272));
    v2 = (unsigned __int8 *)&unk_1802C9BE4;
    do
    {
      v3 = *v2;
      if ( *(_BYTE *)(*((_QWORD *)this + v3 + 2) + 673LL) )
      {
        if ( !*((_BYTE *)this + 8) )
        {
          v11 = 0LL;
          v4 = *((_QWORD *)this + v3 + 2);
          LOBYTE(v10) = 0;
          v5 = (*(__int64 (__fastcall **)(__int64, GUID *, GUID *, __int64 *, int *))(*(_QWORD *)v4 + 16LL))(
                 v4,
                 &GUID_NULL,
                 &GUID_NULL,
                 &v11,
                 &v10);
          if ( v5 < 0 )
            wil::details::in1diag3::_Log_Hr(
              retaddr,
              597LL,
              (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\tracing\\tracemanager.cpp",
              (const char *)(unsigned int)v5);
        }
      }
      ++v2;
    }
    while ( v2 != (unsigned __int8 *)&unk_1802C9BE8 );
    if ( v8 )
    {
      v6 = _Mtx_unlock(v7);
      if ( v6 )
        std::_Throw_C_error(v6);
    }
  }
}
