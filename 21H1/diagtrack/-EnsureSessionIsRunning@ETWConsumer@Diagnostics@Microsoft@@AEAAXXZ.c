/*
 * XREFs of ?EnsureSessionIsRunning@ETWConsumer@Diagnostics@Microsoft@@AEAAXXZ @ 0x180228028
 * Callers:
 *     ?SetSessionForwarderState@ETWConsumer@Diagnostics@Microsoft@@QEAAXAEBV?$vector@PEBVETWForwarder@Diagnostics@Microsoft@@V?$allocator@PEBVETWForwarder@Diagnostics@Microsoft@@@std@@@std@@0@Z @ 0x180123C58 (-SetSessionForwarderState@ETWConsumer@Diagnostics@Microsoft@@QEAAXAEBV-$vector@PEBVETWForwarder@.c)
 *     ?ListenerThreadProc@ETWConsumer@Diagnostics@Microsoft@@AEAAKXZ @ 0x180228840 (-ListenerThreadProc@ETWConsumer@Diagnostics@Microsoft@@AEAAKXZ.c)
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18002F43C (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??$AddField@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@5@@Z @ 0x1800427F0 (--$AddField@V-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@@AsimovSyntheticEve.c)
 *     ??0AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAA@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@UPrivacyDataType@@_KVTriggerPersistence@12@VTriggerLatency@12@_N@Z @ 0x1800CB448 (--0AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAA@V-$basic_string_view@_WU-$char_traits@_W@std.c)
 *     ?PersistSyntheticEvent@AsimovEventSerializer@Diagnostics@Microsoft@@SAJAEAVAsimovSyntheticEvent@23@V?$bitset@$01@std@@@Z @ 0x1800CB8B8 (-PersistSyntheticEvent@AsimovEventSerializer@Diagnostics@Microsoft@@SAJAEAVAsimovSyntheticEvent@.c)
 *     ??$MakeEnumSet@VPersistSyntheticOptions@Diagnostics@Microsoft@@@Enum@Utils@Diagnostics@Microsoft@@SA?AV?$bitset@$01@std@@V?$initializer_list@VPersistSyntheticOptions@Diagnostics@Microsoft@@@5@@Z @ 0x1801417A4 (--$MakeEnumSet@VPersistSyntheticOptions@Diagnostics@Microsoft@@@Enum@Utils@Diagnostics@Microsoft.c)
 *     ??1AsimovSyntheticEvent@Diagnostics@Microsoft@@UEAA@XZ @ 0x1801424FC (--1AsimovSyntheticEvent@Diagnostics@Microsoft@@UEAA@XZ.c)
 *     ??1?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockExclusive@@YAX0@ZU?$integral_constant@_K$00@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@IEAA@XZ @ 0x180144788 (--1-$unique_storage@U-$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1-ReleaseSRWLockExclusive@.c)
 *     __security_check_cookie @ 0x180163610 (__security_check_cookie.c)
 *     memset_0 @ 0x1801649B8 (memset_0.c)
 *     ?SetupRealTimeTrace@ETWConsumer@Diagnostics@Microsoft@@AEAAXXZ @ 0x180228EF4 (-SetupRealTimeTrace@ETWConsumer@Diagnostics@Microsoft@@AEAAXXZ.c)
 *     ?StartNewEtwSession@ETWConsumer@Diagnostics@Microsoft@@AEAAXAEAULoggerEventTraceProperties@Utils@23@@Z @ 0x1802291B4 (-StartNewEtwSession@ETWConsumer@Diagnostics@Microsoft@@AEAAXAEAULoggerEventTraceProperties@Utils.c)
 *     ?QueryTraceProperties@EtwSession@Diagnostics@Microsoft@@QEAA_NAEAU_EVENT_TRACE_PROPERTIES@@@Z @ 0x180233F44 (-QueryTraceProperties@EtwSession@Diagnostics@Microsoft@@QEAA_NAEAU_EVENT_TRACE_PROPERTIES@@@Z.c)
 *     _alloca_probe @ 0x1802A6090 (_alloca_probe.c)
 */

