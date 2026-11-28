/*
 * XREFs of ?UpdateDroppedEtwCounters@HeartBeat@Diagnostics@Microsoft@@QEAAXXZ @ 0x1801F86F8
 * Callers:
 *     ?Fire@HeartBeat@Diagnostics@Microsoft@@QEAAXXZ @ 0x1801F5AB0 (-Fire@HeartBeat@Diagnostics@Microsoft@@QEAAXXZ.c)
 * Callees:
 *     __security_check_cookie @ 0x18000B530 (__security_check_cookie.c)
 *     memset_0 @ 0x18000C78E (memset_0.c)
 *     _alloca_probe @ 0x18002C360 (_alloca_probe.c)
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAXXZ @ 0x18003DE0C (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAXXZ.c)
 *     ??0?$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z @ 0x180040910 (--0-$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z.c)
 *     ?FailFast_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800428D8 (-FailFast_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?GetDword@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@1AEAK@Z @ 0x180042978 (-GetDword@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V-$basic_string_view@_WU-$char_tr.c)
 *     ?_from_integral@ETWConsumerTimeMode@Diagnostics@Microsoft@@SA?AV123@K@Z @ 0x180094768 (-_from_integral@ETWConsumerTimeMode@Diagnostics@Microsoft@@SA-AV123@K@Z.c)
 *     ?GetRealtimeSessionName@HeartBeat@Diagnostics@Microsoft@@AEBA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@XZ @ 0x1801F6208 (-GetRealtimeSessionName@HeartBeat@Diagnostics@Microsoft@@AEBA-AV-$basic_string@_WU-$char_traits@.c)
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
  _DWORD v13[4]; // [rsp+20h] [rbp-E0h] BYREF
  _Mtx_t v14[2]; // [rsp+30h] [rbp-D0h] BYREF
  _BYTE v15[8]; // [rsp+40h] [rbp-C0h] BYREF
  __int64 v16; // [rsp+48h] [rbp-B8h]
  __int128 v17[2]; // [rsp+50h] [rbp-B0h] BYREF
  _EVENT_TRACE_PROPERTIES Properties; // [rsp+70h] [rbp-90h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+1108h] [rbp+1008h]

  v16 = -2LL;
  memset_0(&Properties, 0, 0x1078uLL);
  Properties.Wnode.BufferSize = 4216;
  Properties.Wnode.Flags = 0x20000;
  Properties.LoggerNameOffset = 120;
  Properties.LogFileNameOffset = 2168;
  v13[0] = 0;
  *(_OWORD *)v14 = *(_OWORD *)&off_18026F830;
  v17[0] = *(_OWORD *)&off_18026EBA0;
  Microsoft::Diagnostics::Utils::Registry::GetDword(HKEY_LOCAL_MACHINE, v17, (__m128i *)v14, v13);
  v2 = Microsoft::Diagnostics::ETWConsumerTimeMode::_from_integral((__int64)v15, v13[0]);
  ClientContext = Properties.Wnode.ClientContext;
  v4 = 1;
  if ( *v2 == 1 )
    ClientContext = 2;
  Properties.Wnode.ClientContext = ClientContext;
  Properties.LogFileMode = 134217984;
  RealtimeSessionName = Microsoft::Diagnostics::HeartBeat::GetRealtimeSessionName(this, (__int64)v17);
  if ( *(_QWORD *)(RealtimeSessionName + 24) >= 8uLL )
    RealtimeSessionName = *(_QWORD *)RealtimeSessionName;
  v6 = ControlTraceW(0LL, (LPCWSTR)RealtimeSessionName, &Properties, 0);
  v7 = v6;
  if ( v6 > 0 )
    v7 = (unsigned __int16)v6 | 0x80070000;
  std::wstring::_Tidy_deallocate((__int64)v17);
  if ( v7 >= 0 )
  {
    std::unique_lock<std::recursive_mutex>::unique_lock<std::recursive_mutex>(
      (__int64)v14,
      (Microsoft::Diagnostics::HeartBeat *)((char *)this + 40));
    v8 = *((_QWORD *)this + 51);
    RealTimeBuffersLost = Properties.RealTimeBuffersLost;
    EventsLost = Properties.EventsLost;
    if ( (v8 == -1 || Properties.Wnode.HistoricalContext == v8)
      && Properties.EventsLost >= *((_DWORD *)this + 100)
      && Properties.RealTimeBuffersLost >= *((_DWORD *)this + 101) )
    {
      v4 = 0;
    }
    if ( v4 )
    {
      wil::details::in1diag3::FailFast_Hr(
        retaddr,
        756LL,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\analysis\\heartbeat.cpp",
        (const char *)0x8000FFFFLL);
      __debugbreak();
    }
    v11 = *((_DWORD *)this + 100);
    *((_DWORD *)this + 36) += Properties.EventsLost - v11;
    *((_DWORD *)this + 37) += RealTimeBuffersLost - *((_DWORD *)this + 101);
    *(_DWORD *)(*((_QWORD *)&xmmword_180345050 + 1) + 4LL) += EventsLost - v11;
    *((_DWORD *)this + 100) = Properties.EventsLost;
    *((_DWORD *)this + 101) = Properties.RealTimeBuffersLost;
    *((_QWORD *)this + 51) = Properties.Wnode.HistoricalContext;
    if ( LOBYTE(v14[1]) )
    {
      v12 = _Mtx_unlock(v14[0]);
      if ( v12 )
        std::_Throw_C_error(v12);
    }
  }
}
