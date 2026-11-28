/*
 * XREFs of ?EnsureSessionIsRunning@ETWConsumer@Diagnostics@Microsoft@@AEAAXXZ @ 0x180156378
 * Callers:
 *     ?ListenerThreadProc@ETWConsumer@Diagnostics@Microsoft@@AEAAKXZ @ 0x1801589D0 (-ListenerThreadProc@ETWConsumer@Diagnostics@Microsoft@@AEAAKXZ.c)
 *     ?SetSessionForwarderState@ETWConsumer@Diagnostics@Microsoft@@QEAAXAEBV?$vector@PEBVETWForwarder@Diagnostics@Microsoft@@V?$allocator@PEBVETWForwarder@Diagnostics@Microsoft@@@std@@@std@@0@Z @ 0x18015B3C8 (-SetSessionForwarderState@ETWConsumer@Diagnostics@Microsoft@@QEAAXAEBV-$vector@PEBVETWForwarder@.c)
 * Callees:
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@AEBV01@@Z @ 0x180003BB0 (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@AEBV01@@Z.c)
 *     __security_check_cookie @ 0x18000B150 (__security_check_cookie.c)
 *     memset_0 @ 0x18000C15C (memset_0.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18000D738 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _alloca_probe @ 0x18001D970 (_alloca_probe.c)
 *     ??1AsimovSyntheticEvent@Diagnostics@Microsoft@@UEAA@XZ @ 0x18003961C (--1AsimovSyntheticEvent@Diagnostics@Microsoft@@UEAA@XZ.c)
 *     ??$AddField@PEBG@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@AEBV?$basic_string_view@GU?$char_traits@G@utl@@@utl@@AEBQEBG@Z @ 0x18003C4F0 (--$AddField@PEBG@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@AEBV-$b.c)
 *     ?PersistSyntheticEvent@AsimovEventSerializer@Diagnostics@Microsoft@@SAJAEAVAsimovSyntheticEvent@23@_N@Z @ 0x180042E98 (-PersistSyntheticEvent@AsimovEventSerializer@Diagnostics@Microsoft@@SAJAEAVAsimovSyntheticEvent@.c)
 *     ?InitializeTracePropertiesForRealtime@ETWConsumer@Diagnostics@Microsoft@@SAXAEAULoggerEventTraceProperties@Utils@23@U_GUID@@@Z @ 0x1801583A8 (-InitializeTracePropertiesForRealtime@ETWConsumer@Diagnostics@Microsoft@@SAXAEAULoggerEventTrace.c)
 *     ?SetupRealTimeTrace@ETWConsumer@Diagnostics@Microsoft@@AEAAXXZ @ 0x18015B51C (-SetupRealTimeTrace@ETWConsumer@Diagnostics@Microsoft@@AEAAXXZ.c)
 *     ??0AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAA@PEBG_KVTriggerPersistence@12@VTriggerLatency@12@_N@Z @ 0x18015DBA4 (--0AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAA@PEBG_KVTriggerPersistence@12@VTriggerLatency.c)
 *     ?QueryTraceProperties@EtwSession@Diagnostics@Microsoft@@QEAA_NAEAU_EVENT_TRACE_PROPERTIES@@@Z @ 0x1801783B8 (-QueryTraceProperties@EtwSession@Diagnostics@Microsoft@@QEAA_NAEAU_EVENT_TRACE_PROPERTIES@@@Z.c)
 *     ?StartNew@EtwSession@Diagnostics@Microsoft@@QEAAXAEAU_EVENT_TRACE_PROPERTIES@@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@_N@Z @ 0x180179308 (-StartNew@EtwSession@Diagnostics@Microsoft@@QEAAXAEAU_EVENT_TRACE_PROPERTIES@@V-$basic_string@GU.c)
 */

