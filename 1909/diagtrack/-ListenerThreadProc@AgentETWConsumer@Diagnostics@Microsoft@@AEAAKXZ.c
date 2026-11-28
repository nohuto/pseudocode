/*
 * XREFs of ?ListenerThreadProc@AgentETWConsumer@Diagnostics@Microsoft@@AEAAKXZ @ 0x1801BFB50
 * Callers:
 *     ?StaticListenerThreadProc@AgentETWConsumer@Diagnostics@Microsoft@@CAKPEAX@Z @ 0x1801C0D30 (-StaticListenerThreadProc@AgentETWConsumer@Diagnostics@Microsoft@@CAKPEAX@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x18000B650 (__security_check_cookie.c)
 *     memset_0 @ 0x18000C8BE (memset_0.c)
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180013B94 (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _alloca_probe @ 0x18002E100 (_alloca_probe.c)
 *     ?StringCchCopyW@@YAJPEA_W_KPEB_W@Z @ 0x18003E8B8 (-StringCchCopyW@@YAJPEA_W_KPEB_W@Z.c)
 *     _TlgKeywordOn @ 0x180046C5C (_TlgKeywordOn.c)
 *     _TlgWrite @ 0x180046C84 (_TlgWrite.c)
 *     ?SetEvent@details@wil@@YAXPEAX@Z @ 0x180055A1C (-SetEvent@details@wil@@YAXPEAX@Z.c)
 *     ?FilterToUpdateableValues@LoggerEventTraceProperties@Utils@Diagnostics@Microsoft@@QEAAX_N@Z @ 0x1801B6D08 (-FilterToUpdateableValues@LoggerEventTraceProperties@Utils@Diagnostics@Microsoft@@QEAAX_N@Z.c)
 *     ?InitializeTracePropertiesForRealtime@ETWConsumer@Diagnostics@Microsoft@@SAXAEAULoggerEventTraceProperties@Utils@23@U_GUID@@@Z @ 0x1801B789C (-InitializeTracePropertiesForRealtime@ETWConsumer@Diagnostics@Microsoft@@SAXAEAULoggerEventTrace.c)
 *     ?reset@?$unique_storage@U?$resource_policy@_K$$A6AK_K@Z$1?CloseTrace@@YAK0@ZU?$integral_constant@_K$0A@@wistd@@_K_K$0?0$$T@details@wil@@@details@wil@@QEAAX_K@Z @ 0x1801BC0B4 (-reset@-$unique_storage@U-$resource_policy@_K$$A6AK_K@Z$1-CloseTrace@@YAK0@ZU-$integral_constant.c)
 *     ?UpdateEtwSession@AgentETWConsumer@Diagnostics@Microsoft@@AEAAXXZ @ 0x1801C1228 (-UpdateEtwSession@AgentETWConsumer@Diagnostics@Microsoft@@AEAAXXZ.c)
 *     ?StartAggregation@TriggerAggregator@Diagnostics@Microsoft@@QEAAXXZ @ 0x1801D1FCC (-StartAggregation@TriggerAggregator@Diagnostics@Microsoft@@QEAAXXZ.c)
 *     ?StopAggregation@TriggerAggregator@Diagnostics@Microsoft@@QEAAXXZ @ 0x1801D218C (-StopAggregation@TriggerAggregator@Diagnostics@Microsoft@@QEAAXXZ.c)
 *     ?AttachExisting@EtwSession@Diagnostics@Microsoft@@QEAA_NAEAU_EVENT_TRACE_PROPERTIES@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x1801D2CE8 (-AttachExisting@EtwSession@Diagnostics@Microsoft@@QEAA_NAEAU_EVENT_TRACE_PROPERTIES@@V-$basic_st.c)
 *     ?StartNew@EtwSession@Diagnostics@Microsoft@@QEAAXAEAU_EVENT_TRACE_PROPERTIES@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@_N@Z @ 0x1801D4A24 (-StartNew@EtwSession@Diagnostics@Microsoft@@QEAAXAEAU_EVENT_TRACE_PROPERTIES@@V-$basic_string_vi.c)
 *     ?Stop@EtwSession@Diagnostics@Microsoft@@QEAA_NXZ @ 0x1801D4D84 (-Stop@EtwSession@Diagnostics@Microsoft@@QEAA_NXZ.c)
 *     ?UpdateTraceProperties@EtwSession@Diagnostics@Microsoft@@QEAAXAEAU_EVENT_TRACE_PROPERTIES@@@Z @ 0x1801D5370 (-UpdateTraceProperties@EtwSession@Diagnostics@Microsoft@@QEAAXAEAU_EVENT_TRACE_PROPERTIES@@@Z.c)
 *     ??1ThreadPrivilegeManager@Diagnostics@Microsoft@@QEAA@XZ @ 0x18023977C (--1ThreadPrivilegeManager@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ?UpdatePrivilege@ThreadPrivilegeManager@Diagnostics@Microsoft@@QEAAJK_N@Z @ 0x1802397D4 (-UpdatePrivilege@ThreadPrivilegeManager@Diagnostics@Microsoft@@QEAAJK_N@Z.c)
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall Microsoft::Diagnostics::AgentETWConsumer::ListenerThreadProc(
        Microsoft::Diagnostics::AgentETWConsumer *this)
{
  Microsoft::Diagnostics::TriggerAggregator *v2; // r14
  unsigned int v3; // edx
  bool v4; // r8
  ULONG ClientContext; // eax
  wchar_t *v6; // rbx
  wchar_t *v7; // rcx
  __int64 v8; // rax
  wchar_t *v9; // rcx
  __int64 v10; // rax
  ULONG v11; // eax
  TRACEHANDLE v12; // rax
  unsigned __int64 v13; // r9
  signed int LastError; // eax
  const GUID *v15; // r8
  void *v16; // rdx
  signed int v17; // eax
  unsigned __int64 v18; // r9
  const GUID *v19; // r8
  const char *v20; // r9
  __int64 result; // rax
  unsigned int v22[4]; // [rsp+30h] [rbp-1508h] BYREF
  struct _GUID v23; // [rsp+40h] [rbp-14F8h] BYREF
  ULONG64 HandleArray; // [rsp+50h] [rbp-14E8h] BYREF
  HANDLE TokenHandle; // [rsp+58h] [rbp-14E0h] BYREF
  char v26; // [rsp+60h] [rbp-14D8h]
  Microsoft::Diagnostics::AgentETWConsumer *v27; // [rsp+68h] [rbp-14D0h]
  char v28; // [rsp+70h] [rbp-14C8h]
  __int64 v29; // [rsp+78h] [rbp-14C0h]
  Microsoft::Diagnostics::AgentETWConsumer *v30; // [rsp+80h] [rbp-14B8h]
  char v31; // [rsp+88h] [rbp-14B0h]
  _EVENT_TRACE_LOGFILEW Logfile; // [rsp+90h] [rbp-14A8h] BYREF
  _EVENT_TRACE_PROPERTIES Properties; // [rsp+250h] [rbp-12E8h] BYREF
  _BYTE pData[32]; // [rsp+12D0h] [rbp-268h] BYREF
  char **v35; // [rsp+12F0h] [rbp-248h]
  int v36; // [rsp+12F8h] [rbp-240h]
  int v37; // [rsp+12FCh] [rbp-23Ch]
  wchar_t v38[264]; // [rsp+1300h] [rbp-238h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+1538h] [rbp+0h]

  v29 = -2LL;
  try
  {
    v2 = (Microsoft::Diagnostics::AgentETWConsumer *)((char *)this + 1424);
    Microsoft::Diagnostics::TriggerAggregator::StartAggregation((Microsoft::Diagnostics::AgentETWConsumer *)((char *)this + 1424));
    v30 = this;
    v31 = 1;
    v27 = this;
    v28 = 1;
    TokenHandle = 0LL;
    v26 = 0;
    Microsoft::Diagnostics::ThreadPrivilegeManager::UpdatePrivilege(&TokenHandle, v3, v4);
    memset_0(&Properties, 0, 0x1078uLL);
    Properties.Wnode.BufferSize = 4216;
    Properties.Wnode.Flags = 0x20000;
    Properties.LoggerNameOffset = 120;
    Properties.LogFileNameOffset = 2168;
    v23 = *(struct _GUID *)((char *)this + 280);
    Microsoft::Diagnostics::ETWConsumer::InitializeTracePropertiesForRealtime(
      (struct Microsoft::Diagnostics::Utils::LoggerEventTraceProperties *)&Properties,
      &v23);
    ClientContext = Properties.Wnode.ClientContext;
    if ( BYTE2(qword_1803864AE) )
      ClientContext = 4;
    Properties.Wnode.ClientContext = ClientContext;
    v6 = (wchar_t *)((char *)this + 24);
    v7 = (wchar_t *)((char *)this + 24);
    if ( *((_QWORD *)this + 6) >= 8uLL )
      v7 = *(wchar_t **)v6;
    v8 = *((_QWORD *)this + 5);
    *(_QWORD *)&v23.Data1 = v7;
    *(_QWORD *)v23.Data4 = v8;
    if ( (unsigned __int8)Microsoft::Diagnostics::EtwSession::AttachExisting((char *)this + 296) )
    {
      Microsoft::Diagnostics::Utils::LoggerEventTraceProperties::FilterToUpdateableValues((Microsoft::Diagnostics::Utils::LoggerEventTraceProperties *)&Properties);
      Microsoft::Diagnostics::EtwSession::UpdateTraceProperties(
        (Microsoft::Diagnostics::AgentETWConsumer *)((char *)this + 296),
        &Properties);
    }
    else
    {
      v9 = (wchar_t *)((char *)this + 24);
      if ( *((_QWORD *)this + 6) >= 8uLL )
        v9 = *(wchar_t **)v6;
      v10 = *((_QWORD *)this + 5);
      *(_QWORD *)&v23.Data1 = v9;
      *(_QWORD *)v23.Data4 = v10;
      Microsoft::Diagnostics::EtwSession::StartNew(
        (Microsoft::Diagnostics::AgentETWConsumer *)((char *)this + 296),
        &Properties);
    }
    *(_QWORD *)&v23.Data1 = this;
    v23.Data4[0] = 1;
    memset_0(&Logfile, 0, sizeof(Logfile));
    if ( *((_QWORD *)this + 6) >= 8uLL )
      v6 = *(wchar_t **)v6;
    StringCchCopyW(v38, 0x104uLL, v6);
    Logfile.LoggerName = (LPWSTR)v38;
    v11 = 268435712;
    Logfile.EventCallback = (PEVENT_CALLBACK)Microsoft::Diagnostics::AgentETWConsumer::StaticRealTimeEtwEventCallback;
    Logfile.Context = this;
    if ( BYTE2(qword_1803864AE) )
      v11 = 268439808;
    Logfile.LogFileMode = v11;
    v12 = OpenTraceW(&Logfile);
    wil::details::unique_storage<wil::details::resource_policy<unsigned __int64,unsigned long (unsigned __int64),&unsigned long CloseTrace(unsigned __int64),wistd::integral_constant<unsigned __int64,0>,unsigned __int64,unsigned __int64,-1,std::nullptr_t>>::reset(
      (TRACEHANDLE *)this + 50,
      v12);
    if ( *((_QWORD *)this + 50) == -1LL )
    {
      LastError = GetLastError();
      v13 = (unsigned int)LastError;
      if ( LastError <= 0 )
      {
        v22[0] = LastError;
        goto LABEL_21;
      }
      v13 = (unsigned __int16)LastError | 0x80070000;
    }
    else
    {
      v13 = 0LL;
    }
    v22[0] = v13;
LABEL_21:
    if ( hProvider > 4u && TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x8000uLL) )
    {
      v35 = (char **)v22;
      v36 = 4;
      v37 = 0;
      TlgWrite((TraceLoggingHProvider)&hProvider, &unk_1802E7C7A, v15, (LPCGUID)v13, 3u, (EVENT_DATA_DESCRIPTOR *)pData);
      v13 = v22[0];
    }
    if ( (v13 & 0x80000000) != 0LL )
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        420LL,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\triggers\\agentetwconsumer.cpp",
        (const char *)v13);
    Microsoft::Diagnostics::AgentETWConsumer::UpdateEtwSession(this);
    v28 = 0;
    wil::details::SetEvent(*((wil::details **)this + 51), v16);
    HandleArray = *((_QWORD *)this + 50);
    v17 = ProcessTrace(&HandleArray, 1u, 0LL, 0LL);
    v18 = (unsigned int)v17;
    if ( v17 > 0 )
    {
      v18 = (unsigned __int16)v17 | 0x80070000;
      v22[0] = (unsigned __int16)v17 | 0x80070000;
    }
    else
    {
      v22[0] = v17;
    }
    if ( hProvider > 4u && TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x8000uLL) )
    {
      v35 = (char **)v22;
      v36 = 4;
      v37 = 0;
      TlgWrite((TraceLoggingHProvider)&hProvider, &unk_1802E7CAD, v19, (LPCGUID)v18, 3u, (EVENT_DATA_DESCRIPTOR *)pData);
      v18 = v22[0];
    }
    if ( (v18 & 0x80000000) != 0LL )
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        441LL,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\triggers\\agentetwconsumer.cpp",
        (const char *)v18);
    Microsoft::Diagnostics::EtwSession::Stop((Microsoft::Diagnostics::AgentETWConsumer *)((char *)this + 296));
    Microsoft::Diagnostics::ThreadPrivilegeManager::~ThreadPrivilegeManager((Microsoft::Diagnostics::ThreadPrivilegeManager *)&TokenHandle);
    Microsoft::Diagnostics::TriggerAggregator::StopAggregation(v2);
    result = 0LL;
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0x1BE,
                           (__int64)"onecore\\base\\telemetry\\utc\\service\\triggers\\agentetwconsumer.cpp",
                           v20);
  }
  return result;
}
