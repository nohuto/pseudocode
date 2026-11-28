/*
 * XREFs of ?StartNew@EtwSession@Diagnostics@Microsoft@@QEAAXAEAU_EVENT_TRACE_PROPERTIES@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@_N@Z @ 0x1801CDAD4
 * Callers:
 *     ?EnsureSessionIsRunning@ETWConsumer@Diagnostics@Microsoft@@AEAAXXZ @ 0x1801A7E10 (-EnsureSessionIsRunning@ETWConsumer@Diagnostics@Microsoft@@AEAAXXZ.c)
 *     ?StartEtwSession@ETWConsumer@Diagnostics@Microsoft@@AEAAXXZ @ 0x1801ADBAC (-StartEtwSession@ETWConsumer@Diagnostics@Microsoft@@AEAAXXZ.c)
 *     ?ListenerThreadProc@AgentETWConsumer@Diagnostics@Microsoft@@AEAAKXZ @ 0x1801B7B30 (-ListenerThreadProc@AgentETWConsumer@Diagnostics@Microsoft@@AEAAKXZ.c)
 * Callees:
 *     __security_check_cookie @ 0x18000B530 (__security_check_cookie.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180012B7C (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??$MakeEnumSet@VPersistSyntheticOptions@Diagnostics@Microsoft@@@Enum@Utils@Diagnostics@Microsoft@@SA?AV?$bitset@$01@std@@V?$initializer_list@VPersistSyntheticOptions@Diagnostics@Microsoft@@@5@@Z @ 0x180012DD4 (--$MakeEnumSet@VPersistSyntheticOptions@Diagnostics@Microsoft@@@Enum@Utils@Diagnostics@Microsoft.c)
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180013304 (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?PersistSyntheticEvent@AsimovEventSerializer@Diagnostics@Microsoft@@SAJAEAVAsimovSyntheticEvent@23@V?$bitset@$01@std@@@Z @ 0x1800136D4 (-PersistSyntheticEvent@AsimovEventSerializer@Diagnostics@Microsoft@@SAJAEAVAsimovSyntheticEvent@.c)
 *     ??0AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAA@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@UPrivacyDataType@@_KVTriggerPersistence@12@VTriggerLatency@12@_N@Z @ 0x180025A1C (--0AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAA@V-$basic_string_view@_WU-$char_traits@_W@std.c)
 *     ??$verify_hresult@J@wil@@YAJJ@Z @ 0x1800394D0 (--$verify_hresult@J@wil@@YAJJ@Z.c)
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAXXZ @ 0x18003DE0C (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAXXZ.c)
 *     ?assign@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAAEAV12@QEB_W_K@Z @ 0x18003DEC4 (-assign@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAAEAV12@QEB_W_K@Z.c)
 *     ??4?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAAEAV01@$$QEAV01@@Z @ 0x180040D9C (--4-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAAEAV01@$$QEAV01@@Z.c)
 *     ?_Log_Win32@in1diag3@details@wil@@YAXPEAXIPEBDK@Z @ 0x1800452C4 (-_Log_Win32@in1diag3@details@wil@@YAXPEAXIPEBDK@Z.c)
 *     _TlgKeywordOn @ 0x180046A8C (_TlgKeywordOn.c)
 *     _TlgWrite @ 0x180046AB4 (_TlgWrite.c)
 *     ??$AddField@K@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEBK@Z @ 0x180046CF8 (--$AddField@K@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@V-$basic_s.c)
 *     ??1AsimovSyntheticEvent@Diagnostics@Microsoft@@UEAA@XZ @ 0x18004750C (--1AsimovSyntheticEvent@Diagnostics@Microsoft@@UEAA@XZ.c)
 *     ??$AddField@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEBV45@@Z @ 0x18005141C (--$AddField@V-$basic_string_view@_WU-$char_traits@_W@std@@@std@@@AsimovSyntheticEvent@Diagnostic.c)
 *     ??0UtcWatchdogHangingActionWrapper@Diagnostics@Microsoft@@QEAA@VHangingOperationBucket@EnumDetails@12@@Z @ 0x1800814D8 (--0UtcWatchdogHangingActionWrapper@Diagnostics@Microsoft@@QEAA@VHangingOperationBucket@EnumDetai.c)
 *     ??1UtcWatchdogHangingActionWrapper@Diagnostics@Microsoft@@QEAA@XZ @ 0x180081580 (--1UtcWatchdogHangingActionWrapper@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ??R?$_Func_class@XJ@std@@QEBAXJ@Z @ 0x1800DCB84 (--R-$_Func_class@XJ@std@@QEBAXJ@Z.c)
 *     ?EnableBinaryTracking@EtwSession@Diagnostics@Microsoft@@AEAAJXZ @ 0x1801CC22C (-EnableBinaryTracking@EtwSession@Diagnostics@Microsoft@@AEAAJXZ.c)
 *     ?StopSessionByName@EtwSession@Diagnostics@Microsoft@@AEAAXV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x1801CE350 (-StopSessionByName@EtwSession@Diagnostics@Microsoft@@AEAAXV-$basic_string_view@_WU-$char_traits@.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall Microsoft::Diagnostics::EtwSession::StartNew(
        ULONG64 *this,
        PEVENT_TRACE_PROPERTIES Properties,
        __m128i *a3,
        char a4)
{
  __m128i v7; // xmm1
  const WCHAR *v8; // rdx
  const GUID *v9; // r8
  const GUID *v10; // r9
  __int32 v11; // ecx
  __int64 v12; // rax
  _DWORD *v13; // rax
  __int64 v14; // r8
  const char *v15; // r9
  int v16; // eax
  unsigned int v17; // ebx
  bool v18; // sf
  int v19; // eax
  unsigned int v21; // eax
  _BYTE v22[4]; // [rsp+40h] [rbp-C0h] BYREF
  char *v23; // [rsp+44h] [rbp-BCh] BYREF
  __m128i v24; // [rsp+50h] [rbp-B0h] BYREF
  char v25[8]; // [rsp+60h] [rbp-A0h] BYREF
  __int64 v26; // [rsp+68h] [rbp-98h]
  LPCWSTR InstanceName[2]; // [rsp+70h] [rbp-90h] BYREF
  __m128i si128; // [rsp+80h] [rbp-80h]
  _BYTE v29[784]; // [rsp+90h] [rbp-70h] BYREF
  __m128i v30[4]; // [rsp+3A0h] [rbp+2A0h] BYREF
  char pData[32]; // [rsp+3E0h] [rbp+2E0h] BYREF
  _DWORD *v32; // [rsp+400h] [rbp+300h]
  __int64 v33; // [rsp+408h] [rbp+308h]
  __int64 v34; // [rsp+410h] [rbp+310h]
  _DWORD v35[2]; // [rsp+418h] [rbp+318h] BYREF
  char **v36; // [rsp+420h] [rbp+320h]
  __int64 v37; // [rsp+428h] [rbp+328h]
  wil::details::in1diag3 *retaddr; // [rsp+468h] [rbp+368h]

  v26 = -2LL;
  if ( a4 )
  {
    v24 = *a3;
    Microsoft::Diagnostics::EtwSession::StopSessionByName(this, &v24);
  }
  v7 = *a3;
  si128 = _mm_load_si128((const __m128i *)&_xmm);
  LOWORD(InstanceName[0]) = 0;
  std::wstring::assign((char *)InstanceName, (const void *)v7.m128i_i64[0], _mm_srli_si128(v7, 8).m128i_u64[0]);
  Microsoft::Diagnostics::UtcWatchdogHangingActionWrapper::UtcWatchdogHangingActionWrapper(v22);
  v8 = (const WCHAR *)InstanceName;
  if ( si128.m128i_i64[1] >= 8uLL )
    v8 = InstanceName[0];
  LODWORD(v23) = StartTraceW(this + 4, v8, Properties);
  Microsoft::Diagnostics::UtcWatchdogHangingActionWrapper::~UtcWatchdogHangingActionWrapper((Microsoft::Diagnostics::UtcWatchdogHangingActionWrapper *)v22);
  if ( hProvider > 4u && TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x80uLL) )
  {
    v11 = a3->m128i_i32[2];
    v12 = a3->m128i_i64[0];
    v32 = v35;
    v33 = 2LL;
    v34 = v12;
    v35[0] = 2 * v11;
    v35[1] = 0;
    v36 = &v23;
    v37 = 4LL;
    TlgWrite((TraceLoggingHProvider)&hProvider, &unk_1802B9CA3, v9, v10, 5u, (EVENT_DATA_DESCRIPTOR *)pData);
  }
  if ( (_DWORD)v23 )
  {
    v24.m128i_i64[0] = (__int64)L"EtwSession_FailedToStartEtwSession_0";
    v24.m128i_i64[1] = 36LL;
    Microsoft::Diagnostics::AsimovSyntheticEvent::AsimovSyntheticEvent(
      (__int64)v29,
      (__int128 *)v24.m128i_i8,
      0x1000000LL,
      0x800000000000LL,
      0,
      0,
      0);
    v24.m128i_i64[0] = (__int64)L"LoggerName";
    v24.m128i_i64[1] = 10LL;
    Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<std::wstring_view>(
      (__int64)v29,
      (__int64)v30,
      &v24,
      (__int128 *)a3->m128i_i8);
    v24.m128i_i64[0] = (__int64)L"ErrorWin32";
    v24.m128i_i64[1] = 10LL;
    Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<unsigned long>((int)v29, v30, &v24, (__int64)&v23);
    v24 = 0LL;
    v13 = (_DWORD *)Microsoft::Diagnostics::Utils::Enum::MakeEnumSet<Microsoft::Diagnostics::PersistSyntheticOptions>(
                      (unsigned __int64)v25,
                      (unsigned __int8 **)&v24);
    v16 = Microsoft::Diagnostics::AsimovEventSerializer::PersistSyntheticEvent(
            (Microsoft::Diagnostics::AsimovSyntheticEvent *)v29,
            *v13,
            v14,
            v15);
    if ( v16 < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        53LL,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\triggers\\etwsession.cpp",
        (const char *)(unsigned int)v16);
    v17 = (unsigned int)v23;
    v18 = (int)v23 < 0;
    if ( (_DWORD)v23 )
    {
      wil::details::in1diag3::_Log_Win32(
        retaddr,
        55LL,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\triggers\\etwsession.cpp",
        (const char *)(unsigned int)v23);
      v17 = (unsigned int)v23;
      v18 = (int)v23 < 0;
      if ( (int)v23 > 0 )
      {
        v17 = (unsigned __int16)v23 | 0x80070000;
        v18 = 1;
      }
    }
    if ( v18 )
    {
      if ( this[12] )
        std::_Func_class<void,long>::operator()((__int64)(this + 5), v17);
      v21 = wil::verify_hresult<long>(v17);
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        857LL,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\triggers\\etwsession.cpp",
        (const char *)v21);
      __debugbreak();
    }
    Microsoft::Diagnostics::AsimovSyntheticEvent::~AsimovSyntheticEvent((Microsoft::Diagnostics::AsimovSyntheticEvent *)v29);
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
