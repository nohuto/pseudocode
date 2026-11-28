/*
 * XREFs of ?UpdateDroppedEtwCounters@HeartBeat@Diagnostics@Microsoft@@QEAAXXZ @ 0x18019CA94
 * Callers:
 *     ?Fire@HeartBeat@Diagnostics@Microsoft@@QEAAXXZ @ 0x18019A3B8 (-Fire@HeartBeat@Diagnostics@Microsoft@@QEAAXXZ.c)
 * Callees:
 *     ?GetDword@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@PEBG1AEAK@Z @ 0x180002A60 (-GetDword@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@PEBG1AEAK@Z.c)
 *     ?_Tidy_deallocate@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAXXZ @ 0x180003EF0 (-_Tidy_deallocate@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAXXZ.c)
 *     __security_check_cookie @ 0x18000B150 (__security_check_cookie.c)
 *     memset_0 @ 0x18000C15C (memset_0.c)
 *     _alloca_probe @ 0x18001D970 (_alloca_probe.c)
 *     ??0?$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z @ 0x18002DBE8 (--0-$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z.c)
 *     ?_from_integral@ETWConsumerTimeMode@Diagnostics@Microsoft@@SA?AV123@K@Z @ 0x18007B194 (-_from_integral@ETWConsumerTimeMode@Diagnostics@Microsoft@@SA-AV123@K@Z.c)
 *     ?FailFast_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800A91E0 (-FailFast_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?GetRealtimeSessionName@HeartBeat@Diagnostics@Microsoft@@AEBA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@XZ @ 0x18019AA40 (-GetRealtimeSessionName@HeartBeat@Diagnostics@Microsoft@@AEBA-AV-$basic_string@GU-$char_traits@G.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall Microsoft::Diagnostics::HeartBeat::UpdateDroppedEtwCounters(Microsoft::Diagnostics::HeartBeat *this)
{
  _DWORD *v2; // rax
  ULONG ClientContext; // ecx
  char v4; // si
  __int64 RealtimeSessionName; // rax
  signed int v6; // eax
  signed int v7; // edi
  __int64 v8; // rax
  ULONG RealTimeBuffersLost; // r8d
  ULONG EventsLost; // edx
  int v11; // ecx
  int v12; // eax
  unsigned int v13; // [rsp+20h] [rbp-E0h] BYREF
  _BYTE v14[4]; // [rsp+24h] [rbp-DCh] BYREF
  __int64 v15; // [rsp+28h] [rbp-D8h]
  _Mtx_t v16; // [rsp+30h] [rbp-D0h] BYREF
  char v17; // [rsp+38h] [rbp-C8h]
  _EVENT_TRACE_PROPERTIES Properties; // [rsp+50h] [rbp-B0h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+10E8h] [rbp+FE8h]

  v15 = -2LL;
  memset_0(&Properties, 0, 0x1078uLL);
  Properties.Wnode.BufferSize = 4216;
  Properties.Wnode.Flags = 0x20000;
  Properties.LoggerNameOffset = 120;
  Properties.LogFileNameOffset = 2168;
  v13 = 0;
  Microsoft::Diagnostics::Utils::Registry::GetDword(
    HKEY_LOCAL_MACHINE,
    L"%DiagtrackRegistryRoot%",
    (const WCHAR *)L"AllowTimechangesToAffectEtwTimestamps",
    &v13);
  v2 = Microsoft::Diagnostics::ETWConsumerTimeMode::_from_integral((__int64)v14, v13);
  ClientContext = Properties.Wnode.ClientContext;
  v4 = 1;
  if ( *v2 == 1 )
    ClientContext = 2;
  Properties.Wnode.ClientContext = ClientContext;
  Properties.LogFileMode = 134217984;
  RealtimeSessionName = Microsoft::Diagnostics::HeartBeat::GetRealtimeSessionName(this, (__int64)&v16);
  if ( *(_QWORD *)(RealtimeSessionName + 24) >= 8uLL )
    RealtimeSessionName = *(_QWORD *)RealtimeSessionName;
  v6 = ControlTraceW(0LL, (LPCWSTR)RealtimeSessionName, &Properties, 0);
  v7 = v6;
  if ( v6 > 0 )
    v7 = (unsigned __int16)v6 | 0x80070000;
  std::wstring::_Tidy_deallocate((__int64)&v16);
  if ( v7 >= 0 )
  {
    std::unique_lock<std::recursive_mutex>::unique_lock<std::recursive_mutex>(
      (__int64)&v16,
      (Microsoft::Diagnostics::HeartBeat *)((char *)this + 40));
    v8 = *((_QWORD *)this + 50);
    RealTimeBuffersLost = Properties.RealTimeBuffersLost;
    EventsLost = Properties.EventsLost;
    if ( (v8 == -1 || Properties.Wnode.HistoricalContext == v8)
      && Properties.EventsLost >= *((_DWORD *)this + 98)
      && Properties.RealTimeBuffersLost >= *((_DWORD *)this + 99) )
    {
      v4 = 0;
    }
    if ( v4 )
    {
      wil::details::in1diag3::FailFast_Hr(
        retaddr,
        703LL,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\analysis\\heartbeat.cpp",
        (const char *)0x8000FFFFLL);
      __debugbreak();
    }
    v11 = *((_DWORD *)this + 98);
    *((_DWORD *)this + 36) += Properties.EventsLost - v11;
    *((_DWORD *)this + 37) += RealTimeBuffersLost - *((_DWORD *)this + 99);
    *((_DWORD *)xmmword_1802D68F8 + 1) += EventsLost - v11;
    *((_DWORD *)this + 98) = Properties.EventsLost;
    *((_DWORD *)this + 99) = Properties.RealTimeBuffersLost;
    *((_QWORD *)this + 50) = Properties.Wnode.HistoricalContext;
    if ( v17 )
    {
      v12 = _Mtx_unlock(v16);
      if ( v12 )
        std::_Throw_C_error(v12);
    }
  }
}
