/*
 * XREFs of ?StopConsumingGuid@EtwSession@Diagnostics@Microsoft@@QEBAXAEBU_GUID@@_N@Z @ 0x1801CDFE0
 * Callers:
 *     ?DisableProvider@ETWConsumer@Diagnostics@Microsoft@@UEAAXAEBU_GUID@@@Z @ 0x1801A7D20 (-DisableProvider@ETWConsumer@Diagnostics@Microsoft@@UEAAXAEBU_GUID@@@Z.c)
 *     ?DisableProvider@AgentETWConsumer@Diagnostics@Microsoft@@UEAAXAEBU_GUID@@@Z @ 0x1801B6990 (-DisableProvider@AgentETWConsumer@Diagnostics@Microsoft@@UEAAXAEBU_GUID@@@Z.c)
 *     ?SetCompleteForwarderState@EtwSession@Diagnostics@Microsoft@@QEBAXAEBV?$vector@PEBVETWForwarder@Diagnostics@Microsoft@@V?$allocator@PEBVETWForwarder@Diagnostics@Microsoft@@@std@@@std@@0_N@Z @ 0x1801CCBEC (-SetCompleteForwarderState@EtwSession@Diagnostics@Microsoft@@QEBAXAEBV-$vector@PEBVETWForwarder@.c)
 * Callees:
 *     __security_check_cookie @ 0x18000B530 (__security_check_cookie.c)
 *     memset_0 @ 0x18000C78E (memset_0.c)
 *     ?_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x1800124E0 (-_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180012B7C (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??$MakeEnumSet@VPersistSyntheticOptions@Diagnostics@Microsoft@@@Enum@Utils@Diagnostics@Microsoft@@SA?AV?$bitset@$01@std@@V?$initializer_list@VPersistSyntheticOptions@Diagnostics@Microsoft@@@5@@Z @ 0x180012DD4 (--$MakeEnumSet@VPersistSyntheticOptions@Diagnostics@Microsoft@@@Enum@Utils@Diagnostics@Microsoft.c)
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180013304 (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?PersistSyntheticEvent@AsimovEventSerializer@Diagnostics@Microsoft@@SAJAEAVAsimovSyntheticEvent@23@V?$bitset@$01@std@@@Z @ 0x1800136D4 (-PersistSyntheticEvent@AsimovEventSerializer@Diagnostics@Microsoft@@SAJAEAVAsimovSyntheticEvent@.c)
 *     ??0AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAA@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@UPrivacyDataType@@_KVTriggerPersistence@12@VTriggerLatency@12@_N@Z @ 0x180025A1C (--0AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAA@V-$basic_string_view@_WU-$char_traits@_W@std.c)
 *     ??$verify_hresult@J@wil@@YAJJ@Z @ 0x1800394D0 (--$verify_hresult@J@wil@@YAJJ@Z.c)
 *     ?_Log_Win32@in1diag3@details@wil@@YAXPEAXIPEBDK@Z @ 0x1800452C4 (-_Log_Win32@in1diag3@details@wil@@YAXPEAXIPEBDK@Z.c)
 *     _TlgKeywordOn @ 0x180046A8C (_TlgKeywordOn.c)
 *     _TlgWrite @ 0x180046AB4 (_TlgWrite.c)
 *     ??$AddField@K@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEBK@Z @ 0x180046CF8 (--$AddField@K@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@V-$basic_s.c)
 *     ??1AsimovSyntheticEvent@Diagnostics@Microsoft@@UEAA@XZ @ 0x18004750C (--1AsimovSyntheticEvent@Diagnostics@Microsoft@@UEAA@XZ.c)
 *     ??0UtcWatchdogHangingActionWrapper@Diagnostics@Microsoft@@QEAA@VHangingOperationBucket@EnumDetails@12@@Z @ 0x1800814D8 (--0UtcWatchdogHangingActionWrapper@Diagnostics@Microsoft@@QEAA@VHangingOperationBucket@EnumDetai.c)
 *     ??1UtcWatchdogHangingActionWrapper@Diagnostics@Microsoft@@QEAA@XZ @ 0x180081580 (--1UtcWatchdogHangingActionWrapper@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ??$AddField@U_GUID@@@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEBU_GUID@@@Z @ 0x1800C0738 (--$AddField@U_GUID@@@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@V-$.c)
 *     ??R?$_Func_class@XJ@std@@QEBAXJ@Z @ 0x1800DCB84 (--R-$_Func_class@XJ@std@@QEBAXJ@Z.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall Microsoft::Diagnostics::EtwSession::StopConsumingGuid(
        Microsoft::Diagnostics::EtwSession *this,
        const struct _GUID *a2,
        char a3,
        const char *a4)
{
  ULONG EnableProperty; // eax
  const GUID *v8; // r8
  const GUID *v9; // r9
  __int64 v10; // rcx
  Microsoft::Diagnostics::EtwSession *v11; // rax
  _DWORD *v12; // rax
  __int64 v13; // r8
  const char *v14; // r9
  int v15; // eax
  unsigned int v16; // ebx
  bool v17; // sf
  unsigned int v18; // eax
  _BYTE v19[4]; // [rsp+40h] [rbp-C0h] BYREF
  unsigned __int16 v20[6]; // [rsp+44h] [rbp-BCh] BYREF
  __m128i v21; // [rsp+50h] [rbp-B0h] BYREF
  _BYTE v22[8]; // [rsp+60h] [rbp-A0h] BYREF
  __int64 v23; // [rsp+68h] [rbp-98h]
  _ENABLE_TRACE_PARAMETERS EnableParameters; // [rsp+70h] [rbp-90h] BYREF
  _BYTE v25[784]; // [rsp+A0h] [rbp-60h] BYREF
  __m128i v26[4]; // [rsp+3B0h] [rbp+2B0h] BYREF
  _BYTE v27[32]; // [rsp+3F0h] [rbp+2F0h] BYREF
  _DWORD *v28; // [rsp+410h] [rbp+310h]
  __int64 v29; // [rsp+418h] [rbp+318h]
  Microsoft::Diagnostics::EtwSession *v30; // [rsp+420h] [rbp+320h]
  _DWORD v31[2]; // [rsp+428h] [rbp+328h] BYREF
  const struct _GUID *v32; // [rsp+430h] [rbp+330h]
  __int64 v33; // [rsp+438h] [rbp+338h]
  char *v34; // [rsp+440h] [rbp+340h]
  __int64 v35; // [rsp+448h] [rbp+348h]
  unsigned __int16 *v36; // [rsp+450h] [rbp+350h]
  __int64 v37; // [rsp+458h] [rbp+358h]
  wil::details::in1diag3 *retaddr; // [rsp+498h] [rbp+398h]
  char v39; // [rsp+4B0h] [rbp+3B0h] BYREF

  v39 = a3;
  v23 = -2LL;
  if ( !*((_QWORD *)this + 4) )
  {
    wil::details::in1diag3::_FailFast_Unexpected(
      retaddr,
      424LL,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\triggers\\etwsession.cpp",
      a4);
    __debugbreak();
  }
  memset_0(&EnableParameters, 0, sizeof(EnableParameters));
  EnableParameters.Version = 2;
  EnableProperty = EnableParameters.EnableProperty;
  if ( a3 )
    EnableProperty = 32;
  EnableParameters.EnableProperty = EnableProperty;
  Microsoft::Diagnostics::UtcWatchdogHangingActionWrapper::UtcWatchdogHangingActionWrapper(v19);
  *(_DWORD *)v20 = EnableTraceEx2(*((_QWORD *)this + 4), a2, 0, 0xFFu, 0xFFFFFFFFFFFFFFFFuLL, 0LL, 0, &EnableParameters);
  Microsoft::Diagnostics::UtcWatchdogHangingActionWrapper::~UtcWatchdogHangingActionWrapper((Microsoft::Diagnostics::UtcWatchdogHangingActionWrapper *)v19);
  if ( hProvider > 4u && TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x280uLL) )
  {
    v10 = *((_QWORD *)this + 2);
    v11 = this;
    if ( *((_QWORD *)this + 3) >= 8uLL )
      v11 = *(Microsoft::Diagnostics::EtwSession **)this;
    v28 = v31;
    v29 = 2LL;
    v30 = v11;
    v31[0] = 2 * v10;
    v31[1] = 0;
    v32 = a2;
    v33 = 16LL;
    v34 = &v39;
    v35 = 1LL;
    v36 = v20;
    v37 = 4LL;
    TlgWrite((TraceLoggingHProvider)&hProvider, &unk_1802B998A, v8, v9, 7u, (EVENT_DATA_DESCRIPTOR *)v27);
  }
  if ( *(_DWORD *)v20 && *(_DWORD *)v20 != 1168 && *(_DWORD *)v20 != 4200 )
  {
    if ( *(_DWORD *)v20 == 4201 )
    {
      wil::details::in1diag3::_Log_Win32(
        retaddr,
        460LL,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\triggers\\etwsession.cpp",
        (const char *)0x1069);
      v16 = *(_DWORD *)v20;
      v17 = *(int *)v20 < 0;
      if ( *(int *)v20 > 0 )
      {
        v16 = v20[0] | 0x80070000;
        v17 = 1;
      }
      if ( v17 )
      {
        if ( *((_QWORD *)this + 12) )
          std::_Func_class<void,long>::operator()((__int64)this + 40, v16);
        v18 = wil::verify_hresult<long>(v16);
        wil::details::in1diag3::Throw_Hr(
          retaddr,
          857LL,
          (__int64)"onecore\\base\\telemetry\\utc\\service\\triggers\\etwsession.cpp",
          (const char *)v18);
        __debugbreak();
      }
    }
    else
    {
      v21.m128i_i64[0] = (__int64)L"EtwSession_DisableProviderFailed_0";
      v21.m128i_i64[1] = 34LL;
      Microsoft::Diagnostics::AsimovSyntheticEvent::AsimovSyntheticEvent(
        (__int64)v25,
        (__int128 *)v21.m128i_i8,
        0x1000000LL,
        0x200000000000LL,
        0,
        0,
        0);
      v21.m128i_i64[0] = (__int64)L"Guid";
      v21.m128i_i64[1] = 4LL;
      Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<_GUID>((__int64)v25, (__int64)v26, &v21, (__int64)a2);
      v21.m128i_i64[0] = (__int64)L"ReturnCode";
      v21.m128i_i64[1] = 10LL;
      Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<unsigned long>((int)v25, v26, &v21, (__int64)v20);
      v21 = 0LL;
      v12 = (_DWORD *)Microsoft::Diagnostics::Utils::Enum::MakeEnumSet<Microsoft::Diagnostics::PersistSyntheticOptions>(
                        (unsigned __int64)v22,
                        (unsigned __int8 **)&v21);
      v15 = Microsoft::Diagnostics::AsimovEventSerializer::PersistSyntheticEvent(
              (Microsoft::Diagnostics::AsimovSyntheticEvent *)v25,
              *v12,
              v13,
              v14);
      if ( v15 < 0 )
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          476LL,
          (__int64)"onecore\\base\\telemetry\\utc\\service\\triggers\\etwsession.cpp",
          (const char *)(unsigned int)v15);
      Microsoft::Diagnostics::AsimovSyntheticEvent::~AsimovSyntheticEvent((Microsoft::Diagnostics::AsimovSyntheticEvent *)v25);
    }
  }
}