// Hidden C++ exception states: #wind=2
void __fastcall Microsoft::Diagnostics::ETWConsumer::EnsureSessionIsRunning(RTL_SRWLOCK *this)
{
  char v2; // si
  RTL_SRWLOCK *v3; // rbx
  const char *v4; // r9
  int *v5; // rax
  int v6; // eax
  __m128i v7; // [rsp+40h] [rbp-10B8h] BYREF
  __int128 v8; // [rsp+50h] [rbp-10A8h] BYREF
  struct _EVENT_TRACE_PROPERTIES v9; // [rsp+60h] [rbp-1098h] BYREF
  _OWORD v10[202]; // [rsp+438h] [rbp-CC0h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+10F8h] [rbp+0h]

  v2 = 0;
  v3 = this + 50;
  AcquireSRWLockExclusive(this + 50);
  v7.m128i_i64[0] = (__int64)v3;
  memset_0(&v9, 0, 0x1078uLL);
  try
  {
    v9.Wnode.BufferSize = 4216;
    v9.Wnode.Flags = 0x20000;
    v9.LoggerNameOffset = 120;
    v9.LogFileNameOffset = 2168;
    if ( !Microsoft::Diagnostics::EtwSession::QueryTraceProperties((Microsoft::Diagnostics::EtwSession *)&this[51], &v9) )
    {
      v2 = 1;
      Microsoft::Diagnostics::ETWConsumer::StartNewEtwSession(
        (Microsoft::Diagnostics::ETWConsumer *)this,
        (struct Microsoft::Diagnostics::Utils::LoggerEventTraceProperties *)&v9);
    }
    wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockExclusive(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,1>,_RTL_SRWLOCK *,_RTL_SRWLOCK *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockExclusive(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,1>,_RTL_SRWLOCK *,_RTL_SRWLOCK *,0,std::nullptr_t>>((RTL_SRWLOCK **)&v7);
  }
  catch ( ... )
  {
    wil::details::in1diag3::FailFast_CaughtException(
      retaddr,
      (void *)0x75C,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\triggers\\etwconsumer.cpp",
      v4);
    JUMPOUT(0x1802C27A0LL);
  }
  if ( v2 )
  {
    v7.m128i_i64[0] = (__int64)L"EtwConsumer_SessionTerminated_0";
    v7.m128i_i64[1] = 31LL;
    Microsoft::Diagnostics::AsimovSyntheticEvent::AsimovSyntheticEvent(
      (__int64)&v9,
      (__int64)&v7,
      0x1000000LL,
      0x400000000000LL,
      0,
      0,
      0);
    v7.m128i_i64[0] = (__int64)L"sessionName";
    v7.m128i_i64[1] = 11LL;
    Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<std::wstring>((int)&v9, v10, &v7, &this[4].Ptr);
    v8 = 0LL;
    v5 = Microsoft::Diagnostics::Utils::Enum::MakeEnumSet<Microsoft::Diagnostics::PersistSyntheticOptions>(
           &v7,
           (__int64)&v8);
    v6 = Microsoft::Diagnostics::AsimovEventSerializer::PersistSyntheticEvent(
           (Microsoft::Diagnostics::IAsimovEvent *)&v9,
           *v5);
    if ( v6 < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0x767,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\triggers\\etwconsumer.cpp",
        (const char *)(unsigned int)v6);
    ++LODWORD(this[64].Ptr);
    Microsoft::Diagnostics::ETWConsumer::SetupRealTimeTrace((Microsoft::Diagnostics::ETWConsumer *)this);
    Microsoft::Diagnostics::AsimovSyntheticEvent::~AsimovSyntheticEvent((Microsoft::Diagnostics::AsimovSyntheticEvent *)&v9);
  }
}
