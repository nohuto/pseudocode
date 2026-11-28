/*
 * XREFs of ?ConfigureExpirationTimer@TraceManager@Diagnostics@Microsoft@@AEAAXXZ @ 0x18018A6B8
 * Callers:
 *     ?OnAfterTraceStarted@TraceManager@Diagnostics@Microsoft@@QEAAXVTraceSlotType@23@K@Z @ 0x18018B114 (-OnAfterTraceStarted@TraceManager@Diagnostics@Microsoft@@QEAAXVTraceSlotType@23@K@Z.c)
 *     ?OnHeartbeatFired@TraceManager@Diagnostics@Microsoft@@QEAAXXZ @ 0x18018B774 (-OnHeartbeatFired@TraceManager@Diagnostics@Microsoft@@QEAAXXZ.c)
 *     ?OnTraceExpiry@TraceManager@Diagnostics@Microsoft@@QEAAXXZ @ 0x18018BC68 (-OnTraceExpiry@TraceManager@Diagnostics@Microsoft@@QEAAXXZ.c)
 *     ?OnTraceSnapped@TraceManager@Diagnostics@Microsoft@@QEAAXVTraceSlotType@23@@Z @ 0x18018BDF4 (-OnTraceSnapped@TraceManager@Diagnostics@Microsoft@@QEAAXVTraceSlotType@23@@Z.c)
 *     ?OnTraceStopped@TraceManager@Diagnostics@Microsoft@@QEAAXVTraceSlotType@23@VThrottleOptions@EnumDetails@23@VAutoTraceOptions@623@@Z @ 0x18018BEAC (-OnTraceStopped@TraceManager@Diagnostics@Microsoft@@QEAAXVTraceSlotType@23@VThrottleOptions@Enum.c)
 * Callees:
 *     __security_check_cookie @ 0x18000B650 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18002E1A0 (_guard_dispatch_icall_nop.c)
 *     ??0?$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z @ 0x180041C94 (--0-$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z.c)
 *     _TlgKeywordOn @ 0x180046C5C (_TlgKeywordOn.c)
 *     _TlgWrite @ 0x180046C84 (_TlgWrite.c)
 *     ?CalculateTolerance@Time@Utils@Diagnostics@Microsoft@@SA_K_K@Z @ 0x18008F71C (-CalculateTolerance@Time@Utils@Diagnostics@Microsoft@@SA_K_K@Z.c)
 *     ?ConfigureTimer@SystemStateManager@Diagnostics@Microsoft@@QEAAXV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEBUConfig@ConditionalTimer@23@@Z @ 0x180097AD4 (-ConfigureTimer@SystemStateManager@Diagnostics@Microsoft@@QEAAXV-$basic_string_view@_WU-$char_tr.c)
 *     ?SetTimer@SystemStateManager@Diagnostics@Microsoft@@QEAAXV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@_N@Z @ 0x18009906C (-SetTimer@SystemStateManager@Diagnostics@Microsoft@@QEAAXV-$basic_string_view@_WU-$char_traits@_.c)
 */

