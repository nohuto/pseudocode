/*
 * XREFs of ?ListenerThreadProc@AgentETWConsumer@Diagnostics@Microsoft@@AEAAKXZ @ 0x180164B70
 * Callers:
 *     ?StaticListenerThreadProc@AgentETWConsumer@Diagnostics@Microsoft@@CAKPEAX@Z @ 0x180165D30 (-StaticListenerThreadProc@AgentETWConsumer@Diagnostics@Microsoft@@CAKPEAX@Z.c)
 * Callees:
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@AEBV01@@Z @ 0x180003BB0 (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@AEBV01@@Z.c)
 *     __security_check_cookie @ 0x18000B150 (__security_check_cookie.c)
 *     memset_0 @ 0x18000C15C (memset_0.c)
 *     _alloca_probe @ 0x18001D970 (_alloca_probe.c)
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x180031DAC (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180037AC0 (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _TlgWrite @ 0x180038CC4 (_TlgWrite.c)
 *     ?SetEvent@details@wil@@YAXPEAX@Z @ 0x18005B8D4 (-SetEvent@details@wil@@YAXPEAX@Z.c)
 *     ?FilterToUpdateableValues@LoggerEventTraceProperties@Utils@Diagnostics@Microsoft@@QEAAX_N@Z @ 0x180157ABC (-FilterToUpdateableValues@LoggerEventTraceProperties@Utils@Diagnostics@Microsoft@@QEAAX_N@Z.c)
 *     ?InitializeTracePropertiesForRealtime@ETWConsumer@Diagnostics@Microsoft@@SAXAEAULoggerEventTraceProperties@Utils@23@U_GUID@@@Z @ 0x1801583A8 (-InitializeTracePropertiesForRealtime@ETWConsumer@Diagnostics@Microsoft@@SAXAEAULoggerEventTrace.c)
 *     ?reset@?$unique_storage@U?$resource_policy@_K$$A6AK_K@Z$1?CloseTrace@@YAK0@ZU?$integral_constant@_K$0A@@wistd@@_K$0?0$$T@details@wil@@@details@wil@@QEAAX_K@Z @ 0x18015CF08 (-reset@-$unique_storage@U-$resource_policy@_K$$A6AK_K@Z$1-CloseTrace@@YAK0@ZU-$integral_constant.c)
 *     ?UpdateEtwSession@AgentETWConsumer@Diagnostics@Microsoft@@AEAAXXZ @ 0x1801661CC (-UpdateEtwSession@AgentETWConsumer@Diagnostics@Microsoft@@AEAAXXZ.c)
 *     ?StartAggregation@TriggerAggregator@Diagnostics@Microsoft@@QEAAXXZ @ 0x1801761F8 (-StartAggregation@TriggerAggregator@Diagnostics@Microsoft@@QEAAXXZ.c)
 *     ?StopAggregation@TriggerAggregator@Diagnostics@Microsoft@@QEAAXXZ @ 0x18017634C (-StopAggregation@TriggerAggregator@Diagnostics@Microsoft@@QEAAXXZ.c)
 *     ?AttachExisting@EtwSession@Diagnostics@Microsoft@@QEAA_NAEAU_EVENT_TRACE_PROPERTIES@@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x1801777F4 (-AttachExisting@EtwSession@Diagnostics@Microsoft@@QEAA_NAEAU_EVENT_TRACE_PROPERTIES@@V-$basic_st.c)
 *     ?StartNew@EtwSession@Diagnostics@Microsoft@@QEAAXAEAU_EVENT_TRACE_PROPERTIES@@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@_N@Z @ 0x180179308 (-StartNew@EtwSession@Diagnostics@Microsoft@@QEAAXAEAU_EVENT_TRACE_PROPERTIES@@V-$basic_string@GU.c)
 *     ?Stop@EtwSession@Diagnostics@Microsoft@@QEAA_NXZ @ 0x1801795B4 (-Stop@EtwSession@Diagnostics@Microsoft@@QEAA_NXZ.c)
 *     ?UpdateTraceProperties@EtwSession@Diagnostics@Microsoft@@QEAAXAEAU_EVENT_TRACE_PROPERTIES@@@Z @ 0x180179AF4 (-UpdateTraceProperties@EtwSession@Diagnostics@Microsoft@@QEAAXAEAU_EVENT_TRACE_PROPERTIES@@@Z.c)
 *     ??1ThreadPrivilegeManager@Diagnostics@Microsoft@@QEAA@XZ @ 0x1801BDAAC (--1ThreadPrivilegeManager@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ?UpdatePrivilege@ThreadPrivilegeManager@Diagnostics@Microsoft@@QEAAJK_N@Z @ 0x1801BDB00 (-UpdatePrivilege@ThreadPrivilegeManager@Diagnostics@Microsoft@@QEAAJK_N@Z.c)
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall Microsoft::Diagnostics::AgentETWConsumer::ListenerThreadProc(
        Microsoft::Diagnostics::AgentETWConsumer *this)
{
  Microsoft::Diagnostics::TriggerAggregator *v2; // r14
  unsigned int v3; // edx
  bool v4; // r8
  ULONG ClientContext; // eax
  size_t *v6; // rdi
  ULONG v7; // eax
  TRACEHANDLE v8; // rax
  const GUID *v9; // r8
  unsigned __int64 v10; // r9
  signed int LastError; // eax
  void *v12; // rdx
  signed int v13; // eax
  const GUID *v14; // r8
  unsigned __int64 v15; // r9
  const char *v16; // r9
  __int64 result; // rax
  unsigned int v18[4]; // [rsp+30h] [rbp-1518h] BYREF
  struct _GUID v19; // [rsp+40h] [rbp-1508h] BYREF
  ULONG64 HandleArray; // [rsp+60h] [rbp-14E8h] BYREF
  HANDLE TokenHandle; // [rsp+68h] [rbp-14E0h] BYREF
  char v22; // [rsp+70h] [rbp-14D8h]
  Microsoft::Diagnostics::AgentETWConsumer *v23; // [rsp+78h] [rbp-14D0h]
  char v24; // [rsp+80h] [rbp-14C8h]
  __int64 v25; // [rsp+88h] [rbp-14C0h]
  Microsoft::Diagnostics::AgentETWConsumer *v26; // [rsp+90h] [rbp-14B8h]
  char v27; // [rsp+98h] [rbp-14B0h]
  _EVENT_TRACE_LOGFILEW Logfile; // [rsp+A0h] [rbp-14A8h] BYREF
  _EVENT_TRACE_PROPERTIES Properties; // [rsp+260h] [rbp-12E8h] BYREF
  _BYTE pData[32]; // [rsp+12E0h] [rbp-268h] BYREF
  char **v31; // [rsp+1300h] [rbp-248h]
  int v32; // [rsp+1308h] [rbp-240h]
  int v33; // [rsp+130Ch] [rbp-23Ch]
  unsigned __int16 v34[264]; // [rsp+1310h] [rbp-238h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+1548h] [rbp+0h]

  v25 = -2LL;
  try
  {
    v2 = (Microsoft::Diagnostics::AgentETWConsumer *)((char *)this + 1448);
    Microsoft::Diagnostics::TriggerAggregator::StartAggregation((Microsoft::Diagnostics::AgentETWConsumer *)((char *)this + 1448));
    v26 = this;
    v27 = 1;
    v23 = this;
    v24 = 1;
    TokenHandle = 0LL;
    v22 = 0;
    Microsoft::Diagnostics::ThreadPrivilegeManager::UpdatePrivilege(&TokenHandle, v3, v4);
    memset_0(&Properties, 0, 0x1078uLL);
    Properties.Wnode.BufferSize = 4216;
    Properties.Wnode.Flags = 0x20000;
    Properties.LoggerNameOffset = 120;
    Properties.LogFileNameOffset = 2168;
    v19 = *(struct _GUID *)((char *)this + 280);
    Microsoft::Diagnostics::ETWConsumer::InitializeTracePropertiesForRealtime(
      (struct Microsoft::Diagnostics::Utils::LoggerEventTraceProperties *)&Properties,
      &v19);
    ClientContext = Properties.Wnode.ClientContext;
    if ( BYTE4(qword_1802D6910) )
      ClientContext = 4;
    Properties.Wnode.ClientContext = ClientContext;
    v6 = (size_t *)((char *)this + 24);
    std::wstring::wstring((__int64)&v19, (__int64)this + 24);
    if ( (unsigned __int8)Microsoft::Diagnostics::EtwSession::AttachExisting(
                            (Microsoft::Diagnostics::AgentETWConsumer *)((char *)this + 296),
                            &Properties) )
    {
      Microsoft::Diagnostics::Utils::LoggerEventTraceProperties::FilterToUpdateableValues((Microsoft::Diagnostics::Utils::LoggerEventTraceProperties *)&Properties);
      Microsoft::Diagnostics::EtwSession::UpdateTraceProperties(
        (Microsoft::Diagnostics::AgentETWConsumer *)((char *)this + 296),
        &Properties);
    }
    else
    {
      std::wstring::wstring((__int64)&v19, (__int64)this + 24);
      Microsoft::Diagnostics::EtwSession::StartNew(
        (Microsoft::Diagnostics::AgentETWConsumer *)((char *)this + 296),
        &Properties);
    }
    *(_QWORD *)&v19.Data1 = this;
    v19.Data4[0] = 1;
    memset_0(&Logfile, 0, sizeof(Logfile));
    if ( *((_QWORD *)this + 6) >= 8uLL )
      v6 = (size_t *)*v6;
    StringCchCopyW(v34, 0x104uLL, v6);
    Logfile.LoggerName = (LPWSTR)v34;
    v7 = 268435712;
    Logfile.EventCallback = (PEVENT_CALLBACK)Microsoft::Diagnostics::AgentETWConsumer::StaticRealTimeEtwEventCallback;
    Logfile.Context = this;
    if ( BYTE4(qword_1802D6910) )
      v7 = 268439808;
    Logfile.LogFileMode = v7;
    v8 = OpenTraceW(&Logfile);
    wil::details::unique_storage<wil::details::resource_policy<unsigned __int64,unsigned long (unsigned __int64),&unsigned long CloseTrace(unsigned __int64),wistd::integral_constant<unsigned __int64,0>,unsigned __int64,-1,std::nullptr_t>>::reset(
      (TRACEHANDLE *)this + 50,
      v8);
    if ( *((_QWORD *)this + 50) == -1LL )
    {
      LastError = GetLastError();
      v10 = (unsigned int)LastError;
      if ( LastError > 0 )
        v10 = (unsigned __int16)LastError | 0x80070000;
    }
    else
    {
      v10 = 0LL;
    }
    v18[0] = v10;
    if ( (unsigned int)hProvider > 4 && (qword_1802D0100 & 0x8000) != 0 && (qword_1802D0108 & 0x8000) == qword_1802D0108 )
    {
      v31 = (char **)v18;
      v32 = 4;
      v33 = 0;
      TlgWrite((TraceLoggingHProvider)&hProvider, &unk_180236BFD, v9, (LPCGUID)v10, 3u, (EVENT_DATA_DESCRIPTOR *)pData);
      v10 = v18[0];
    }
    if ( (v10 & 0x80000000) != 0LL )
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        411LL,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\triggers\\agentetwconsumer.cpp",
        (const char *)v10);
    Microsoft::Diagnostics::AgentETWConsumer::UpdateEtwSession(this);
    v24 = 0;
    wil::details::SetEvent(*((wil::details **)this + 51), v12);
    HandleArray = *((_QWORD *)this + 50);
    v13 = ProcessTrace(&HandleArray, 1u, 0LL, 0LL);
    v15 = (unsigned int)v13;
    if ( v13 > 0 )
      v15 = (unsigned __int16)v13 | 0x80070000;
    v18[0] = v15;
    if ( (unsigned int)hProvider > 4 && (qword_1802D0100 & 0x8000) != 0 && (qword_1802D0108 & 0x8000) == qword_1802D0108 )
    {
      v31 = (char **)v18;
      v32 = 4;
      v33 = 0;
      TlgWrite((TraceLoggingHProvider)&hProvider, &unk_180236C5D, v14, (LPCGUID)v15, 3u, (EVENT_DATA_DESCRIPTOR *)pData);
      v15 = v18[0];
    }
    if ( (v15 & 0x80000000) != 0LL )
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        432LL,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\triggers\\agentetwconsumer.cpp",
        (const char *)v15);
    Microsoft::Diagnostics::EtwSession::Stop((Microsoft::Diagnostics::AgentETWConsumer *)((char *)this + 296));
    Microsoft::Diagnostics::ThreadPrivilegeManager::~ThreadPrivilegeManager((Microsoft::Diagnostics::ThreadPrivilegeManager *)&TokenHandle);
    Microsoft::Diagnostics::TriggerAggregator::StopAggregation(v2);
    result = 0LL;
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0x1B5,
                           (__int64)"onecore\\base\\telemetry\\utc\\service\\triggers\\agentetwconsumer.cpp",
                           v16);
  }
  return result;
}