// Hidden C++ exception states: #wind=2
void __fastcall Microsoft::Diagnostics::ETWConsumer::EnsureSessionIsRunning(Microsoft::Diagnostics::ETWConsumer *this)
{
  char v2; // si
  RTL_SRWLOCK *v3; // rdi
  const char *v4; // r9
  RTL_SRWLOCK *v5; // rax
  __int64 v6; // r8
  const char *v7; // r9
  int v8; // eax
  char v9; // [rsp+20h] [rbp-13C8h]
  char v10; // [rsp+28h] [rbp-13C0h]
  RTL_SRWLOCK *v11; // [rsp+30h] [rbp-13B8h] BYREF
  struct _GUID v12; // [rsp+40h] [rbp-13A8h] BYREF
  __int64 v13; // [rsp+60h] [rbp-1388h]
  _BYTE v14[672]; // [rsp+70h] [rbp-1378h] BYREF
  char v15[64]; // [rsp+310h] [rbp-10D8h] BYREF
  struct _EVENT_TRACE_PROPERTIES Properties; // [rsp+350h] [rbp-1098h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+13E8h] [rbp+0h]

  v13 = -2LL;
  v2 = 0;
  try
  {
    v3 = (RTL_SRWLOCK *)((char *)this + 392);
    AcquireSRWLockExclusive((PSRWLOCK)this + 49);
    v11 = v3;
    memset_0(&Properties, 0, 0x1078uLL);
    Properties.Wnode.BufferSize = 4216;
    Properties.Wnode.Flags = 0x20000;
    Properties.LoggerNameOffset = 120;
    Properties.LogFileNameOffset = 2168;
    if ( !Microsoft::Diagnostics::EtwSession::QueryTraceProperties(
            (Microsoft::Diagnostics::ETWConsumer *)((char *)this + 400),
            &Properties) )
    {
      v2 = 1;
      v12 = (struct _GUID)*((_OWORD *)this + 4);
      Microsoft::Diagnostics::ETWConsumer::InitializeTracePropertiesForRealtime(
        (struct Microsoft::Diagnostics::Utils::LoggerEventTraceProperties *)&Properties,
        &v12);
      std::wstring::wstring((__int64)&v12, (__int64)this + 32);
      Microsoft::Diagnostics::EtwSession::StartNew(
        (Microsoft::Diagnostics::ETWConsumer *)((char *)this + 400),
        &Properties);
    }
    if ( v3 )
      ReleaseSRWLockExclusive(v3);
  }
  catch ( ... )
  {
    wil::details::in1diag3::FailFast_CaughtException(
      retaddr,
      (void *)0x6EC,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\triggers\\etwconsumer.cpp",
      v4);
    Microsoft::Diagnostics::ETWConsumer::EnsureSessionIsRunning_::_1_::dtor_2();
    __eh34_caught_ellipsis(0);
  }
  if ( v2 )
  {
    v10 = 0;
    v9 = 0;
    Microsoft::Diagnostics::AsimovSyntheticEvent::AsimovSyntheticEvent(
      v14,
      L"EtwConsumer_SessionTerminated_0",
      0x400000000000LL,
      0LL,
      v9,
      v10);
    v5 = (RTL_SRWLOCK *)((char *)this + 32);
    if ( *((_QWORD *)this + 7) >= 8uLL )
      v5 = (RTL_SRWLOCK *)v5->Ptr;
    v11 = v5;
    *(_QWORD *)&v12.Data1 = L"sessionName";
    *(_QWORD *)v12.Data4 = 11LL;
    Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<unsigned short const *>(
      (__int64)v14,
      (__int64)v15,
      (__int128 *)&v12,
      (__int64 *)&v11);
    v8 = Microsoft::Diagnostics::AsimovEventSerializer::PersistSyntheticEvent(
           (struct Microsoft::Diagnostics::AsimovSyntheticEvent *)v14,
           1,
           v6,
           v7);
    if ( v8 < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        1782LL,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\triggers\\etwconsumer.cpp",
        (const char *)(unsigned int)v8);
    ++*((_DWORD *)this + 126);
    Microsoft::Diagnostics::ETWConsumer::SetupRealTimeTrace(this);
    Microsoft::Diagnostics::AsimovSyntheticEvent::~AsimovSyntheticEvent((Microsoft::Diagnostics::AsimovSyntheticEvent *)v14);
  }
}
