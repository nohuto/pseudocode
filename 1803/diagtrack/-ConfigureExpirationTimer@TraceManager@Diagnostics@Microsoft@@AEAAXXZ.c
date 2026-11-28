/*
 * XREFs of ?ConfigureExpirationTimer@TraceManager@Diagnostics@Microsoft@@AEAAXXZ @ 0x180139730
 * Callers:
 *     ?OnAfterTraceStarted@TraceManager@Diagnostics@Microsoft@@QEAAXVTraceSlotType@23@K@Z @ 0x180139FF8 (-OnAfterTraceStarted@TraceManager@Diagnostics@Microsoft@@QEAAXVTraceSlotType@23@K@Z.c)
 *     ?OnHeartbeatFired@TraceManager@Diagnostics@Microsoft@@QEAAXXZ @ 0x18013A640 (-OnHeartbeatFired@TraceManager@Diagnostics@Microsoft@@QEAAXXZ.c)
 *     ?OnTraceExpiry@TraceManager@Diagnostics@Microsoft@@QEAAXXZ @ 0x18013A9B4 (-OnTraceExpiry@TraceManager@Diagnostics@Microsoft@@QEAAXXZ.c)
 *     ?OnTraceSnapped@TraceManager@Diagnostics@Microsoft@@QEAAXVTraceSlotType@23@@Z @ 0x18013AA64 (-OnTraceSnapped@TraceManager@Diagnostics@Microsoft@@QEAAXVTraceSlotType@23@@Z.c)
 *     ?OnTraceStopped@TraceManager@Diagnostics@Microsoft@@QEAAXVTraceSlotType@23@VThrottleOptions@EnumDetails@23@VAutoTraceOptions@623@@Z @ 0x18013AB18 (-OnTraceStopped@TraceManager@Diagnostics@Microsoft@@QEAAXVTraceSlotType@23@VThrottleOptions@Enum.c)
 * Callees:
 *     __security_check_cookie @ 0x18000B150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18001D9F0 (_guard_dispatch_icall_nop.c)
 *     ??0?$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z @ 0x18002DBE8 (--0-$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z.c)
 *     _TlgWrite @ 0x180038CC4 (_TlgWrite.c)
 *     ?CalculateTolerance@Time@Utils@Diagnostics@Microsoft@@SA_K_K@Z @ 0x18007F5E8 (-CalculateTolerance@Time@Utils@Diagnostics@Microsoft@@SA_K_K@Z.c)
 *     ?ConfigureTimer@SystemStateManager@Diagnostics@Microsoft@@QEAAXAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEBUConfig@ConditionalTimer@23@@Z @ 0x18008725C (-ConfigureTimer@SystemStateManager@Diagnostics@Microsoft@@QEAAXAEBV-$basic_string@GU-$char_trait.c)
 *     ?SetTimer@SystemStateManager@Diagnostics@Microsoft@@QEAAXAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@_N@Z @ 0x1800885B0 (-SetTimer@SystemStateManager@Diagnostics@Microsoft@@QEAAXAEBV-$basic_string@GU-$char_traits@G@st.c)
 */

