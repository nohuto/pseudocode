/*
 * XREFs of ?StopConsumingGuid@EtwSession@Diagnostics@Microsoft@@QEBAXAEBU_GUID@@_N@Z @ 0x1801D50D4
 * Callers:
 *     ?DisableProvider@ETWConsumer@Diagnostics@Microsoft@@UEAAXAEBU_GUID@@@Z @ 0x1801B5EA0 (-DisableProvider@ETWConsumer@Diagnostics@Microsoft@@UEAAXAEBU_GUID@@@Z.c)
 *     ?DisableProvider@AgentETWConsumer@Diagnostics@Microsoft@@UEAAXAEBU_GUID@@@Z @ 0x1801BECB0 (-DisableProvider@AgentETWConsumer@Diagnostics@Microsoft@@UEAAXAEBU_GUID@@@Z.c)
 *     ?SetCompleteForwarderState@EtwSession@Diagnostics@Microsoft@@QEBAXAEBV?$vector@PEBVETWForwarder@Diagnostics@Microsoft@@V?$allocator@PEBVETWForwarder@Diagnostics@Microsoft@@@std@@@std@@0_N@Z @ 0x1801D3CDC (-SetCompleteForwarderState@EtwSession@Diagnostics@Microsoft@@QEBAXAEBV-$vector@PEBVETWForwarder@.c)
 * Callees:
 *     __security_check_cookie @ 0x18000B450 (__security_check_cookie.c)
 *     memset_0 @ 0x18000C6BE (memset_0.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180013404 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180013884 (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??$MakeEnumSet@VPersistSyntheticOptions@Diagnostics@Microsoft@@@Enum@Utils@Diagnostics@Microsoft@@SA?AV?$bitset@$01@std@@V?$initializer_list@VPersistSyntheticOptions@Diagnostics@Microsoft@@@5@@Z @ 0x180036A0C (--$MakeEnumSet@VPersistSyntheticOptions@Diagnostics@Microsoft@@@Enum@Utils@Diagnostics@Microsoft.c)
 *     ??1AsimovSyntheticEvent@Diagnostics@Microsoft@@UEAA@XZ @ 0x180037BD0 (--1AsimovSyntheticEvent@Diagnostics@Microsoft@@UEAA@XZ.c)
 *     ?_Log_Win32@in1diag3@details@wil@@YAXPEAXIPEBDK@Z @ 0x18003B878 (-_Log_Win32@in1diag3@details@wil@@YAXPEAXIPEBDK@Z.c)
 *     _TlgKeywordOn @ 0x18003C88C (_TlgKeywordOn.c)
 *     _TlgWrite @ 0x18003C8B4 (_TlgWrite.c)
 *     ??$AddField@K@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEBK@Z @ 0x18003CAF8 (--$AddField@K@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@V-$basic_s.c)
 *     ?PersistSyntheticEvent@AsimovEventSerializer@Diagnostics@Microsoft@@SAJAEAVAsimovSyntheticEvent@23@V?$bitset@$01@std@@@Z @ 0x180044750 (-PersistSyntheticEvent@AsimovEventSerializer@Diagnostics@Microsoft@@SAJAEAVAsimovSyntheticEvent@.c)
 *     ??0ThreadMonitor@UtcWatchdog@Diagnostics@Microsoft@@QEAA@KVExternalHangBucket@EnumDetails@23@AEBU_CONTEXT@@@Z @ 0x180048EB8 (--0ThreadMonitor@UtcWatchdog@Diagnostics@Microsoft@@QEAA@KVExternalHangBucket@EnumDetails@23@AEB.c)
 *     ??1ThreadMonitor@UtcWatchdog@Diagnostics@Microsoft@@QEAA@XZ @ 0x1800499A0 (--1ThreadMonitor@UtcWatchdog@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ??$AddField@U_GUID@@@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEBU_GUID@@@Z @ 0x1800AE7B4 (--$AddField@U_GUID@@@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@V-$.c)
 *     ??R?$_Func_class@XJ@std@@QEBAXJ@Z @ 0x180141A14 (--R-$_Func_class@XJ@std@@QEBAXJ@Z.c)
 *     ??0AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAA@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@UPrivacyDataType@@_KVTriggerPersistence@12@VTriggerLatency@12@_N@Z @ 0x1801ADCB4 (--0AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAA@V-$basic_string_view@_WU-$char_traits@_W@std.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall Microsoft::Diagnostics::EtwSession::StopConsumingGuid(
        TRACEHANDLE *this,
        const struct _GUID *a2,
        char a3)
{
  ULONG EnableProperty; // eax
  _CONTEXT *v7; // rbx
  __int64 v8; // rdx
  __int64 v9; // r8
  const GUID *v10; // r8
  const GUID *v11; // r9
  TRACEHANDLE v12; // rcx
  Microsoft::Diagnostics::EtwSession *v13; // rax
  _DWORD *v14; // rax
  int v15; // eax
  unsigned int v16; // ebx
  bool v17; // sf
  int v18[4]; // [rsp+40h] [rbp-C0h] BYREF
  __m128i v19; // [rsp+50h] [rbp-B0h] BYREF
  int v20; // [rsp+60h] [rbp-A0h] BYREF
  __int64 v21; // [rsp+68h] [rbp-98h]
  _ENABLE_TRACE_PARAMETERS EnableParameters; // [rsp+70h] [rbp-90h] BYREF
  int v23[246]; // [rsp+A0h] [rbp-60h] BYREF
  __m128i v24[3]; // [rsp+478h] [rbp+378h] BYREF
  _BYTE v25[32]; // [rsp+4B0h] [rbp+3B0h] BYREF
  _DWORD *v26; // [rsp+4D0h] [rbp+3D0h]
  __int64 v27; // [rsp+4D8h] [rbp+3D8h]
  Microsoft::Diagnostics::EtwSession *v28; // [rsp+4E0h] [rbp+3E0h]
  _DWORD v29[2]; // [rsp+4E8h] [rbp+3E8h] BYREF
  const struct _GUID *v30; // [rsp+4F0h] [rbp+3F0h]
  __int64 v31; // [rsp+4F8h] [rbp+3F8h]
  char *v32; // [rsp+500h] [rbp+400h]
  __int64 v33; // [rsp+508h] [rbp+408h]
  char **v34; // [rsp+510h] [rbp+410h]
  __int64 v35; // [rsp+518h] [rbp+418h]
  wil::details::in1diag3 *retaddr; // [rsp+558h] [rbp+458h]
  char v37; // [rsp+570h] [rbp+470h] BYREF

  v37 = a3;
  v21 = -2LL;
  if ( !this[4] )
  {
    _o_terminate(this);
    JUMPOUT(0x1801D5440LL);
  }
  memset_0(&EnableParameters, 0, sizeof(EnableParameters));
  EnableParameters.Version = 2;
  EnableProperty = EnableParameters.EnableProperty;
  if ( a3 )
    EnableProperty = 32;
  EnableParameters.EnableProperty = EnableProperty;
  v7 = (_CONTEXT *)(*((_QWORD *)NtCurrentTeb()->ThreadLocalStoragePointer + (unsigned int)tls_index) + 32LL);
  RtlCaptureContext(v7);
  Microsoft::Diagnostics::UtcWatchdog::ThreadMonitor::ThreadMonitor((__int64)&v19, 0x57E40u, 1, v7);
  v18[0] = EnableTraceEx2(this[4], a2, 0, 0xFFu, 0xFFFFFFFFFFFFFFFFuLL, 0LL, 0, &EnableParameters);
  Microsoft::Diagnostics::UtcWatchdog::ThreadMonitor::~ThreadMonitor(
    (Microsoft::Diagnostics::UtcWatchdog::ThreadMonitor *)&v19,
    v8,
    v9);
  if ( hProvider > 4u && TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x280uLL) )
  {
    v12 = this[2];
    v13 = (Microsoft::Diagnostics::EtwSession *)this;
    if ( this[3] >= 8 )
      v13 = (Microsoft::Diagnostics::EtwSession *)*this;
    v26 = v29;
    v27 = 2LL;
    v28 = v13;
    v29[0] = 2 * v12;
    v29[1] = 0;
    v30 = a2;
    v31 = 16LL;
    v32 = &v37;
    v33 = 1LL;
    v34 = (char **)v18;
    v35 = 4LL;
    TlgWrite((TraceLoggingHProvider)&hProvider, &unk_1802E1C94, v10, v11, 7u, (EVENT_DATA_DESCRIPTOR *)v25);
  }
  if ( v18[0] && v18[0] != 1168 && v18[0] != 4200 )
  {
    if ( v18[0] == 4201 )
    {
      wil::details::in1diag3::_Log_Win32(
        retaddr,
        460LL,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\triggers\\etwsession.cpp",
        (const char *)0x1069);
      v16 = v18[0];
      v17 = v18[0] < 0;
      if ( v18[0] > 0 )
      {
        v16 = LOWORD(v18[0]) | 0x80070000;
        v17 = 1;
      }
      if ( v17 )
      {
        if ( this[12] )
          std::_Func_class<void,long>::operator()((__int64)(this + 5), v16);
        wil::details::in1diag3::Throw_Hr(
          retaddr,
          857LL,
          (__int64)"onecore\\base\\telemetry\\utc\\service\\triggers\\etwsession.cpp",
          (const char *)v16);
        __debugbreak();
      }
    }
    else
    {
      v19.m128i_i64[0] = (__int64)L"EtwSession_DisableProviderFailed_0";
      v19.m128i_i64[1] = 34LL;
      Microsoft::Diagnostics::AsimovSyntheticEvent::AsimovSyntheticEvent(
        (__int64)v23,
        (__int128 *)v19.m128i_i8,
        0x1000000LL,
        0x200000000000LL,
        0,
        0,
        0);
      v19.m128i_i64[0] = (__int64)L"Guid";
      v19.m128i_i64[1] = 4LL;
      Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<_GUID>((__int64)v23, (__int64)v24, &v19, (__int64)a2);
      v19.m128i_i64[0] = (__int64)L"ReturnCode";
      v19.m128i_i64[1] = 10LL;
      Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<unsigned long>((int)v23, v24, &v19, (__int64)v18);
      v19 = 0LL;
      v14 = Microsoft::Diagnostics::Utils::Enum::MakeEnumSet<Microsoft::Diagnostics::PersistSyntheticOptions>(
              &v20,
              (__int64)&v19);
      v15 = Microsoft::Diagnostics::AsimovEventSerializer::PersistSyntheticEvent(
              (Microsoft::Diagnostics::AsimovSyntheticEvent *)v23,
              *v14);
      if ( v15 < 0 )
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          476LL,
          (__int64)"onecore\\base\\telemetry\\utc\\service\\triggers\\etwsession.cpp",
          (const char *)(unsigned int)v15);
      Microsoft::Diagnostics::AsimovSyntheticEvent::~AsimovSyntheticEvent((Microsoft::Diagnostics::AsimovSyntheticEvent *)v23);
    }
  }
}
