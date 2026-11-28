/*
 * XREFs of ?StartNew@EtwSession@Diagnostics@Microsoft@@QEAAXAEAU_EVENT_TRACE_PROPERTIES@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@_N@Z @ 0x1801D4A24
 * Callers:
 *     ?EnsureSessionIsRunning@ETWConsumer@Diagnostics@Microsoft@@AEAAXXZ @ 0x1801B5C60 (-EnsureSessionIsRunning@ETWConsumer@Diagnostics@Microsoft@@AEAAXXZ.c)
 *     ?StartEtwSession@ETWConsumer@Diagnostics@Microsoft@@AEAAXXZ @ 0x1801BB110 (-StartEtwSession@ETWConsumer@Diagnostics@Microsoft@@AEAAXXZ.c)
 *     ?ListenerThreadProc@AgentETWConsumer@Diagnostics@Microsoft@@AEAAKXZ @ 0x1801BFB50 (-ListenerThreadProc@AgentETWConsumer@Diagnostics@Microsoft@@AEAAKXZ.c)
 * Callees:
 *     __security_check_cookie @ 0x18000B650 (__security_check_cookie.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180013734 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180013B94 (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAXXZ @ 0x18003F4EC (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAXXZ.c)
 *     ??$?0Vsz_wstring_view@@X@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@AEBVsz_wstring_view@@AEBV?$allocator@_W@1@@Z @ 0x180040D48 (--$-0Vsz_wstring_view@@X@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAA@AE.c)
 *     ??$MakeEnumSet@VPersistSyntheticOptions@Diagnostics@Microsoft@@@Enum@Utils@Diagnostics@Microsoft@@SA?AV?$bitset@$01@std@@V?$initializer_list@VPersistSyntheticOptions@Diagnostics@Microsoft@@@5@@Z @ 0x180040DA8 (--$MakeEnumSet@VPersistSyntheticOptions@Diagnostics@Microsoft@@@Enum@Utils@Diagnostics@Microsoft.c)
 *     ??1AsimovSyntheticEvent@Diagnostics@Microsoft@@UEAA@XZ @ 0x180041F4C (--1AsimovSyntheticEvent@Diagnostics@Microsoft@@UEAA@XZ.c)
 *     ??4?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAAEAV01@$$QEAV01@@Z @ 0x180041FF0 (--4-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAAEAV01@$$QEAV01@@Z.c)
 *     ?_Log_Win32@in1diag3@details@wil@@YAXPEAXIPEBDK@Z @ 0x180045C18 (-_Log_Win32@in1diag3@details@wil@@YAXPEAXIPEBDK@Z.c)
 *     _TlgKeywordOn @ 0x180046C5C (_TlgKeywordOn.c)
 *     _TlgWrite @ 0x180046C84 (_TlgWrite.c)
 *     ??$AddField@K@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEBK@Z @ 0x180046EC8 (--$AddField@K@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@V-$basic_s.c)
 *     ??$AddField@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEBV45@@Z @ 0x18004B088 (--$AddField@V-$basic_string_view@_WU-$char_traits@_W@std@@@std@@@AsimovSyntheticEvent@Diagnostic.c)
 *     ?PersistSyntheticEvent@AsimovEventSerializer@Diagnostics@Microsoft@@SAJAEAVAsimovSyntheticEvent@23@V?$bitset@$01@std@@@Z @ 0x18004EAB0 (-PersistSyntheticEvent@AsimovEventSerializer@Diagnostics@Microsoft@@SAJAEAVAsimovSyntheticEvent@.c)
 *     ??0ThreadMonitor@UtcWatchdog@Diagnostics@Microsoft@@QEAA@KVExternalHangBucket@EnumDetails@23@AEBU_CONTEXT@@@Z @ 0x1800531D0 (--0ThreadMonitor@UtcWatchdog@Diagnostics@Microsoft@@QEAA@KVExternalHangBucket@EnumDetails@23@AEB.c)
 *     ??1ThreadMonitor@UtcWatchdog@Diagnostics@Microsoft@@QEAA@XZ @ 0x180053DF0 (--1ThreadMonitor@UtcWatchdog@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ??R?$_Func_class@XJ@std@@QEBAXJ@Z @ 0x1801416BC (--R-$_Func_class@XJ@std@@QEBAXJ@Z.c)
 *     ??0AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAA@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@UPrivacyDataType@@_KVTriggerPersistence@12@VTriggerLatency@12@_N@Z @ 0x1801AD8C4 (--0AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAA@V-$basic_string_view@_WU-$char_traits@_W@std.c)
 *     ?EnableBinaryTracking@EtwSession@Diagnostics@Microsoft@@AEAAJXZ @ 0x1801D30D4 (-EnableBinaryTracking@EtwSession@Diagnostics@Microsoft@@AEAAJXZ.c)
 *     ?StopSessionByName@EtwSession@Diagnostics@Microsoft@@AEAAXV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x1801D5274 (-StopSessionByName@EtwSession@Diagnostics@Microsoft@@AEAAXV-$basic_string_view@_WU-$char_traits@.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall Microsoft::Diagnostics::EtwSession::StartNew(
        ULONG64 *this,
        PEVENT_TRACE_PROPERTIES Properties,
        __int64 a3,
        char a4)
{
  _CONTEXT *v7; // rbx
  const WCHAR *v8; // rdx
  __int64 v9; // rdx
  __int64 v10; // r8
  const GUID *v11; // r8
  const GUID *v12; // r9
  int v13; // ecx
  const void *v14; // rax
  _DWORD *v15; // rax
  int v16; // eax
  unsigned int v17; // ebx
  bool v18; // sf
  int v19; // eax
  unsigned int v21[4]; // [rsp+40h] [rbp-C0h] BYREF
  __m128i v22; // [rsp+50h] [rbp-B0h] BYREF
  int v23; // [rsp+60h] [rbp-A0h] BYREF
  __int64 v24; // [rsp+68h] [rbp-98h]
  LPCWSTR InstanceName[4]; // [rsp+70h] [rbp-90h] BYREF
  int v26[246]; // [rsp+90h] [rbp-70h] BYREF
  __m128i v27[3]; // [rsp+468h] [rbp+368h] BYREF
  _BYTE pData[32]; // [rsp+4A0h] [rbp+3A0h] BYREF
  _DWORD *v29; // [rsp+4C0h] [rbp+3C0h]
  int v30; // [rsp+4C8h] [rbp+3C8h]
  int v31; // [rsp+4CCh] [rbp+3CCh]
  const void *v32; // [rsp+4D0h] [rbp+3D0h]
  _DWORD v33[2]; // [rsp+4D8h] [rbp+3D8h] BYREF
  char **v34; // [rsp+4E0h] [rbp+3E0h]
  int v35; // [rsp+4E8h] [rbp+3E8h]
  int v36; // [rsp+4ECh] [rbp+3ECh]
  wil::details::in1diag3 *retaddr; // [rsp+528h] [rbp+428h]

  v24 = -2LL;
  if ( a4 )
  {
    v22 = *(__m128i *)a3;
    Microsoft::Diagnostics::EtwSession::StopSessionByName(this, &v22);
  }
  std::wstring::wstring((__int64)InstanceName, (const void **)a3);
  v7 = (_CONTEXT *)(*((_QWORD *)NtCurrentTeb()->ThreadLocalStoragePointer + (unsigned int)tls_index) + 32LL);
  RtlCaptureContext(v7);
  Microsoft::Diagnostics::UtcWatchdog::ThreadMonitor::ThreadMonitor((__int64)&v22, 0x57E40u, 1, v7);
  v8 = (const WCHAR *)InstanceName;
  if ( InstanceName[3] >= (LPCWSTR)8 )
    v8 = InstanceName[0];
  v21[0] = StartTraceW(this + 4, v8, Properties);
  Microsoft::Diagnostics::UtcWatchdog::ThreadMonitor::~ThreadMonitor(
    (Microsoft::Diagnostics::UtcWatchdog::ThreadMonitor *)&v22,
    v9,
    v10);
  if ( hProvider > 4u && TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x80uLL) )
  {
    v13 = *(_DWORD *)(a3 + 8);
    v14 = *(const void **)a3;
    v29 = v33;
    v30 = 2;
    v31 = 0;
    v32 = v14;
    v33[0] = 2 * v13;
    v33[1] = 0;
    v34 = (char **)v21;
    v35 = 4;
    v36 = 0;
    TlgWrite((TraceLoggingHProvider)&hProvider, &unk_1802E8B17, v11, v12, 5u, (EVENT_DATA_DESCRIPTOR *)pData);
  }
  if ( v21[0] )
  {
    v22.m128i_i64[0] = (__int64)L"EtwSession_FailedToStartEtwSession_0";
    v22.m128i_i64[1] = 36LL;
    Microsoft::Diagnostics::AsimovSyntheticEvent::AsimovSyntheticEvent(
      (__int64)v26,
      (__int128 *)v22.m128i_i8,
      0x1000000LL,
      0x800000000000LL,
      0,
      0,
      0);
    v22.m128i_i64[0] = (__int64)L"LoggerName";
    v22.m128i_i64[1] = 10LL;
    Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<std::wstring_view>(
      (__int64)v26,
      (__int64)v27,
      &v22,
      (__int128 *)a3);
    v22.m128i_i64[0] = (__int64)L"ErrorWin32";
    v22.m128i_i64[1] = 10LL;
    Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<unsigned long>((int)v26, v27, &v22, (__int64)v21);
    v22 = 0LL;
    v15 = Microsoft::Diagnostics::Utils::Enum::MakeEnumSet<Microsoft::Diagnostics::PersistSyntheticOptions>(
            &v23,
            (__int64)&v22);
    v16 = Microsoft::Diagnostics::AsimovEventSerializer::PersistSyntheticEvent(
            (Microsoft::Diagnostics::AsimovSyntheticEvent *)v26,
            *v15);
    if ( v16 < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        53LL,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\triggers\\etwsession.cpp",
        (const char *)(unsigned int)v16);
    v17 = v21[0];
    v18 = (v21[0] & 0x80000000) != 0;
    if ( v21[0] )
    {
      wil::details::in1diag3::_Log_Win32(
        retaddr,
        55LL,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\triggers\\etwsession.cpp",
        (const char *)v21[0]);
      v17 = v21[0];
      v18 = (v21[0] & 0x80000000) != 0;
      if ( (int)v21[0] > 0 )
      {
        v17 = LOWORD(v21[0]) | 0x80070000;
        v18 = 1;
      }
    }
    if ( v18 )
    {
      if ( this[12] )
        std::_Func_class<void,long>::operator()((__int64)(this + 5), v17);
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        857LL,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\triggers\\etwsession.cpp",
        (const char *)v17);
    }
    Microsoft::Diagnostics::AsimovSyntheticEvent::~AsimovSyntheticEvent((Microsoft::Diagnostics::AsimovSyntheticEvent *)v26);
  }
  else
  {
    v19 = Microsoft::Diagnostics::EtwSession::EnableBinaryTracking((Microsoft::Diagnostics::EtwSession *)this);
    if ( v19 < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        63LL,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\triggers\\etwsession.cpp",
        (const char *)(unsigned int)v19);
  }
  std::wstring::operator=(this, (__int64)InstanceName);
  return std::wstring::_Tidy_deallocate((__int64)InstanceName);
}
