/*
 * XREFs of ?StopConsumingGuid@EtwSession@Diagnostics@Microsoft@@QEBAXAEBU_GUID@@_N@Z @ 0x180179710
 * Callers:
 *     ?DisableProvider@ETWConsumer@Diagnostics@Microsoft@@UEAAXAEBU_GUID@@@Z @ 0x1801562A0 (-DisableProvider@ETWConsumer@Diagnostics@Microsoft@@UEAAXAEBU_GUID@@@Z.c)
 *     ?DisableProvider@AgentETWConsumer@Diagnostics@Microsoft@@UEAAXAEBU_GUID@@@Z @ 0x180163A90 (-DisableProvider@AgentETWConsumer@Diagnostics@Microsoft@@UEAAXAEBU_GUID@@@Z.c)
 *     ?SetCompleteForwarderState@EtwSession@Diagnostics@Microsoft@@QEBAXAEBV?$vector@PEBVETWForwarder@Diagnostics@Microsoft@@V?$allocator@PEBVETWForwarder@Diagnostics@Microsoft@@@std@@@std@@0_N@Z @ 0x180178490 (-SetCompleteForwarderState@EtwSession@Diagnostics@Microsoft@@QEBAXAEBV-$vector@PEBVETWForwarder@.c)
 * Callees:
 *     __security_check_cookie @ 0x18000B150 (__security_check_cookie.c)
 *     memset_0 @ 0x18000C15C (memset_0.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18000D738 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x1800327E8 (-_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 *     ?_Log_Win32@in1diag3@details@wil@@YAXPEAXIPEBDK@Z @ 0x180037A58 (-_Log_Win32@in1diag3@details@wil@@YAXPEAXIPEBDK@Z.c)
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180037AC0 (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _TlgCreateWsz @ 0x180038C88 (_TlgCreateWsz.c)
 *     _TlgWrite @ 0x180038CC4 (_TlgWrite.c)
 *     ??$AddField@K@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@AEBV?$basic_string_view@GU?$char_traits@G@utl@@@utl@@AEBK@Z @ 0x180039008 (--$AddField@K@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@AEBV-$basi.c)
 *     ??1AsimovSyntheticEvent@Diagnostics@Microsoft@@UEAA@XZ @ 0x18003961C (--1AsimovSyntheticEvent@Diagnostics@Microsoft@@UEAA@XZ.c)
 *     ?PersistSyntheticEvent@AsimovEventSerializer@Diagnostics@Microsoft@@SAJAEAVAsimovSyntheticEvent@23@_N@Z @ 0x180042E98 (-PersistSyntheticEvent@AsimovEventSerializer@Diagnostics@Microsoft@@SAJAEAVAsimovSyntheticEvent@.c)
 *     ??0UtcWatchdogHangingActionWrapper@Diagnostics@Microsoft@@QEAA@VHangingOperationBucket@EnumDetails@12@@Z @ 0x18007F0FC (--0UtcWatchdogHangingActionWrapper@Diagnostics@Microsoft@@QEAA@VHangingOperationBucket@EnumDetai.c)
 *     ??1UtcWatchdogHangingActionWrapper@Diagnostics@Microsoft@@QEAA@XZ @ 0x18007F3B8 (--1UtcWatchdogHangingActionWrapper@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ??$AddField@U_GUID@@@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@AEBV?$basic_string_view@GU?$char_traits@G@utl@@@utl@@AEBU_GUID@@@Z @ 0x1800A2BD4 (--$AddField@U_GUID@@@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@AEB.c)
 *     ??R?$_Func_class@XJ@std@@QEBAXJ@Z @ 0x18010A140 (--R-$_Func_class@XJ@std@@QEBAXJ@Z.c)
 *     ??0AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAA@PEBG_KVTriggerPersistence@12@VTriggerLatency@12@_N@Z @ 0x18015DBA4 (--0AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAA@PEBG_KVTriggerPersistence@12@VTriggerLatency.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall Microsoft::Diagnostics::EtwSession::StopConsumingGuid(
        Microsoft::Diagnostics::EtwSession *this,
        const struct _GUID *a2,
        char a3,
        const char *a4)
{
  ULONG EnableProperty; // eax
  const WCHAR *v8; // rdx
  LPCGUID v9; // r8
  LPCGUID v10; // r9
  __int64 v11; // r8
  const char *v12; // r9
  int v13; // eax
  unsigned int v14; // ebx
  bool v15; // sf
  _BYTE v16[4]; // [rsp+40h] [rbp-C0h] BYREF
  signed int v17; // [rsp+44h] [rbp-BCh] BYREF
  __int128 v18; // [rsp+48h] [rbp-B8h] BYREF
  __int64 v19; // [rsp+58h] [rbp-A8h]
  _ENABLE_TRACE_PARAMETERS EnableParameters; // [rsp+60h] [rbp-A0h] BYREF
  _BYTE v21[672]; // [rsp+90h] [rbp-70h] BYREF
  __int128 v22[4]; // [rsp+330h] [rbp+230h] BYREF
  _BYTE v23[32]; // [rsp+370h] [rbp+270h] BYREF
  _BYTE v24[16]; // [rsp+390h] [rbp+290h] BYREF
  const struct _GUID *v25; // [rsp+3A0h] [rbp+2A0h]
  __int64 v26; // [rsp+3A8h] [rbp+2A8h]
  char *v27; // [rsp+3B0h] [rbp+2B0h]
  __int64 v28; // [rsp+3B8h] [rbp+2B8h]
  signed int *v29; // [rsp+3C0h] [rbp+2C0h]
  __int64 v30; // [rsp+3C8h] [rbp+2C8h]
  wil::details::in1diag3 *retaddr; // [rsp+408h] [rbp+308h]
  char v32; // [rsp+420h] [rbp+320h] BYREF

  v32 = a3;
  v19 = -2LL;
  if ( !*((_QWORD *)this + 4) )
  {
    wil::details::in1diag3::_FailFast_Unexpected(
      retaddr,
      414LL,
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
  Microsoft::Diagnostics::UtcWatchdogHangingActionWrapper::UtcWatchdogHangingActionWrapper(v16);
  v17 = EnableTraceEx2(*((_QWORD *)this + 4), a2, 0, 0xFFu, 0xFFFFFFFFFFFFFFFFuLL, 0LL, 0, &EnableParameters);
  Microsoft::Diagnostics::UtcWatchdogHangingActionWrapper::~UtcWatchdogHangingActionWrapper((Microsoft::Diagnostics::UtcWatchdogHangingActionWrapper *)v16);
  if ( (unsigned int)hProvider > 4 && (qword_1802D0100 & 0x280) != 0 && (qword_1802D0108 & 0x280) == qword_1802D0108 )
  {
    v8 = (const WCHAR *)this;
    if ( *((_QWORD *)this + 3) >= 8uLL )
      v8 = *(const WCHAR **)this;
    TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v24, v8);
    v25 = a2;
    v26 = 16LL;
    v27 = &v32;
    v28 = 1LL;
    v29 = &v17;
    v30 = 4LL;
    TlgWrite((TraceLoggingHProvider)&hProvider, &unk_180237701, v9, v10, 6u, (EVENT_DATA_DESCRIPTOR *)v23);
  }
  if ( v17 && v17 != 1168 && v17 != 4200 )
  {
    if ( v17 == 4201 )
    {
      wil::details::in1diag3::_Log_Win32(
        retaddr,
        450LL,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\triggers\\etwsession.cpp",
        (const char *)0x1069);
      v14 = v17;
      v15 = v17 < 0;
      if ( v17 > 0 )
      {
        v14 = (unsigned __int16)v17 | 0x80070000;
        v15 = 1;
      }
      if ( v15 )
      {
        if ( *((_QWORD *)this + 12) )
          std::_Func_class<void,long>::operator()((__int64)this + 40, v14);
        wil::details::in1diag3::Throw_Hr(
          retaddr,
          836LL,
          (__int64)"onecore\\base\\telemetry\\utc\\service\\triggers\\etwsession.cpp",
          (const char *)v14);
        __debugbreak();
      }
    }
    else
    {
      Microsoft::Diagnostics::AsimovSyntheticEvent::AsimovSyntheticEvent(
        (__int64)v21,
        (__int64)L"EtwSession_DisableProviderFailed_0",
        0x200000000000LL,
        0,
        0,
        0);
      *(_QWORD *)&v18 = L"Guid";
      *((_QWORD *)&v18 + 1) = 4LL;
      Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<_GUID>((__int64)v21, (__int64)v22, &v18, (__int64)a2);
      *(_QWORD *)&v18 = L"ReturnCode";
      *((_QWORD *)&v18 + 1) = 10LL;
      Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<unsigned long>((int)v21, v22, &v18, (__int64)&v17);
      v13 = Microsoft::Diagnostics::AsimovEventSerializer::PersistSyntheticEvent(
              (struct Microsoft::Diagnostics::AsimovSyntheticEvent *)v21,
              1,
              v11,
              v12);
      if ( v13 < 0 )
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          462LL,
          (__int64)"onecore\\base\\telemetry\\utc\\service\\triggers\\etwsession.cpp",
          (const char *)(unsigned int)v13);
      Microsoft::Diagnostics::AsimovSyntheticEvent::~AsimovSyntheticEvent((Microsoft::Diagnostics::AsimovSyntheticEvent *)v21);
    }
  }
}
