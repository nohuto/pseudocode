/*
 * XREFs of ?StartEtwSession@ETWConsumer@Diagnostics@Microsoft@@AEAAXXZ @ 0x18015B898
 * Callers:
 *     ?ListenerThreadProc@ETWConsumer@Diagnostics@Microsoft@@AEAAKXZ @ 0x1801589D0 (-ListenerThreadProc@ETWConsumer@Diagnostics@Microsoft@@AEAAKXZ.c)
 * Callees:
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@AEBV01@@Z @ 0x180003BB0 (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@AEBV01@@Z.c)
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@QEBG@Z @ 0x180003CC0 (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@QEBG@Z.c)
 *     ?_Tidy_deallocate@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAXXZ @ 0x180003EF0 (-_Tidy_deallocate@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAXXZ.c)
 *     __security_check_cookie @ 0x18000B150 (__security_check_cookie.c)
 *     memset_0 @ 0x18000C15C (memset_0.c)
 *     _alloca_probe @ 0x18001D970 (_alloca_probe.c)
 *     ?IsTestHookEnabled@General@Utils@Diagnostics@Microsoft@@SA_NAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x180036240 (-IsTestHookEnabled@General@Utils@Diagnostics@Microsoft@@SA_NAEBV-$basic_string@GU-$char_traits@G.c)
 *     ?FilterToUpdateableValues@LoggerEventTraceProperties@Utils@Diagnostics@Microsoft@@QEAAX_N@Z @ 0x180157ABC (-FilterToUpdateableValues@LoggerEventTraceProperties@Utils@Diagnostics@Microsoft@@QEAAX_N@Z.c)
 *     ?InitializeTracePropertiesForRealtime@ETWConsumer@Diagnostics@Microsoft@@SAXAEAULoggerEventTraceProperties@Utils@23@U_GUID@@@Z @ 0x1801583A8 (-InitializeTracePropertiesForRealtime@ETWConsumer@Diagnostics@Microsoft@@SAXAEAULoggerEventTrace.c)
 *     ?AttachExisting@EtwSession@Diagnostics@Microsoft@@QEAA_NAEAU_EVENT_TRACE_PROPERTIES@@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x1801777F4 (-AttachExisting@EtwSession@Diagnostics@Microsoft@@QEAA_NAEAU_EVENT_TRACE_PROPERTIES@@V-$basic_st.c)
 *     ?StartNew@EtwSession@Diagnostics@Microsoft@@QEAAXAEAU_EVENT_TRACE_PROPERTIES@@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@_N@Z @ 0x180179308 (-StartNew@EtwSession@Diagnostics@Microsoft@@QEAAXAEAU_EVENT_TRACE_PROPERTIES@@V-$basic_string@GU.c)
 *     ?Stop@EtwSession@Diagnostics@Microsoft@@QEAA_NXZ @ 0x1801795B4 (-Stop@EtwSession@Diagnostics@Microsoft@@QEAA_NXZ.c)
 *     ?UpdateTraceProperties@EtwSession@Diagnostics@Microsoft@@QEAAXAEAU_EVENT_TRACE_PROPERTIES@@@Z @ 0x180179AF4 (-UpdateTraceProperties@EtwSession@Diagnostics@Microsoft@@QEAAXAEAU_EVENT_TRACE_PROPERTIES@@@Z.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall Microsoft::Diagnostics::ETWConsumer::StartEtwSession(Microsoft::Diagnostics::ETWConsumer *this)
{
  bool v2; // di
  _EVENT_TRACE_PROPERTIES *p_Properties; // rcx
  _OWORD *v4; // rax
  __int64 v5; // rdx
  char *v6; // rsi
  Microsoft::Diagnostics::EtwSession *v7; // rdi
  char v8; // r14
  struct _GUID v9; // [rsp+20h] [rbp-E0h] BYREF
  int v10; // [rsp+30h] [rbp-D0h]
  _BYTE v11[32]; // [rsp+38h] [rbp-C8h] BYREF
  __int64 v12; // [rsp+58h] [rbp-A8h]
  unsigned __int16 v13[16]; // [rsp+60h] [rbp-A0h] BYREF
  _EVENT_TRACE_PROPERTIES Properties; // [rsp+80h] [rbp-80h] BYREF
  __int16 v15; // [rsp+8F8h] [rbp+7F8h]
  _DWORD v16[1056]; // [rsp+1100h] [rbp+1000h] BYREF

  v12 = -2LL;
  v10 = 0;
  memset_0(&Properties, 0, 0x1078uLL);
  Properties.Wnode.BufferSize = 4216;
  Properties.Wnode.Flags = 0x20000;
  Properties.LoggerNameOffset = 120;
  Properties.LogFileNameOffset = 2168;
  v2 = ControlTraceW(0LL, L"AutoLogger-Diagtrack-Listener", &Properties, 0) == 0;
  memset_0(v16, 0, 0x1078uLL);
  v16[0] = 4216;
  v16[11] = 0x20000;
  v16[29] = 120;
  v16[28] = 2168;
  p_Properties = &Properties;
  v4 = v16;
  v5 = 32LL;
  do
  {
    *(_OWORD *)&p_Properties->Wnode.BufferSize = *v4;
    *(_OWORD *)&p_Properties->Wnode.CountLost = v4[1];
    *(_OWORD *)p_Properties->Wnode.Guid.Data4 = v4[2];
    *(_OWORD *)&p_Properties->BufferSize = v4[3];
    *(_OWORD *)&p_Properties->LogFileMode = v4[4];
    *(_OWORD *)&p_Properties->NumberOfBuffers = v4[5];
    *(_OWORD *)&p_Properties->LogBuffersLost = v4[6];
    p_Properties = (_EVENT_TRACE_PROPERTIES *)((char *)p_Properties + 128);
    *(_OWORD *)&p_Properties[-1].LoggerThreadId = v4[7];
    v4 += 8;
    --v5;
  }
  while ( v5 );
  *(_OWORD *)&p_Properties->Wnode.BufferSize = *v4;
  *(_OWORD *)&p_Properties->Wnode.CountLost = v4[1];
  *(_OWORD *)p_Properties->Wnode.Guid.Data4 = v4[2];
  *(_OWORD *)&p_Properties->BufferSize = v4[3];
  *(_OWORD *)&p_Properties->LogFileMode = v4[4];
  *(_OWORD *)&p_Properties->NumberOfBuffers = v4[5];
  *(_OWORD *)&p_Properties->LogBuffersLost = v4[6];
  *(_QWORD *)&p_Properties->LogFileNameOffset = *((_QWORD *)v4 + 14);
  std::wstring::wstring((char *)v13, L"StartNewEtwSessionOnStartup");
  v10 = 1;
  if ( Microsoft::Diagnostics::Utils::General::IsTestHookEnabled((const WCHAR *)v13)
    || v2
    || (v6 = (char *)this + 32,
        std::wstring::wstring((__int64)v11, (__int64)this + 32),
        v7 = (Microsoft::Diagnostics::ETWConsumer *)((char *)this + 400),
        !(unsigned __int8)Microsoft::Diagnostics::EtwSession::AttachExisting(
                            (Microsoft::Diagnostics::ETWConsumer *)((char *)this + 400),
                            &Properties)) )
  {
    v8 = 1;
    v7 = (Microsoft::Diagnostics::ETWConsumer *)((char *)this + 400);
    v6 = (char *)this + 32;
  }
  else
  {
    v8 = 0;
  }
  std::wstring::_Tidy_deallocate((__int64)v13);
  if ( v8 )
  {
    v9 = (struct _GUID)*((_OWORD *)this + 4);
    Microsoft::Diagnostics::ETWConsumer::InitializeTracePropertiesForRealtime(
      (struct Microsoft::Diagnostics::Utils::LoggerEventTraceProperties *)&Properties,
      &v9);
    std::wstring::wstring((__int64)v11, (__int64)v6);
LABEL_12:
    Microsoft::Diagnostics::EtwSession::StartNew(v7, &Properties);
    return;
  }
  if ( v15 )
  {
    Microsoft::Diagnostics::EtwSession::Stop(v7);
    v9 = (struct _GUID)*((_OWORD *)this + 4);
    Microsoft::Diagnostics::ETWConsumer::InitializeTracePropertiesForRealtime(
      (struct Microsoft::Diagnostics::Utils::LoggerEventTraceProperties *)&Properties,
      &v9);
    std::wstring::wstring((__int64)v11, (__int64)v6);
    goto LABEL_12;
  }
  v9 = (struct _GUID)*((_OWORD *)this + 4);
  Microsoft::Diagnostics::ETWConsumer::InitializeTracePropertiesForRealtime(
    (struct Microsoft::Diagnostics::Utils::LoggerEventTraceProperties *)&Properties,
    &v9);
  Microsoft::Diagnostics::Utils::LoggerEventTraceProperties::FilterToUpdateableValues((Microsoft::Diagnostics::Utils::LoggerEventTraceProperties *)&Properties);
  Microsoft::Diagnostics::EtwSession::UpdateTraceProperties(v7, &Properties);
}
