/*
 * XREFs of ?StartEtwSession@ETWConsumer@Diagnostics@Microsoft@@AEAAXXZ @ 0x1801BB2B0
 * Callers:
 *     ?ListenerThreadProc@ETWConsumer@Diagnostics@Microsoft@@AEAAKXZ @ 0x1801B80C4 (-ListenerThreadProc@ETWConsumer@Diagnostics@Microsoft@@AEAAKXZ.c)
 * Callees:
 *     __security_check_cookie @ 0x18000B450 (__security_check_cookie.c)
 *     memset_0 @ 0x18000C6BE (memset_0.c)
 *     _alloca_probe @ 0x180023AC0 (_alloca_probe.c)
 *     memcpy_0 @ 0x180023B3B (memcpy_0.c)
 *     ?IsTestHookEnabled@General@Utils@Diagnostics@Microsoft@@SA_NV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x1800393D8 (-IsTestHookEnabled@General@Utils@Diagnostics@Microsoft@@SA_NV-$basic_string_view@_WU-$char_trait.c)
 *     ?FilterToUpdateableValues@LoggerEventTraceProperties@Utils@Diagnostics@Microsoft@@QEAAX_N@Z @ 0x1801B7038 (-FilterToUpdateableValues@LoggerEventTraceProperties@Utils@Diagnostics@Microsoft@@QEAAX_N@Z.c)
 *     ?InitializeTracePropertiesForRealtime@ETWConsumer@Diagnostics@Microsoft@@SAXAEAULoggerEventTraceProperties@Utils@23@U_GUID@@@Z @ 0x1801B7B7C (-InitializeTracePropertiesForRealtime@ETWConsumer@Diagnostics@Microsoft@@SAXAEAULoggerEventTrace.c)
 *     ?AttachExisting@EtwSession@Diagnostics@Microsoft@@QEAA_NAEAU_EVENT_TRACE_PROPERTIES@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x1801D2EC8 (-AttachExisting@EtwSession@Diagnostics@Microsoft@@QEAA_NAEAU_EVENT_TRACE_PROPERTIES@@V-$basic_st.c)
 *     ?StartNew@EtwSession@Diagnostics@Microsoft@@QEAAXAEAU_EVENT_TRACE_PROPERTIES@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@_N@Z @ 0x1801D4C04 (-StartNew@EtwSession@Diagnostics@Microsoft@@QEAAXAEAU_EVENT_TRACE_PROPERTIES@@V-$basic_string_vi.c)
 *     ?Stop@EtwSession@Diagnostics@Microsoft@@QEAA_NXZ @ 0x1801D4F64 (-Stop@EtwSession@Diagnostics@Microsoft@@QEAA_NXZ.c)
 *     ?UpdateTraceProperties@EtwSession@Diagnostics@Microsoft@@QEAAXAEAU_EVENT_TRACE_PROPERTIES@@@Z @ 0x1801D5550 (-UpdateTraceProperties@EtwSession@Diagnostics@Microsoft@@QEAAXAEAU_EVENT_TRACE_PROPERTIES@@@Z.c)
 */

void __fastcall Microsoft::Diagnostics::ETWConsumer::StartEtwSession(Microsoft::Diagnostics::ETWConsumer *this)
{
  bool v2; // bl
  char **v3; // rbx
  char *v4; // rax
  char *v5; // rax
  __int64 v6; // rax
  Microsoft::Diagnostics::EtwSession *v7; // rcx
  char *v8; // rdx
  struct _GUID v9; // [rsp+20h] [rbp-E0h] BYREF
  _EVENT_TRACE_PROPERTIES Properties; // [rsp+30h] [rbp-D0h] BYREF
  __int16 v11; // [rsp+8A8h] [rbp+7A8h]
  _DWORD Src[1056]; // [rsp+10B0h] [rbp+FB0h] BYREF

  memset_0(&Properties, 0, 0x1078uLL);
  Properties.Wnode.BufferSize = 4216;
  Properties.LogFileNameOffset = 2168;
  Properties.Wnode.Flags = 0x20000;
  Properties.LoggerNameOffset = 120;
  v2 = ControlTraceW(0LL, Microsoft::Diagnostics::ETWConsumer::k_dtAutoLoggerSessionName, &Properties, 0) == 0;
  memset_0(Src, 0, 0x1078uLL);
  Src[0] = 4216;
  Src[11] = 0x20000;
  Src[29] = 120;
  Src[28] = 2168;
  memcpy_0(&Properties, Src, 0x1078uLL);
  v9 = *(struct _GUID *)&off_18029E850;
  if ( Microsoft::Diagnostics::Utils::General::IsTestHookEnabled((__int128 *)&v9) || v2 )
    goto LABEL_11;
  v3 = (char **)((char *)this + 32);
  v4 = (char *)this + 32;
  if ( *((_QWORD *)this + 7) >= 8uLL )
    v4 = *v3;
  *(_QWORD *)&v9.Data1 = v4;
  *(_QWORD *)v9.Data4 = *((_QWORD *)this + 6);
  if ( !(unsigned __int8)Microsoft::Diagnostics::EtwSession::AttachExisting((char *)this + 400) )
  {
LABEL_11:
    v9 = (struct _GUID)*((_OWORD *)this + 4);
    Microsoft::Diagnostics::ETWConsumer::InitializeTracePropertiesForRealtime(
      (struct Microsoft::Diagnostics::Utils::LoggerEventTraceProperties *)&Properties,
      &v9);
    v7 = (Microsoft::Diagnostics::ETWConsumer *)((char *)this + 400);
    v8 = (char *)this + 32;
    if ( *((_QWORD *)this + 7) >= 8uLL )
      v8 = (char *)*((_QWORD *)this + 4);
    v6 = *((_QWORD *)this + 6);
    *(_QWORD *)&v9.Data1 = v8;
  }
  else
  {
    if ( !v11 )
    {
      v9 = (struct _GUID)*((_OWORD *)this + 4);
      Microsoft::Diagnostics::ETWConsumer::InitializeTracePropertiesForRealtime(
        (struct Microsoft::Diagnostics::Utils::LoggerEventTraceProperties *)&Properties,
        &v9);
      Microsoft::Diagnostics::Utils::LoggerEventTraceProperties::FilterToUpdateableValues((Microsoft::Diagnostics::Utils::LoggerEventTraceProperties *)&Properties);
      Microsoft::Diagnostics::EtwSession::UpdateTraceProperties(
        (Microsoft::Diagnostics::ETWConsumer *)((char *)this + 400),
        &Properties);
      return;
    }
    Microsoft::Diagnostics::EtwSession::Stop((Microsoft::Diagnostics::ETWConsumer *)((char *)this + 400));
    v9 = (struct _GUID)*((_OWORD *)this + 4);
    Microsoft::Diagnostics::ETWConsumer::InitializeTracePropertiesForRealtime(
      (struct Microsoft::Diagnostics::Utils::LoggerEventTraceProperties *)&Properties,
      &v9);
    v5 = (char *)this + 32;
    if ( *((_QWORD *)this + 7) >= 8uLL )
      v5 = *v3;
    *(_QWORD *)&v9.Data1 = v5;
    v6 = *((_QWORD *)this + 6);
    v7 = (Microsoft::Diagnostics::ETWConsumer *)((char *)this + 400);
  }
  *(_QWORD *)v9.Data4 = v6;
  Microsoft::Diagnostics::EtwSession::StartNew(v7, &Properties);
}