// Hidden C++ exception states: #wind=2
void __fastcall Microsoft::Diagnostics::TraceManager::ConfigureExpirationTimer(
        Microsoft::Diagnostics::TraceManager *this)
{
  const GUID *v2; // r9
  char v3; // di
  unsigned __int8 *v4; // rbx
  __int64 v5; // r14
  unsigned __int64 v6; // rax
  unsigned __int64 v7; // rdx
  __int64 v8; // rcx
  __int64 v9; // rax
  int v10; // ebx
  const struct _TlgProvider_t *v11; // rcx
  const GUID *v12; // r8
  const char *v13; // r9
  int v14; // eax
  unsigned int v15; // [rsp+30h] [rbp-88h] BYREF
  __m128i v16; // [rsp+40h] [rbp-78h] BYREF
  _Mtx_t v17; // [rsp+50h] [rbp-68h] BYREF
  char v18; // [rsp+58h] [rbp-60h]
  __int64 v19; // [rsp+60h] [rbp-58h]
  _DWORD pData[8]; // [rsp+68h] [rbp-50h] BYREF
  unsigned int *v21; // [rsp+88h] [rbp-30h]
  int v22; // [rsp+90h] [rbp-28h]
  int v23; // [rsp+94h] [rbp-24h]
  wil::details::in1diag3 *retaddr; // [rsp+B8h] [rbp+0h]

  v19 = -2LL;
  std::unique_lock<std::recursive_mutex>::unique_lock<std::recursive_mutex>(
    (__int64)&v17,
    (Microsoft::Diagnostics::TraceManager *)((char *)this + 272));
  LODWORD(v2) = -1;
  v15 = -1;
  v3 = 0;
  v4 = (unsigned __int8 *)&unk_1802FC784;
  try
  {
    while ( v4 != (unsigned __int8 *)&unk_1802FC788 )
    {
      v5 = *v4;
      v6 = (*(__int64 (__fastcall **)(_QWORD))(**((_QWORD **)this + v5 + 2) + 56LL))(*((_QWORD *)this + v5 + 2));
      if ( v6 == -1LL )
        goto LABEL_9;
      v7 = v6 / 0x2710;
      v8 = *((_QWORD *)this + v5 + 2);
      v9 = *(_QWORD *)(v8 + 8) - *(_QWORD *)&GUID_NULL.Data1;
      if ( !v9 )
        v9 = *(_QWORD *)(v8 + 16) - *(_QWORD *)GUID_NULL.Data4;
      if ( !v9 )
      {
LABEL_9:
        LODWORD(v2) = v15;
      }
      else
      {
        LODWORD(v2) = v15;
        if ( (unsigned int)v7 < v15 )
        {
          LODWORD(v2) = v7;
          v15 = v7;
          v3 = 1;
        }
      }
      ++v4;
    }
    if ( v3 )
    {
      LODWORD(v2) = (_DWORD)v2 + 5000;
      v15 = (unsigned int)v2;
    }
    v10 = 0;
    if ( v3 )
    {
      v10 = Microsoft::Diagnostics::Utils::Time::CalculateTolerance((unsigned int)v2);
      LODWORD(v2) = v10 + (_DWORD)v2;
      v15 = (unsigned int)v2;
    }
    if ( hProvider > 4u && TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x40uLL) )
    {
      v21 = &v15;
      v22 = 4;
      v23 = 0;
      TlgWrite(v11, &unk_1802E4E1F, v12, v2, 3u, (EVENT_DATA_DESCRIPTOR *)pData);
      LODWORD(v2) = v15;
    }
    pData[0] = (_DWORD)v2;
    pData[1] = (_DWORD)v2;
    pData[2] = (_DWORD)v2;
    pData[3] = (_DWORD)v2;
    pData[4] = (_DWORD)v2;
    pData[5] = v10;
    v16 = *(__m128i *)&Microsoft::Diagnostics::TraceManager::k_traceExpirationTimerName;
    Microsoft::Diagnostics::SystemStateManager::ConfigureTimer(
      xmmword_1803863F0,
      (__int128 *)v16.m128i_i8,
      (__int64)pData);
    v16 = *(__m128i *)&Microsoft::Diagnostics::TraceManager::k_traceExpirationTimerName;
    Microsoft::Diagnostics::SystemStateManager::SetTimer(xmmword_1803863F0, &v16, 1);
  }
  catch ( ... )
  {
    wil::details::in1diag3::Log_CaughtException(
      retaddr,
      (void *)0x237,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\tracing\\tracemanager.cpp",
      v13);
  }
  if ( v18 )
  {
    v14 = _Mtx_unlock(v17);
    if ( v14 )
      std::_Throw_C_error(v14);
  }
}
