/*
 * XREFs of ?EnsureSessionIsRunning@ETWConsumer@Diagnostics@Microsoft@@AEAAXXZ @ 0x1801A7E10
 * Callers:
 *     ?ListenerThreadProc@ETWConsumer@Diagnostics@Microsoft@@AEAAKXZ @ 0x1801AA988 (-ListenerThreadProc@ETWConsumer@Diagnostics@Microsoft@@AEAAKXZ.c)
 *     ?SetSessionForwarderState@ETWConsumer@Diagnostics@Microsoft@@QEAAXAEBV?$vector@PEBVETWForwarder@Diagnostics@Microsoft@@V?$allocator@PEBVETWForwarder@Diagnostics@Microsoft@@@std@@@std@@0@Z @ 0x1801AD6E8 (-SetSessionForwarderState@ETWConsumer@Diagnostics@Microsoft@@QEAAXAEBV-$vector@PEBVETWForwarder@.c)
 * Callees:
 *     __security_check_cookie @ 0x18000B530 (__security_check_cookie.c)
 *     memset_0 @ 0x18000C78E (memset_0.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180012B7C (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??$MakeEnumSet@VPersistSyntheticOptions@Diagnostics@Microsoft@@@Enum@Utils@Diagnostics@Microsoft@@SA?AV?$bitset@$01@std@@V?$initializer_list@VPersistSyntheticOptions@Diagnostics@Microsoft@@@5@@Z @ 0x180012DD4 (--$MakeEnumSet@VPersistSyntheticOptions@Diagnostics@Microsoft@@@Enum@Utils@Diagnostics@Microsoft.c)
 *     ?PersistSyntheticEvent@AsimovEventSerializer@Diagnostics@Microsoft@@SAJAEAVAsimovSyntheticEvent@23@V?$bitset@$01@std@@@Z @ 0x1800136D4 (-PersistSyntheticEvent@AsimovEventSerializer@Diagnostics@Microsoft@@SAJAEAVAsimovSyntheticEvent@.c)
 *     ??0AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAA@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@UPrivacyDataType@@_KVTriggerPersistence@12@VTriggerLatency@12@_N@Z @ 0x180025A1C (--0AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAA@V-$basic_string_view@_WU-$char_traits@_W@std.c)
 *     _alloca_probe @ 0x18002C360 (_alloca_probe.c)
 *     ??$AddField@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@5@@Z @ 0x180046EA0 (--$AddField@V-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@@AsimovSyntheticEve.c)
 *     ??1AsimovSyntheticEvent@Diagnostics@Microsoft@@UEAA@XZ @ 0x18004750C (--1AsimovSyntheticEvent@Diagnostics@Microsoft@@UEAA@XZ.c)
 *     ?InitializeTracePropertiesForRealtime@ETWConsumer@Diagnostics@Microsoft@@SAXAEAULoggerEventTraceProperties@Utils@23@U_GUID@@@Z @ 0x1801AA430 (-InitializeTracePropertiesForRealtime@ETWConsumer@Diagnostics@Microsoft@@SAXAEAULoggerEventTrace.c)
 *     ?SetupRealTimeTrace@ETWConsumer@Diagnostics@Microsoft@@AEAAXXZ @ 0x1801AD7B4 (-SetupRealTimeTrace@ETWConsumer@Diagnostics@Microsoft@@AEAAXXZ.c)
 *     ?QueryTraceProperties@EtwSession@Diagnostics@Microsoft@@QEAA_NAEAU_EVENT_TRACE_PROPERTIES@@@Z @ 0x1801CCB20 (-QueryTraceProperties@EtwSession@Diagnostics@Microsoft@@QEAA_NAEAU_EVENT_TRACE_PROPERTIES@@@Z.c)
 *     ?StartNew@EtwSession@Diagnostics@Microsoft@@QEAAXAEAU_EVENT_TRACE_PROPERTIES@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@_N@Z @ 0x1801CDAD4 (-StartNew@EtwSession@Diagnostics@Microsoft@@QEAAXAEAU_EVENT_TRACE_PROPERTIES@@V-$basic_string_vi.c)
 */

