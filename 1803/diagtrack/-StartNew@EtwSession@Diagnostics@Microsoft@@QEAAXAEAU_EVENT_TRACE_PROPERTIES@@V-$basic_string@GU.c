/*
 * XREFs of ?StartNew@EtwSession@Diagnostics@Microsoft@@QEAAXAEAU_EVENT_TRACE_PROPERTIES@@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@_N@Z @ 0x180179308
 * Callers:
 *     ?EnsureSessionIsRunning@ETWConsumer@Diagnostics@Microsoft@@AEAAXXZ @ 0x180156378 (-EnsureSessionIsRunning@ETWConsumer@Diagnostics@Microsoft@@AEAAXXZ.c)
 *     ?StartEtwSession@ETWConsumer@Diagnostics@Microsoft@@AEAAXXZ @ 0x18015B898 (-StartEtwSession@ETWConsumer@Diagnostics@Microsoft@@AEAAXXZ.c)
 *     ?ListenerThreadProc@AgentETWConsumer@Diagnostics@Microsoft@@AEAAKXZ @ 0x180164B70 (-ListenerThreadProc@AgentETWConsumer@Diagnostics@Microsoft@@AEAAKXZ.c)
 * Callees:
 *     ?_Tidy_deallocate@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAXXZ @ 0x180003EF0 (-_Tidy_deallocate@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAXXZ.c)
 *     ?c_str@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEBAPEBGXZ @ 0x180003F2C (-c_str@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEBAPEBGXZ.c)
 *     ??4?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV01@$$QEAV01@@Z @ 0x180003F3C (--4-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV01@$$QEAV01@@Z.c)
 *     __security_check_cookie @ 0x18000B150 (__security_check_cookie.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18000D738 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_Log_Win32@in1diag3@details@wil@@YAXPEAXIPEBDK@Z @ 0x180037A58 (-_Log_Win32@in1diag3@details@wil@@YAXPEAXIPEBDK@Z.c)
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180037AC0 (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _TlgCreateWsz @ 0x180038C88 (_TlgCreateWsz.c)
 *     _TlgWrite @ 0x180038CC4 (_TlgWrite.c)
 *     ??$AddField@K@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@AEBV?$basic_string_view@GU?$char_traits@G@utl@@@utl@@AEBK@Z @ 0x180039008 (--$AddField@K@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@AEBV-$basi.c)
 *     ??1AsimovSyntheticEvent@Diagnostics@Microsoft@@UEAA@XZ @ 0x18003961C (--1AsimovSyntheticEvent@Diagnostics@Microsoft@@UEAA@XZ.c)
 *     ??$AddField@PEBG@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@AEBV?$basic_string_view@GU?$char_traits@G@utl@@@utl@@AEBQEBG@Z @ 0x18003C4F0 (--$AddField@PEBG@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@AEBV-$b.c)
 *     ?PersistSyntheticEvent@AsimovEventSerializer@Diagnostics@Microsoft@@SAJAEAVAsimovSyntheticEvent@23@_N@Z @ 0x180042E98 (-PersistSyntheticEvent@AsimovEventSerializer@Diagnostics@Microsoft@@SAJAEAVAsimovSyntheticEvent@.c)
 *     ??0UtcWatchdogHangingActionWrapper@Diagnostics@Microsoft@@QEAA@VHangingOperationBucket@EnumDetails@12@@Z @ 0x18007F0FC (--0UtcWatchdogHangingActionWrapper@Diagnostics@Microsoft@@QEAA@VHangingOperationBucket@EnumDetai.c)
 *     ??1UtcWatchdogHangingActionWrapper@Diagnostics@Microsoft@@QEAA@XZ @ 0x18007F3B8 (--1UtcWatchdogHangingActionWrapper@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ??R?$_Func_class@XJ@std@@QEBAXJ@Z @ 0x18010A140 (--R-$_Func_class@XJ@std@@QEBAXJ@Z.c)
 *     ??0AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAA@PEBG_KVTriggerPersistence@12@VTriggerLatency@12@_N@Z @ 0x18015DBA4 (--0AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAA@PEBG_KVTriggerPersistence@12@VTriggerLatency.c)
 *     ?EnableBinaryTracking@EtwSession@Diagnostics@Microsoft@@AEAAJXZ @ 0x180177B38 (-EnableBinaryTracking@EtwSession@Diagnostics@Microsoft@@AEAAJXZ.c)
 *     ?StopSessionByName@EtwSession@Diagnostics@Microsoft@@AEAAXAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x180179A00 (-StopSessionByName@EtwSession@Diagnostics@Microsoft@@AEAAXAEBV-$basic_string@GU-$char_traits@G@s.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall Microsoft::Diagnostics::EtwSession::StartNew(
        ULONG64 *this,
        PEVENT_TRACE_PROPERTIES Properties,
        WCHAR *a3,
        char a4)
{
  const WCHAR *v7; // rdx
  const WCHAR *v8; // rax
  __int64 cData; // r10
  LPCGUID v10; // r8
  LPCGUID v11; // r9
  __int64 v12; // rax
  __int64 v13; // r8
  const char *v14; // r9
  int v15; // eax
  unsigned int v16; // ebx
  bool v17; // sf
  int v18; // eax
  _BYTE v20[4]; // [rsp+30h] [rbp-D0h] BYREF
  signed int started; // [rsp+34h] [rbp-CCh] BYREF
  __int128 v22; // [rsp+38h] [rbp-C8h] BYREF
  __int64 v23[3]; // [rsp+48h] [rbp-B8h] BYREF
  _BYTE v24[672]; // [rsp+60h] [rbp-A0h] BYREF
  __int128 v25[4]; // [rsp+300h] [rbp+200h] BYREF
  _BYTE pData[32]; // [rsp+340h] [rbp+240h] BYREF
  _BYTE v27[16]; // [rsp+360h] [rbp+260h] BYREF
  signed int *p_started; // [rsp+370h] [rbp+270h]
  __int64 v29; // [rsp+378h] [rbp+278h]
  wil::details::in1diag3 *retaddr; // [rsp+3B8h] [rbp+2B8h]

  v23[1] = -2LL;
  v23[2] = (__int64)a3;
  if ( a4 )
    Microsoft::Diagnostics::EtwSession::StopSessionByName(this, a3);
  Microsoft::Diagnostics::UtcWatchdogHangingActionWrapper::UtcWatchdogHangingActionWrapper(v20);
  v7 = a3;
  if ( *((_QWORD *)a3 + 3) >= 8uLL )
    v7 = *(const WCHAR **)a3;
  started = StartTraceW(this + 4, v7, Properties);
  Microsoft::Diagnostics::UtcWatchdogHangingActionWrapper::~UtcWatchdogHangingActionWrapper((Microsoft::Diagnostics::UtcWatchdogHangingActionWrapper *)v20);
  if ( (unsigned int)hProvider > 4 && (qword_1802D0100 & 0x80u) != 0LL && (qword_1802D0108 & 0x80) == qword_1802D0108 )
  {
    v8 = (const WCHAR *)std::wstring::c_str(a3);
    TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v27, v8);
    p_started = &started;
    v29 = cData;
    TlgWrite((TraceLoggingHProvider)&hProvider, &unk_180237A79, v10, v11, cData, (EVENT_DATA_DESCRIPTOR *)pData);
  }
  if ( started )
  {
    Microsoft::Diagnostics::AsimovSyntheticEvent::AsimovSyntheticEvent(
      (__int64)v24,
      (__int64)L"EtwSession_FailedToStartEtwSession_0",
      0x800000000000LL,
      0,
      0,
      0);
    v12 = (__int64)a3;
    if ( *((_QWORD *)a3 + 3) >= 8uLL )
      v12 = *(_QWORD *)a3;
    v23[0] = v12;
    *(_QWORD *)&v22 = L"LoggerName";
    *((_QWORD *)&v22 + 1) = 10LL;
    Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<unsigned short const *>(
      (__int64)v24,
      (__int64)v25,
      &v22,
      v23);
    *(_QWORD *)&v22 = L"ErrorWin32";
    *((_QWORD *)&v22 + 1) = 10LL;
    Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<unsigned long>((int)v24, v25, &v22, (__int64)&started);
    v15 = Microsoft::Diagnostics::AsimovEventSerializer::PersistSyntheticEvent(
            (struct Microsoft::Diagnostics::AsimovSyntheticEvent *)v24,
            1,
            v13,
            v14);
    if ( v15 < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        47LL,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\triggers\\etwsession.cpp",
        (const char *)(unsigned int)v15);
    v16 = started;
    v17 = started < 0;
    if ( started )
    {
      wil::details::in1diag3::_Log_Win32(
        retaddr,
        49LL,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\triggers\\etwsession.cpp",
        (const char *)(unsigned int)started);
      v16 = started;
      v17 = started < 0;
      if ( started > 0 )
      {
        v16 = (unsigned __int16)started | 0x80070000;
        v17 = 1;
      }
    }
    if ( v17 )
    {
      if ( this[12] )
        std::_Func_class<void,long>::operator()((__int64)(this + 5), v16);
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        836LL,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\triggers\\etwsession.cpp",
        (const char *)v16);
    }
    Microsoft::Diagnostics::AsimovSyntheticEvent::~AsimovSyntheticEvent((Microsoft::Diagnostics::AsimovSyntheticEvent *)v24);
  }
  else
  {
    v18 = Microsoft::Diagnostics::EtwSession::EnableBinaryTracking((Microsoft::Diagnostics::EtwSession *)this);
    if ( v18 < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        57LL,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\triggers\\etwsession.cpp",
        (const char *)(unsigned int)v18);
  }
  std::wstring::operator=(this, (__int64)a3);
  return std::wstring::_Tidy_deallocate((__int64)a3);
}
