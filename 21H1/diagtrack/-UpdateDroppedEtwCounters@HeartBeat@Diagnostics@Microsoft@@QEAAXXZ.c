/*
 * XREFs of ?UpdateDroppedEtwCounters@HeartBeat@Diagnostics@Microsoft@@QEAAXXZ @ 0x18024A284
 * Callers:
 *     ?Fire@HeartBeat@Diagnostics@Microsoft@@QEAAXXZ @ 0x180117268 (-Fire@HeartBeat@Diagnostics@Microsoft@@QEAAXXZ.c)
 * Callees:
 *     ?GetDword@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@1AEAK@Z @ 0x18004047C (-GetDword@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V-$basic_string_view@_WU-$char_tr.c)
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAAXXZ @ 0x180079740 (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@AEAAXXZ.c)
 *     ??0?$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z @ 0x18010C6B0 (--0-$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z.c)
 *     ??1?$unique_lock@Vmutex@std@@@std@@QEAA@XZ @ 0x180111130 (--1-$unique_lock@Vmutex@std@@@std@@QEAA@XZ.c)
 *     ?_from_integral@ETWConsumerTimeMode@Diagnostics@Microsoft@@SA?AV123@K@Z @ 0x180133868 (-_from_integral@ETWConsumerTimeMode@Diagnostics@Microsoft@@SA-AV123@K@Z.c)
 *     __security_check_cookie @ 0x180163610 (__security_check_cookie.c)
 *     memset_0 @ 0x1801649B8 (memset_0.c)
 *     ?FailFast_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180174778 (-FailFast_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?GetRealtimeSessionName@HeartBeat@Diagnostics@Microsoft@@AEBA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@XZ @ 0x180249D90 (-GetRealtimeSessionName@HeartBeat@Diagnostics@Microsoft@@AEBA-AV-$basic_string@_WU-$char_traits@.c)
 *     _alloca_probe @ 0x1802A6090 (_alloca_probe.c)
 */

void __fastcall Microsoft::Diagnostics::HeartBeat::UpdateDroppedEtwCounters(ULONG *this)
{
  _DWORD *v2; // rax
  ULONG ClientContext; // ecx
  bool v4; // zf
  __int64 RealtimeSessionName; // rax
  signed int v6; // eax
  signed int v7; // edi
  __int64 v8; // rax
  ULONG v9; // r8d
  ULONG EventsLost; // ecx
  ULONG v11; // r9d
  unsigned int v12; // [rsp+20h] [rbp-E0h] BYREF
  _BYTE v13[12]; // [rsp+24h] [rbp-DCh] BYREF
  __int128 v14; // [rsp+30h] [rbp-D0h] BYREF
  _OWORD v15[2]; // [rsp+40h] [rbp-C0h] BYREF
  _EVENT_TRACE_PROPERTIES Properties; // [rsp+60h] [rbp-A0h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+10F8h] [rbp+FF8h]

  memset_0(&Properties, 0, 0x1078uLL);
  v12 = 0;
  Properties.Wnode.BufferSize = 4216;
  Properties.Wnode.Flags = 0x20000;
  Properties.LoggerNameOffset = 120;
  v14 = *(_OWORD *)&off_1802DE240;
  Properties.LogFileNameOffset = 2168;
  v15[0] = *(_OWORD *)&off_1802DE250;
  Microsoft::Diagnostics::Utils::Registry::GetDword(HKEY_LOCAL_MACHINE, v15, &v14, &v12);
  v2 = Microsoft::Diagnostics::ETWConsumerTimeMode::_from_integral((__int64)v13, v12);
  ClientContext = Properties.Wnode.ClientContext;
  v4 = *v2 == 1;
  Properties.LogFileMode = 134217984;
  if ( v4 )
    ClientContext = 2;
  Properties.Wnode.ClientContext = ClientContext;
  RealtimeSessionName = Microsoft::Diagnostics::HeartBeat::GetRealtimeSessionName(this, (__int64)v15);
  if ( *(_QWORD *)(RealtimeSessionName + 24) >= 8uLL )
    RealtimeSessionName = *(_QWORD *)RealtimeSessionName;
  v6 = ControlTraceW(0LL, (LPCWSTR)RealtimeSessionName, &Properties, 0);
  v7 = v6;
  if ( v6 > 0 )
    v7 = (unsigned __int16)v6 | 0x80070000;
  std::wstring::_Tidy_deallocate((__int64)v15);
  if ( v7 >= 0 )
  {
    std::unique_lock<std::recursive_mutex>::unique_lock<std::recursive_mutex>(
      (__int64)v15,
      (struct _Mtx_internal_imp_t *)(this + 14));
    v8 = *((_QWORD *)this + 53);
    if ( v8 != -1 && Properties.Wnode.HistoricalContext != v8
      || (v9 = this[104], EventsLost = Properties.EventsLost, Properties.EventsLost < v9)
      || (v11 = this[105], Properties.RealTimeBuffersLost < v11) )
    {
      wil::details::in1diag3::FailFast_Hr(
        retaddr,
        (void *)0x315,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\analysis\\heartbeat.cpp",
        (const char *)0x8000FFFFLL);
      JUMPOUT(0x18024A466LL);
    }
    this[41] += Properties.RealTimeBuffersLost - v11;
    this[40] += EventsLost - v9;
    *(_DWORD *)(*((_QWORD *)&xmmword_1803808E0 + 1) + 4LL) += EventsLost - v9;
    this[104] = Properties.EventsLost;
    this[105] = Properties.RealTimeBuffersLost;
    *((_QWORD *)this + 53) = Properties.Wnode.HistoricalContext;
    std::unique_lock<std::mutex>::~unique_lock<std::mutex>((__int64)v15);
  }
}