// Hidden C++ exception states: #wind=2
void __fastcall Microsoft::Diagnostics::ETWConsumer::EnsureSessionIsRunning(Microsoft::Diagnostics::ETWConsumer *this)
{
  char v2; // si
  RTL_SRWLOCK *v3; // rdi
  const char *v4; // r9
  char *v5; // rdx
  __int64 v6; // rax
  _DWORD *v7; // rax
  __int64 v8; // r8
  const char *v9; // r9
  int v10; // eax
  struct _GUID v11; // [rsp+40h] [rbp-1408h] BYREF
  _QWORD v12[2]; // [rsp+50h] [rbp-13F8h] BYREF
  _BYTE v13[784]; // [rsp+60h] [rbp-13E8h] BYREF
  __m128i v14[4]; // [rsp+370h] [rbp-10D8h] BYREF
  struct _EVENT_TRACE_PROPERTIES Properties; // [rsp+3B0h] [rbp-1098h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+1448h] [rbp+0h]

  v12[1] = -2LL;
  v2 = 0;
  v3 = (RTL_SRWLOCK *)((char *)this + 608);
  AcquireSRWLockExclusive((PSRWLOCK)this + 76);
  v12[0] = v3;
  memset_0(&Properties, 0, 0x1078uLL);
  try
  {
    Properties.Wnode.BufferSize = 4216;
    Properties.Wnode.Flags = 0x20000;
    Properties.LoggerNameOffset = 120;
    Properties.LogFileNameOffset = 2168;
    if ( !Microsoft::Diagnostics::EtwSession::QueryTraceProperties(
            (Microsoft::Diagnostics::ETWConsumer *)((char *)this + 616),
            &Properties) )
    {
      v2 = 1;
      v11 = (struct _GUID)*((_OWORD *)this + 4);
      Microsoft::Diagnostics::ETWConsumer::InitializeTracePropertiesForRealtime(
        (struct Microsoft::Diagnostics::Utils::LoggerEventTraceProperties *)&Properties,
        &v11);
      v5 = (char *)this + 32;
      if ( *((_QWORD *)this + 7) >= 8uLL )
        v5 = (char *)*((_QWORD *)this + 4);
      v6 = *((_QWORD *)this + 6);
      *(_QWORD *)&v11.Data1 = v5;
      *(_QWORD *)v11.Data4 = v6;
      Microsoft::Diagnostics::EtwSession::StartNew(
        (Microsoft::Diagnostics::ETWConsumer *)((char *)this + 616),
        &Properties);
    }
    if ( v3 )
      ReleaseSRWLockExclusive(v3);
  }
  catch ( ... )
  {
    wil::details::in1diag3::FailFast_CaughtException(
      retaddr,
      (void *)0x719,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\triggers\\etwconsumer.cpp",
      v4);
    Microsoft::Diagnostics::ETWConsumer::EnsureSessionIsRunning_::_1_::dtor_1();
    __eh34_caught_ellipsis(0);
  }
  if ( v2 )
  {
    *(_QWORD *)&v11.Data1 = L"EtwConsumer_SessionTerminated_0";
    *(_QWORD *)v11.Data4 = 31LL;
    Microsoft::Diagnostics::AsimovSyntheticEvent::AsimovSyntheticEvent(
      (__int64)v13,
      (__int128 *)&v11,
      0x1000000LL,
      0x400000000000LL,
      0,
      0,
      0);
    *(_QWORD *)&v11.Data1 = L"sessionName";
    *(_QWORD *)v11.Data4 = 11LL;
    Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<std::wstring>(
      (int)v13,
      v14,
      (__m128i *)&v11,
      (_QWORD *)this + 4);
    v11 = 0LL;
    v7 = (_DWORD *)Microsoft::Diagnostics::Utils::Enum::MakeEnumSet<Microsoft::Diagnostics::PersistSyntheticOptions>(
                     (unsigned __int64)v12,
                     (unsigned __int8 **)&v11);
    v10 = Microsoft::Diagnostics::AsimovEventSerializer::PersistSyntheticEvent(
            (Microsoft::Diagnostics::AsimovSyntheticEvent *)v13,
            *v7,
            v8,
            v9);
    if ( v10 < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        1828LL,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\triggers\\etwconsumer.cpp",
        (const char *)(unsigned int)v10);
    ++*((_DWORD *)this + 180);
    Microsoft::Diagnostics::ETWConsumer::SetupRealTimeTrace(this);
    Microsoft::Diagnostics::AsimovSyntheticEvent::~AsimovSyntheticEvent((Microsoft::Diagnostics::AsimovSyntheticEvent *)v13);
  }
}
