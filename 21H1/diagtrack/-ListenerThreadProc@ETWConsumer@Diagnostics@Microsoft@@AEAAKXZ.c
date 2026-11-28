/*
 * XREFs of ?ListenerThreadProc@ETWConsumer@Diagnostics@Microsoft@@AEAAKXZ @ 0x180228840
 * Callers:
 *     ?StaticListenerThreadProc@ETWConsumer@Diagnostics@Microsoft@@CAKPEAX@Z @ 0x180229380 (-StaticListenerThreadProc@ETWConsumer@Diagnostics@Microsoft@@CAKPEAX@Z.c)
 * Callees:
 *     _tlgKeywordOn @ 0x180001010 (_tlgKeywordOn.c)
 *     ??$Write@$$V@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2@Z @ 0x180003888 (--$Write@$$V@-$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESC.c)
 *     ??$Write@U?$_tlgWrapperByVal@$03@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$03@@@Z @ 0x180003A60 (--$Write@U-$_tlgWrapperByVal@$03@@@-$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@.c)
 *     ?QueryUbiTime@Time@Utils@Diagnostics@Microsoft@@SA_KXZ @ 0x180017AE0 (-QueryUbiTime@Time@Utils@Diagnostics@Microsoft@@SA_KXZ.c)
 *     ?lock@_Mutex_base@std@@QEAAXXZ @ 0x180017B40 (-lock@_Mutex_base@std@@QEAAXXZ.c)
 *     ?unlock@_Mutex_base@std@@QEAAXXZ @ 0x180018B80 (-unlock@_Mutex_base@std@@QEAAXXZ.c)
 *     ?_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x18001E648 (-_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 *     ?SetEvent@?$event_t@V?$unique_storage@U?$resource_policy@PEAXP6AXPEAX@Z$1?CloseHandle@details@wil@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAXPEAX$0A@$$T@details@wil@@@details@wil@@Uerr_exception_policy@3@@wil@@QEBAXXZ @ 0x18004FE20 (-SetEvent@-$event_t@V-$unique_storage@U-$resource_policy@PEAXP6AXPEAX@Z$1-CloseHandle@details@wi.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180059B20 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??1ThreadPrivilegeManager@Diagnostics@Microsoft@@QEAA@XZ @ 0x18006E4E4 (--1ThreadPrivilegeManager@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ?WaitOrTimeout@Os@Utils@Diagnostics@Microsoft@@SA_NPEAXK@Z @ 0x1800B7F24 (-WaitOrTimeout@Os@Utils@Diagnostics@Microsoft@@SA_NPEAXK@Z.c)
 *     ?IsStopConsumerCalled@ETWConsumer@Diagnostics@Microsoft@@AEAA_NXZ @ 0x180102F90 (-IsStopConsumerCalled@ETWConsumer@Diagnostics@Microsoft@@AEAA_NXZ.c)
 *     ?Log_Hr@in1diag3@details@wil@@YAJPEAXIPEBDJ@Z @ 0x18011C608 (-Log_Hr@in1diag3@details@wil@@YAJPEAXIPEBDJ@Z.c)
 *     ?UpdatePrivilege@ThreadPrivilegeManager@Diagnostics@Microsoft@@QEAAJK_N@Z @ 0x18015E660 (-UpdatePrivilege@ThreadPrivilegeManager@Diagnostics@Microsoft@@QEAAJK_N@Z.c)
 *     __security_check_cookie @ 0x180163610 (__security_check_cookie.c)
 *     memset_0 @ 0x1801649B8 (memset_0.c)
 *     ??$?0QEAX$01X@?$span@QEAX$0?0@gsl@@QEAA@AEBV?$span@QEAX$01@1@@Z @ 0x1801A5FFC (--$-0QEAX$01X@-$span@QEAX$0-0@gsl@@QEAA@AEBV-$span@QEAX$01@1@@Z.c)
 *     ?FirePokeEvent@UtcWatchdog@Diagnostics@Microsoft@@QEAAXXZ @ 0x1801ADB20 (-FirePokeEvent@UtcWatchdog@Diagnostics@Microsoft@@QEAAXXZ.c)
 *     ?GetInitialSettingsReadyMaxWait@ScenarioManager@Diagnostics@Microsoft@@QEAAKXZ @ 0x1801B9B28 (-GetInitialSettingsReadyMaxWait@ScenarioManager@Diagnostics@Microsoft@@QEAAKXZ.c)
 *     _lambda_98b5af591c9f4643e17da3160188bf75_::operator() @ 0x1802274F8 (_lambda_98b5af591c9f4643e17da3160188bf75_--operator().c)
 *     ?AcquireEtwSession@ETWConsumer@Diagnostics@Microsoft@@AEAA_NXZ @ 0x180227774 (-AcquireEtwSession@ETWConsumer@Diagnostics@Microsoft@@AEAA_NXZ.c)
 *     ?DoEtlProcessing@ETWConsumer@Diagnostics@Microsoft@@AEAAJXZ @ 0x180227E1C (-DoEtlProcessing@ETWConsumer@Diagnostics@Microsoft@@AEAAJXZ.c)
 *     ?EnsureSessionIsRunning@ETWConsumer@Diagnostics@Microsoft@@AEAAXXZ @ 0x180228028 (-EnsureSessionIsRunning@ETWConsumer@Diagnostics@Microsoft@@AEAAXXZ.c)
 *     ?FilterToUpdateableValues@LoggerEventTraceProperties@Utils@Diagnostics@Microsoft@@QEAAX_N@Z @ 0x180228244 (-FilterToUpdateableValues@LoggerEventTraceProperties@Utils@Diagnostics@Microsoft@@QEAAX_N@Z.c)
 *     ?HandleSessionError@ETWConsumer@Diagnostics@Microsoft@@AEBAXJ@Z @ 0x180228568 (-HandleSessionError@ETWConsumer@Diagnostics@Microsoft@@AEBAXJ@Z.c)
 *     ?InitializeTraceProperties@ETWConsumer@Diagnostics@Microsoft@@SAXAEAULoggerEventTraceProperties@Utils@23@U_GUID@@@Z @ 0x18022862C (-InitializeTraceProperties@ETWConsumer@Diagnostics@Microsoft@@SAXAEAULoggerEventTraceProperties@.c)
 *     ?SetupRealTimeTrace@ETWConsumer@Diagnostics@Microsoft@@AEAAXXZ @ 0x180228EF4 (-SetupRealTimeTrace@ETWConsumer@Diagnostics@Microsoft@@AEAAXXZ.c)
 *     ?WaitForMultipleObjects@Os@Utils@Diagnostics@Microsoft@@SAKV?$span@QEAX$0?0@gsl@@_NK@Z @ 0x180229AC4 (-WaitForMultipleObjects@Os@Utils@Diagnostics@Microsoft@@SAKV-$span@QEAX$0-0@gsl@@_NK@Z.c)
 *     ?StartAggregation@TriggerAggregator@Diagnostics@Microsoft@@QEAAXXZ @ 0x1802330AC (-StartAggregation@TriggerAggregator@Diagnostics@Microsoft@@QEAAXXZ.c)
 *     ?StopAggregation@TriggerAggregator@Diagnostics@Microsoft@@QEAAXXZ @ 0x180233154 (-StopAggregation@TriggerAggregator@Diagnostics@Microsoft@@QEAAXXZ.c)
 *     ?ConvertToRealtime@EtwSession@Diagnostics@Microsoft@@QEAAXAEAU_EVENT_TRACE_PROPERTIES@@@Z @ 0x180233CE4 (-ConvertToRealtime@EtwSession@Diagnostics@Microsoft@@QEAAXAEAU_EVENT_TRACE_PROPERTIES@@@Z.c)
 *     _alloca_probe @ 0x1802A6090 (_alloca_probe.c)
 */