// Hidden C++ exception states: #wind=3 #try_helpers=1
void __fastcall Microsoft::Diagnostics::TraceManager::ConfigureExpirationTimer(
        Microsoft::Diagnostics::TraceManager *this)
{
  const GUID *v2; // r8
  const GUID *v3; // r9
  int v4; // eax
  unsigned int v5; // edi
  char v6; // r14
  unsigned __int8 *i; // rsi
  __int64 v8; // rdi
  unsigned __int64 v9; // rax
  unsigned __int64 v10; // rdx
  __int64 v11; // rcx
  __int64 v12; // rax
  int v13; // esi
  unsigned int v14; // eax
  unsigned int *v15; // rdi
  __int64 j; // rcx
  int v17; // eax
  unsigned int v18; // [rsp+30h] [rbp-B8h] BYREF
  _Mtx_t v19; // [rsp+38h] [rbp-B0h] BYREF
  char v20; // [rsp+40h] [rbp-A8h]
  __int64 v21; // [rsp+48h] [rbp-A0h]
  _BYTE v22[32]; // [rsp+50h] [rbp-98h] BYREF
  int v23; // [rsp+70h] [rbp-78h]
  char v24[32]; // [rsp+78h] [rbp-70h] BYREF
  unsigned int *v25; // [rsp+98h] [rbp-50h]
  __int64 v26; // [rsp+A0h] [rbp-48h]
  char pData[32]; // [rsp+A8h] [rbp-40h] BYREF

  v21 = -2LL;
  std::unique_lock<std::recursive_mutex>::unique_lock<std::recursive_mutex>(
    (__int64)&v19,
    (Microsoft::Diagnostics::TraceManager *)((char *)this + 192));
  if ( _InterlockedCompareExchange64((volatile signed __int64 *)&xmmword_1802D67F8, 0LL, 0LL) )
  {
    v5 = -1;
    v18 = -1;
    v6 = 0;
    for ( i = (unsigned __int8 *)&unk_180248938; i != (unsigned __int8 *)&unk_18024893C; ++i )
    {
      v8 = *i;
      v9 = (*(__int64 (__fastcall **)(_QWORD))(**((_QWORD **)this + v8 + 2) + 56LL))(*((_QWORD *)this + v8 + 2));
      if ( v9 == -1LL )
        goto LABEL_18;
      v10 = v9 / 0x2710;
      v11 = *((_QWORD *)this + v8 + 2);
      v12 = *(_QWORD *)(v11 + 8) - *(_QWORD *)&GUID_NULL.Data1;
      if ( !v12 )
        v12 = *(_QWORD *)(v11 + 16) - *(_QWORD *)GUID_NULL.Data4;
      if ( !v12 )
      {
LABEL_18:
        v5 = v18;
      }
      else
      {
        v5 = v18;
        if ( (unsigned int)v10 < v18 )
        {
          v5 = v10;
          v18 = v10;
          v6 = 1;
        }
      }
    }
    if ( v6 )
    {
      v5 += 5000;
      v18 = v5;
    }
    v13 = 0;
    if ( v6 )
    {
      v13 = Microsoft::Diagnostics::Utils::Time::CalculateTolerance(v5);
      v5 += v13;
      v18 = v5;
    }
    if ( (unsigned int)hProvider > 4 && (qword_1802D0100 & 0x40) != 0 && (qword_1802D0108 & 0x40) == qword_1802D0108 )
    {
      v25 = &v18;
      v26 = 4LL;
      TlgWrite((TraceLoggingHProvider)&hProvider, &unk_180233FF7, v2, v3, 3u, (EVENT_DATA_DESCRIPTOR *)v24);
      v5 = v18;
    }
    v14 = v5;
    v15 = (unsigned int *)v22;
    for ( j = 8LL; j; --j )
      *v15++ = v14;
    v23 = v13;
    Microsoft::Diagnostics::SystemStateManager::ConfigureTimer(
      *((Microsoft::Diagnostics::SystemStateManager **)&xmmword_1802D6888 + 1),
      (__int64)Microsoft::Diagnostics::ScenarioManager::k_traceExpirationTimerName,
      (__int64)v22);
    Microsoft::Diagnostics::SystemStateManager::SetTimer(
      *((Microsoft::Diagnostics::SystemStateManager **)&xmmword_1802D6888 + 1),
      (__int64)Microsoft::Diagnostics::ScenarioManager::k_traceExpirationTimerName,
      1);
    if ( v20 )
    {
      v17 = _Mtx_unlock(v19);
      if ( v17 )
        std::_Throw_C_error(v17);
    }
  }
  else
  {
    if ( (unsigned int)hProvider > 4 && (qword_1802D0100 & 0x40) != 0 && (qword_1802D0108 & 0x40) == qword_1802D0108 )
      TlgWrite((TraceLoggingHProvider)&hProvider, &unk_180234052, v2, v3, 2u, (EVENT_DATA_DESCRIPTOR *)pData);
    if ( v20 )
    {
      v4 = _Mtx_unlock(v19);
      if ( v4 )
        std::_Throw_C_error(v4);
    }
  }
}
