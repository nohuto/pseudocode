/*
 * XREFs of ?StartAutoTraces@TraceManager@Diagnostics@Microsoft@@AEAAXXZ @ 0x180214580
 * Callers:
 *     ?OnTraceStopped@TraceManager@Diagnostics@Microsoft@@QEAAXVTraceSlotType@23@UTraceStateOptions@23@@Z @ 0x18013CD48 (-OnTraceStopped@TraceManager@Diagnostics@Microsoft@@QEAAXVTraceSlotType@23@UTraceStateOptions@23.c)
 *     ?OnEndScenarioParsing@TraceManager@Diagnostics@Microsoft@@QEAAX_N@Z @ 0x1801557B8 (-OnEndScenarioParsing@TraceManager@Diagnostics@Microsoft@@QEAAX_N@Z.c)
 *     ?OnServiceStartup@TraceManager@Diagnostics@Microsoft@@QEAAXXZ @ 0x180213BA4 (-OnServiceStartup@TraceManager@Diagnostics@Microsoft@@QEAAXXZ.c)
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18002F43C (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??0?$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z @ 0x18010C6B0 (--0-$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z.c)
 *     ??1?$unique_lock@Vmutex@std@@@std@@QEAA@XZ @ 0x180111130 (--1-$unique_lock@Vmutex@std@@@std@@QEAA@XZ.c)
 *     _guard_dispatch_icall_nop @ 0x1802A6140 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall Microsoft::Diagnostics::TraceManager::StartAutoTraces(Microsoft::Diagnostics::TraceManager *this)
{
  wchar_t *v2; // rbx
  __int64 v3; // rcx
  __int64 *v4; // rcx
  __int64 v5; // rax
  int v6; // eax
  _BYTE v7[24]; // [rsp+30h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]
  int v9; // [rsp+58h] [rbp+10h] BYREF
  __int64 v10; // [rsp+60h] [rbp+18h] BYREF

  if ( (((_WORD)dword_180380946 - 2) & 0xFFFD) != 0 )
  {
    std::unique_lock<std::recursive_mutex>::unique_lock<std::recursive_mutex>(
      (__int64)v7,
      (Microsoft::Diagnostics::TraceManager *)((char *)this + 272));
    v2 = (wchar_t *)&unk_1802ECCC4;
    do
    {
      v3 = *(unsigned __int8 *)v2;
      if ( *(_BYTE *)(*((_QWORD *)this + v3 + 2) + 849LL) && !*((_BYTE *)this + 8) )
      {
        v4 = (__int64 *)*((_QWORD *)this + v3 + 2);
        v5 = *v4;
        LOBYTE(v9) = 0;
        v10 = 0LL;
        v6 = (*(__int64 (__fastcall **)(__int64 *, GUID *, GUID *, __int64 *, int *))(v5 + 16))(
               v4,
               &GUID_NULL,
               &GUID_NULL,
               &v10,
               &v9);
        if ( v6 < 0 )
          wil::details::in1diag3::_Log_Hr(
            retaddr,
            (void *)0x27F,
            (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\tracing\\tracemanager.cpp",
            (const char *)(unsigned int)v6);
      }
      v2 = (wchar_t *)((char *)v2 + 1);
    }
    while ( v2 != L"TimerConfig: " );
    std::unique_lock<std::mutex>::~unique_lock<std::mutex>((__int64)v7);
  }
}
