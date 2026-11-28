/*
 * XREFs of ?ListenerThreadProc@AgentETWConsumer@Diagnostics@Microsoft@@AEAAKXZ @ 0x18022C798
 * Callers:
 *     ?StaticListenerThreadProc@AgentETWConsumer@Diagnostics@Microsoft@@CAKPEAX@Z @ 0x18022D6E0 (-StaticListenerThreadProc@AgentETWConsumer@Diagnostics@Microsoft@@CAKPEAX@Z.c)
 * Callees:
 *     _tlgKeywordOn @ 0x180001010 (_tlgKeywordOn.c)
 *     ??$Write@U?$_tlgWrapperByVal@$03@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$03@@@Z @ 0x180003A60 (--$Write@U-$_tlgWrapperByVal@$03@@@-$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@.c)
 *     ?SetEvent@?$event_t@V?$unique_storage@U?$resource_policy@PEAXP6AXPEAX@Z$1?CloseHandle@details@wil@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAXPEAX$0A@$$T@details@wil@@@details@wil@@Uerr_exception_policy@3@@wil@@QEBAXXZ @ 0x18004FE20 (-SetEvent@-$event_t@V-$unique_storage@U-$resource_policy@PEAXP6AXPEAX@Z$1-CloseHandle@details@wi.c)
 *     ?StringCchCopyW@@YAJPEA_W_KPEB_W@Z @ 0x180069AB0 (-StringCchCopyW@@YAJPEA_W_KPEB_W@Z.c)
 *     ??1ThreadPrivilegeManager@Diagnostics@Microsoft@@QEAA@XZ @ 0x18006E4E4 (--1ThreadPrivilegeManager@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18009F57C (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?UpdatePrivilege@ThreadPrivilegeManager@Diagnostics@Microsoft@@QEAAJK_N@Z @ 0x18015E660 (-UpdatePrivilege@ThreadPrivilegeManager@Diagnostics@Microsoft@@QEAAJK_N@Z.c)
 *     ?reset@?$unique_storage@U?$resource_policy@_K$$A6AK_K@Z$1?CloseTrace@@YAK0@ZU?$integral_constant@_K$0A@@wistd@@_K_K$0?0$$T@details@wil@@@details@wil@@QEAAX_K@Z @ 0x18015FA68 (-reset@-$unique_storage@U-$resource_policy@_K$$A6AK_K@Z$1-CloseTrace@@YAK0@ZU-$integral_constant.c)
 *     ??$verify_hresult@J@wil@@YAJJ@Z @ 0x180161980 (--$verify_hresult@J@wil@@YAJJ@Z.c)
 *     __security_check_cookie @ 0x180163610 (__security_check_cookie.c)
 *     memset_0 @ 0x1801649B8 (memset_0.c)
 *     ?FilterToUpdateableValues@LoggerEventTraceProperties@Utils@Diagnostics@Microsoft@@QEAAX_N@Z @ 0x180228244 (-FilterToUpdateableValues@LoggerEventTraceProperties@Utils@Diagnostics@Microsoft@@QEAAX_N@Z.c)
 *     ?InitializeTraceProperties@ETWConsumer@Diagnostics@Microsoft@@SAXAEAULoggerEventTraceProperties@Utils@23@U_GUID@@@Z @ 0x18022862C (-InitializeTraceProperties@ETWConsumer@Diagnostics@Microsoft@@SAXAEAULoggerEventTraceProperties@.c)
 *     ?UpdateEtwSession@AgentETWConsumer@Diagnostics@Microsoft@@AEAAXXZ @ 0x18022DA7C (-UpdateEtwSession@AgentETWConsumer@Diagnostics@Microsoft@@AEAAXXZ.c)
 *     ?StartAggregation@TriggerAggregator@Diagnostics@Microsoft@@QEAAXXZ @ 0x1802330AC (-StartAggregation@TriggerAggregator@Diagnostics@Microsoft@@QEAAXXZ.c)
 *     ?StopAggregation@TriggerAggregator@Diagnostics@Microsoft@@QEAAXXZ @ 0x180233154 (-StopAggregation@TriggerAggregator@Diagnostics@Microsoft@@QEAAXXZ.c)
 *     ?AttachExisting@EtwSession@Diagnostics@Microsoft@@QEAA_NAEAU_EVENT_TRACE_PROPERTIES@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x180233BD4 (-AttachExisting@EtwSession@Diagnostics@Microsoft@@QEAA_NAEAU_EVENT_TRACE_PROPERTIES@@V-$basic_st.c)
 *     ?StartNew@EtwSession@Diagnostics@Microsoft@@QEAAXAEAU_EVENT_TRACE_PROPERTIES@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@_N@Z @ 0x180233FD8 (-StartNew@EtwSession@Diagnostics@Microsoft@@QEAAXAEAU_EVENT_TRACE_PROPERTIES@@V-$basic_string_vi.c)
 *     ?Stop@EtwSession@Diagnostics@Microsoft@@QEAA_NXZ @ 0x18023429C (-Stop@EtwSession@Diagnostics@Microsoft@@QEAA_NXZ.c)
 *     ?UpdateTraceProperties@EtwSession@Diagnostics@Microsoft@@QEAAXAEAU_EVENT_TRACE_PROPERTIES@@@Z @ 0x18023445C (-UpdateTraceProperties@EtwSession@Diagnostics@Microsoft@@QEAAXAEAU_EVENT_TRACE_PROPERTIES@@@Z.c)
 *     _alloca_probe @ 0x1802A6090 (_alloca_probe.c)
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall Microsoft::Diagnostics::AgentETWConsumer::ListenerThreadProc(
        Microsoft::Diagnostics::AgentETWConsumer *this)
{
  Microsoft::Diagnostics::TriggerAggregator *v2; // r14
  ULONG ClientContext; // eax
  const wchar_t *v4; // rbx
  __int64 v5; // rcx
  const wchar_t *v6; // rax
  __int64 v7; // rcx
  const wchar_t *v8; // rax
  ULONG v9; // eax
  TRACEHANDLE v10; // rax
  int v11; // ebx
  signed int LastError; // eax
  __int64 v13; // r8
  __int64 v14; // r9
  signed int v15; // eax
  __int64 v16; // r8
  __int64 v17; // r9
  const char *v18; // r9
  __int64 result; // rax
  unsigned int v20; // eax
  unsigned int v21; // eax
  int v22[4]; // [rsp+30h] [rbp-14E8h] BYREF
  struct _GUID v23; // [rsp+40h] [rbp-14D8h] BYREF
  ULONG64 HandleArray; // [rsp+50h] [rbp-14C8h] BYREF
  HANDLE TokenHandle; // [rsp+58h] [rbp-14C0h] BYREF
  char v26; // [rsp+60h] [rbp-14B8h]
  Microsoft::Diagnostics::AgentETWConsumer *v27; // [rsp+68h] [rbp-14B0h]
  char v28; // [rsp+70h] [rbp-14A8h]
  Microsoft::Diagnostics::AgentETWConsumer *v29; // [rsp+78h] [rbp-14A0h]
  char v30; // [rsp+80h] [rbp-1498h]
  _EVENT_TRACE_LOGFILEW Logfile; // [rsp+90h] [rbp-1488h] BYREF
  _EVENT_TRACE_PROPERTIES Properties; // [rsp+250h] [rbp-12C8h] BYREF
  __int16 v33; // [rsp+AC8h] [rbp-A50h]
  wchar_t v34[264]; // [rsp+12D0h] [rbp-248h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+1518h] [rbp+0h]

  try
  {
    v2 = (Microsoft::Diagnostics::AgentETWConsumer *)((char *)this + 1424);
    Microsoft::Diagnostics::TriggerAggregator::StartAggregation((Microsoft::Diagnostics::AgentETWConsumer *)((char *)this + 1424));
    v29 = this;
    v30 = 1;
    v27 = this;
    v28 = 1;
    TokenHandle = 0LL;
    v26 = 0;
    Microsoft::Diagnostics::ThreadPrivilegeManager::UpdatePrivilege((__int64 *)&TokenHandle);
    memset_0(&Properties, 0, 0x1078uLL);
    Properties.Wnode.BufferSize = 4216;
    Properties.Wnode.Flags = 0x20000;
    Properties.LoggerNameOffset = 120;
    Properties.LogFileNameOffset = 2168;
    v23 = *(struct _GUID *)((char *)this + 280);
    Microsoft::Diagnostics::ETWConsumer::InitializeTraceProperties(
      (struct Microsoft::Diagnostics::Utils::LoggerEventTraceProperties *)&Properties,
      &v23);
    Properties.LogFileMode = 134218000;
    Properties.LogFileNameOffset = 0;
    v33 = 0;
    ClientContext = Properties.Wnode.ClientContext;
    if ( BYTE2(dword_180380946) )
      ClientContext = 4;
    Properties.Wnode.ClientContext = ClientContext;
    v4 = (const wchar_t *)((char *)this + 24);
    v5 = *((_QWORD *)this + 5);
    v6 = (const wchar_t *)((char *)this + 24);
    if ( *((_QWORD *)this + 6) >= 8uLL )
      v6 = *(const wchar_t **)v4;
    *(_QWORD *)&v23.Data1 = v6;
    *(_QWORD *)v23.Data4 = v5;
    if ( (unsigned __int8)Microsoft::Diagnostics::EtwSession::AttachExisting((char *)this + 296) )
    {
      Microsoft::Diagnostics::Utils::LoggerEventTraceProperties::FilterToUpdateableValues((Microsoft::Diagnostics::Utils::LoggerEventTraceProperties *)&Properties);
      Microsoft::Diagnostics::EtwSession::UpdateTraceProperties(
        (Microsoft::Diagnostics::AgentETWConsumer *)((char *)this + 296),
        &Properties);
    }
    else
    {
      v7 = *((_QWORD *)this + 5);
      v8 = (const wchar_t *)((char *)this + 24);
      if ( *((_QWORD *)this + 6) >= 8uLL )
        v8 = *(const wchar_t **)v4;
      *(_QWORD *)&v23.Data1 = v8;
      *(_QWORD *)v23.Data4 = v7;
      Microsoft::Diagnostics::EtwSession::StartNew(
        (Microsoft::Diagnostics::AgentETWConsumer *)((char *)this + 296),
        &Properties);
    }
    *(_QWORD *)&v23.Data1 = this;
    v23.Data4[0] = 1;
    memset_0(&Logfile, 0, sizeof(Logfile));
    if ( *((_QWORD *)this + 6) >= 8uLL )
      v4 = *(const wchar_t **)v4;
    StringCchCopyW(v34, 260LL, v4);
    Logfile.LoggerName = (LPWSTR)v34;
    v9 = 268435712;
    Logfile.EventCallback = (PEVENT_CALLBACK)Microsoft::Diagnostics::AgentETWConsumer::StaticRealTimeEtwEventCallback;
    Logfile.Context = this;
    if ( BYTE2(dword_180380946) )
      v9 = 268439808;
    Logfile.LogFileMode = v9;
    v10 = OpenTraceW(&Logfile);
    wil::details::unique_storage<wil::details::resource_policy<unsigned __int64,unsigned long (unsigned __int64),&unsigned long CloseTrace(unsigned __int64),wistd::integral_constant<unsigned __int64,0>,unsigned __int64,unsigned __int64,-1,std::nullptr_t>>::reset(
      (TRACEHANDLE *)this + 50,
      v10);
    if ( *((_QWORD *)this + 50) == -1LL )
    {
      LastError = GetLastError();
      v11 = LastError;
      if ( LastError > 0 )
        v11 = (unsigned __int16)LastError | 0x80070000;
    }
    else
    {
      v11 = 0;
    }
    if ( *(_DWORD *)&CallbackContext > 4u && tlgKeywordOn((__int64)&CallbackContext, 0x8000LL) )
    {
      v22[0] = v11;
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<4>>(
        (__int64)&CallbackContext,
        byte_18032DB49,
        v13,
        v14,
        (__int64)v22);
    }
    if ( v11 < 0 )
    {
      v20 = wil::verify_hresult<long>(v11);
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        (void *)0x1A6,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\triggers\\agentetwconsumer.cpp",
        (const char *)v20);
    }
    else
    {
      Microsoft::Diagnostics::AgentETWConsumer::UpdateEtwSession(this);
      v28 = 0;
      wil::event_t<wil::details::unique_storage<wil::details::resource_policy<void *,void (*)(void *),&void wil::details::CloseHandle(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>,wil::err_exception_policy>::SetEvent((HANDLE *)this + 51);
      HandleArray = *((_QWORD *)this + 50);
      v15 = ProcessTrace(&HandleArray, 1u, 0LL, 0LL);
      v11 = v15;
      if ( v15 > 0 )
        v11 = (unsigned __int16)v15 | 0x80070000;
      if ( *(_DWORD *)&CallbackContext > 4u && tlgKeywordOn((__int64)&CallbackContext, 0x8000LL) )
      {
        v22[0] = v11;
        _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<4>>(
          (__int64)&CallbackContext,
          byte_18032DB7C,
          v16,
          v17,
          (__int64)v22);
      }
      if ( v11 >= 0 )
      {
        Microsoft::Diagnostics::EtwSession::Stop((Microsoft::Diagnostics::AgentETWConsumer *)((char *)this + 296));
        Microsoft::Diagnostics::ThreadPrivilegeManager::~ThreadPrivilegeManager((Microsoft::Diagnostics::ThreadPrivilegeManager *)&TokenHandle);
        Microsoft::Diagnostics::TriggerAggregator::StopAggregation(v2);
        return 0LL;
      }
    }
    v21 = wil::verify_hresult<long>(v11);
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      (void *)0x1BB,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\triggers\\agentetwconsumer.cpp",
      (const char *)v21);
    JUMPOUT(0x18022CB82LL);
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0x1C0,
                           (__int64)"onecore\\base\\telemetry\\utc\\service\\triggers\\agentetwconsumer.cpp",
                           v18);
  }
  return result;
}