// Hidden C++ exception states: #wind=8 #try_helpers=1
__int64 __fastcall Microsoft::Diagnostics::ETWConsumer::ListenerThreadProc(struct _GUID *this)
{
  Microsoft::Diagnostics::TriggerAggregator *Data4; // r14
  char v3; // r12
  __int64 v4; // r8
  const char *v5; // r9
  __int64 v6; // rbx
  Microsoft::Diagnostics::ScenarioManager *v7; // rcx
  DWORD InitialSettingsReadyMaxWait; // eax
  const char *v9; // r9
  const char *v11; // r9
  ULONG64 v12; // rax
  signed int v13; // eax
  unsigned int v14; // ebx
  __int64 v15; // r8
  __int64 v16; // r9
  unsigned int v17; // edx
  bool v18; // [rsp+30h] [rbp-1158h] BYREF
  char v19; // [rsp+31h] [rbp-1157h] BYREF
  int v20; // [rsp+34h] [rbp-1154h] BYREF
  struct _GUID *v21; // [rsp+38h] [rbp-1150h]
  char v22; // [rsp+40h] [rbp-1148h]
  __int64 v23[3]; // [rsp+48h] [rbp-1140h] BYREF
  char v24; // [rsp+60h] [rbp-1128h]
  _QWORD *v25; // [rsp+68h] [rbp-1120h] BYREF
  ULONG64 HandleArray[2]; // [rsp+70h] [rbp-1118h] BYREF
  HANDLE TokenHandle; // [rsp+80h] [rbp-1108h] BYREF
  char v28; // [rsp+88h] [rbp-1100h]
  _QWORD v29[3]; // [rsp+90h] [rbp-10F8h] BYREF
  char v30; // [rsp+A8h] [rbp-10E0h]
  __int128 v31; // [rsp+B0h] [rbp-10D8h] BYREF
  struct _GUID v32; // [rsp+C0h] [rbp-10C8h] BYREF
  __int64 v33; // [rsp+D0h] [rbp-10B8h] BYREF
  struct _EVENT_TRACE_PROPERTIES v34; // [rsp+E0h] [rbp-10A8h] BYREF
  __int16 v35; // [rsp+958h] [rbp-830h]
  wil::details::in1diag3 *retaddr; // [rsp+1188h] [rbp+0h]

  HandleArray[1] = (ULONG64)this;
  v18 = 0;
  v19 = 0;
  Data4 = (Microsoft::Diagnostics::TriggerAggregator *)this[122].Data4;
  Microsoft::Diagnostics::TriggerAggregator::StartAggregation((Microsoft::Diagnostics::TriggerAggregator *)this[122].Data4);
  v21 = this;
  v22 = 1;
  v23[0] = (__int64)this;
  v23[1] = (__int64)&v19;
  v23[2] = (__int64)&v18;
  v24 = 1;
  v3 = dword_180380930;
  v29[2] = this;
  v30 = 1;
  TokenHandle = 0LL;
  v28 = 0;
  Microsoft::Diagnostics::ThreadPrivilegeManager::UpdatePrivilege((__int64 *)&TokenHandle);
  if ( *(_DWORD *)&CallbackContext > 4u && tlgKeywordOn((__int64)&CallbackContext, 144LL) )
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<>(
      (int)&CallbackContext,
      (int)&unk_18032D948);
  v18 = Microsoft::Diagnostics::ETWConsumer::AcquireEtwSession((Microsoft::Diagnostics::ETWConsumer *)this);
  Microsoft::Diagnostics::ThreadPrivilegeManager::~ThreadPrivilegeManager((Microsoft::Diagnostics::ThreadPrivilegeManager *)&TokenHandle);
  wil::event_t<wil::details::unique_storage<wil::details::resource_policy<void *,void (*)(void *),&void wil::details::CloseHandle(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>,wil::err_exception_policy>::SetEvent((HANDLE *)this[38].Data4);
  if ( !LOBYTE(this[5].Data1) )
  {
    v29[0] = qword_180380160;
    v29[1] = *(_QWORD *)&this[40].Data1;
    v25 = v29;
    v31 = *(_OWORD *)gsl::span<void * const,-1>::span<void * const,-1>(&v33, (__int64 *)&v25, v4);
    Microsoft::Diagnostics::Utils::Os::WaitForMultipleObjects(&v31);
  }
  if ( byte_180380159 )
  {
    memset_0(&v34, 0, 0x1078uLL);
    v34.Wnode.BufferSize = 4216;
    v34.Wnode.Flags = 0x20000;
    v34.LoggerNameOffset = 120;
    v34.LogFileNameOffset = 2168;
    if ( !v18 )
    {
      v32 = this[4];
      try
      {
        Microsoft::Diagnostics::ETWConsumer::InitializeTraceProperties(
          (struct Microsoft::Diagnostics::Utils::LoggerEventTraceProperties *)&v34,
          &v32);
        v34.LogFileMode = 134218000;
        v34.LogFileNameOffset = 0;
        v35 = 0;
        Microsoft::Diagnostics::Utils::LoggerEventTraceProperties::FilterToUpdateableValues((Microsoft::Diagnostics::Utils::LoggerEventTraceProperties *)&v34);
        Microsoft::Diagnostics::EtwSession::ConvertToRealtime(
          (Microsoft::Diagnostics::EtwSession *)this[25].Data4,
          &v34);
        v19 = 1;
      }
      catch ( ... )
      {
        wil::details::in1diag3::FailFast_CaughtException(
          retaddr,
          (void *)0x127,
          (__int64)"onecore\\base\\telemetry\\utc\\service\\triggers\\etwconsumer.cpp",
          v5);
        JUMPOUT(0x1802C2865LL);
      }
    }
  }
  v6 = (__int64)*(&xmmword_1803808D0 + 1);
  Microsoft::Diagnostics::UtcWatchdog::FirePokeEvent(*(&xmmword_1803808D0 + 1));
  _InterlockedExchange64((volatile __int64 *)(v6 + 272), Microsoft::Diagnostics::Utils::Time::QueryUbiTime() / 0x2710);
  Microsoft::Diagnostics::ETWConsumer::SetupRealTimeTrace((Microsoft::Diagnostics::ETWConsumer *)this);
  InitialSettingsReadyMaxWait = Microsoft::Diagnostics::ScenarioManager::GetInitialSettingsReadyMaxWait(v7);
  if ( !Microsoft::Diagnostics::Utils::Os::WaitOrTimeout(*((void **)xmmword_1803807F0 + 4), InitialSettingsReadyMaxWait) )
  {
    wil::details::in1diag3::_FailFast_Unexpected(
      retaddr,
      (void *)0x140,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\triggers\\etwconsumer.cpp",
      v9);
    __debugbreak();
  }
  if ( (v3 & 1) != 0 )
  {
    if ( !LOBYTE(this[5].Data1) )
      Microsoft::Diagnostics::ETWConsumer::DoEtlProcessing((Microsoft::Diagnostics::ETWConsumer *)this);
    *(_WORD *)(*((_QWORD *)NtCurrentTeb()->ThreadLocalStoragePointer + (unsigned int)tls_index) + 8LL) = MEMORY[0x7FFE02C4];
    *(_QWORD *)this[39].Data4 = Microsoft::Diagnostics::Utils::Time::QueryUbiTime() / 0x2710;
    while ( 1 )
    {
      Microsoft::Diagnostics::ETWConsumer::EnsureSessionIsRunning((RTL_SRWLOCK *)this);
      std::_Mutex_base::lock((std::_Mutex_base *)this[32].Data4);
      v12 = *(_QWORD *)this[37].Data4;
      HandleArray[0] = v12;
      if ( LOBYTE(this[38].Data1) )
      {
        std::_Mutex_base::unlock((std::_Mutex_base *)this[32].Data4);
        if ( v24 )
        {
          v24 = 0;
          lambda_98b5af591c9f4643e17da3160188bf75_::operator()(v23);
        }
        if ( v22 )
          Microsoft::Diagnostics::TriggerAggregator::StopAggregation((Microsoft::Diagnostics::TriggerAggregator *)v21[122].Data4);
        return 0LL;
      }
      if ( v12 == -1LL )
      {
        wil::details::in1diag3::_FailFast_Unexpected(
          retaddr,
          (void *)0x161,
          (__int64)"onecore\\base\\telemetry\\utc\\service\\triggers\\etwconsumer.cpp",
          v11);
        JUMPOUT(0x180228D86LL);
      }
      std::_Mutex_base::unlock((std::_Mutex_base *)this[32].Data4);
      v13 = ProcessTrace(HandleArray, 1u, 0LL, 0LL);
      v14 = v13;
      if ( v13 > 0 )
        v14 = (unsigned __int16)v13 | 0x80070000;
      if ( *(_DWORD *)&CallbackContext > 4u && tlgKeywordOn((__int64)&CallbackContext, 144LL) )
      {
        v20 = v14;
        _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<4>>(
          (__int64)&CallbackContext,
          byte_18032D8D3,
          v15,
          v16,
          (__int64)&v20);
      }
      if ( Microsoft::Diagnostics::ETWConsumer::IsStopConsumerCalled((Microsoft::Diagnostics::ETWConsumer *)this) )
        break;
      if ( (v14 & 0x80000000) == 0 )
        v14 = -2147020695;
      v17 = wil::details::in1diag3::Log_Hr(
              retaddr,
              (void *)0x17D,
              (__int64)"onecore\\base\\telemetry\\utc\\service\\triggers\\etwconsumer.cpp",
              (const char *)v14);
      Microsoft::Diagnostics::ETWConsumer::HandleSessionError((Microsoft::Diagnostics::ETWConsumer *)this, v17);
    }
    if ( (int)(v14 + 0x80000000) < 0 || v14 == -2147024890 )
    {
      if ( v24 )
      {
        v24 = 0;
        lambda_98b5af591c9f4643e17da3160188bf75_::operator()(v23);
      }
      if ( v22 )
        Microsoft::Diagnostics::TriggerAggregator::StopAggregation((Microsoft::Diagnostics::TriggerAggregator *)v21[122].Data4);
      return 0LL;
    }
    else
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x177,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\triggers\\etwconsumer.cpp",
        (const char *)v14);
      if ( v24 )
      {
        v24 = 0;
        lambda_98b5af591c9f4643e17da3160188bf75_::operator()(v23);
      }
      if ( v22 )
        Microsoft::Diagnostics::TriggerAggregator::StopAggregation((Microsoft::Diagnostics::TriggerAggregator *)v21[122].Data4);
      return v14;
    }
  }
  else
  {
    if ( *(_DWORD *)&CallbackContext > 3u && tlgKeywordOn((__int64)&CallbackContext, 144LL) )
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<>(
        (int)&CallbackContext,
        (int)&unk_18032D907);
    v24 = 0;
    lambda_98b5af591c9f4643e17da3160188bf75_::operator()(v23);
    Microsoft::Diagnostics::TriggerAggregator::StopAggregation(Data4);
    return 0LL;
  }
}
