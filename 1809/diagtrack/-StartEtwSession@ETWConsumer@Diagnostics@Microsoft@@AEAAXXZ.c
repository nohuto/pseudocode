/*
 * XREFs of ?StartEtwSession@ETWConsumer@Diagnostics@Microsoft@@AEAAXXZ @ 0x1801ADBAC
 * Callers:
 *     ?ListenerThreadProc@ETWConsumer@Diagnostics@Microsoft@@AEAAKXZ @ 0x1801AA988 (-ListenerThreadProc@ETWConsumer@Diagnostics@Microsoft@@AEAAKXZ.c)
 * Callees:
 *     __security_check_cookie @ 0x18000B530 (__security_check_cookie.c)
 *     memset_0 @ 0x18000C78E (memset_0.c)
 *     _alloca_probe @ 0x18002C360 (_alloca_probe.c)
 *     memcpy_0 @ 0x18002C3CF (memcpy_0.c)
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAXXZ @ 0x18003DE0C (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAXXZ.c)
 *     ?assign@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAAEAV12@QEB_W_K@Z @ 0x18003DEC4 (-assign@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAAEAV12@QEB_W_K@Z.c)
 *     ?IsTestHookEnabled@General@Utils@Diagnostics@Microsoft@@SA_NV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x1800431EC (-IsTestHookEnabled@General@Utils@Diagnostics@Microsoft@@SA_NV-$basic_string_view@_WU-$char_trait.c)
 *     ?FilterToUpdateableValues@LoggerEventTraceProperties@Utils@Diagnostics@Microsoft@@QEAAX_N@Z @ 0x1801A9980 (-FilterToUpdateableValues@LoggerEventTraceProperties@Utils@Diagnostics@Microsoft@@QEAAX_N@Z.c)
 *     ?InitializeTracePropertiesForRealtime@ETWConsumer@Diagnostics@Microsoft@@SAXAEAULoggerEventTraceProperties@Utils@23@U_GUID@@@Z @ 0x1801AA430 (-InitializeTracePropertiesForRealtime@ETWConsumer@Diagnostics@Microsoft@@SAXAEAULoggerEventTrace.c)
 *     ?AttachExisting@EtwSession@Diagnostics@Microsoft@@QEAA_NAEAU_EVENT_TRACE_PROPERTIES@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x1801CBEB8 (-AttachExisting@EtwSession@Diagnostics@Microsoft@@QEAA_NAEAU_EVENT_TRACE_PROPERTIES@@V-$basic_st.c)
 *     ?StartNew@EtwSession@Diagnostics@Microsoft@@QEAAXAEAU_EVENT_TRACE_PROPERTIES@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@_N@Z @ 0x1801CDAD4 (-StartNew@EtwSession@Diagnostics@Microsoft@@QEAAXAEAU_EVENT_TRACE_PROPERTIES@@V-$basic_string_vi.c)
 *     ?Stop@EtwSession@Diagnostics@Microsoft@@QEAA_NXZ @ 0x1801CDE34 (-Stop@EtwSession@Diagnostics@Microsoft@@QEAA_NXZ.c)
 *     ?UpdateTraceProperties@EtwSession@Diagnostics@Microsoft@@QEAAXAEAU_EVENT_TRACE_PROPERTIES@@@Z @ 0x1801CE44C (-UpdateTraceProperties@EtwSession@Diagnostics@Microsoft@@QEAAXAEAU_EVENT_TRACE_PROPERTIES@@@Z.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall Microsoft::Diagnostics::ETWConsumer::StartEtwSession(Microsoft::Diagnostics::ETWConsumer *this)
{
  const WCHAR *v2; // rdx
  bool v3; // bl
  const WCHAR **v4; // rbx
  const WCHAR *v5; // rax
  const WCHAR *v6; // rax
  const WCHAR *v7; // rax
  Microsoft::Diagnostics::EtwSession *v8; // rcx
  const WCHAR *v9; // rcx
  LPCWSTR InstanceName[2]; // [rsp+30h] [rbp-D0h] BYREF
  __m128i si128; // [rsp+40h] [rbp-C0h]
  _EVENT_TRACE_PROPERTIES Properties; // [rsp+50h] [rbp-B0h] BYREF
  __int16 v13; // [rsp+8C8h] [rbp+7C8h]
  _DWORD Src[1056]; // [rsp+10D0h] [rbp+FD0h] BYREF

  memset_0(&Properties, 0, 0x1078uLL);
  Properties.Wnode.BufferSize = 4216;
  Properties.Wnode.Flags = 0x20000;
  Properties.LoggerNameOffset = 120;
  Properties.LogFileNameOffset = 2168;
  si128 = _mm_load_si128((const __m128i *)&_xmm);
  LOWORD(InstanceName[0]) = 0;
  std::wstring::assign((char *)InstanceName, Microsoft::Diagnostics::ETWConsumer::k_dtAutoLoggerSessionName, 0x1DuLL);
  v2 = (const WCHAR *)InstanceName;
  if ( si128.m128i_i64[1] >= 8uLL )
    v2 = InstanceName[0];
  v3 = ControlTraceW(0LL, v2, &Properties, 0) == 0;
  std::wstring::_Tidy_deallocate((__int64)InstanceName);
  memset_0(Src, 0, 0x1078uLL);
  Src[0] = 4216;
  Src[11] = 0x20000;
  Src[29] = 120;
  Src[28] = 2168;
  memcpy_0(&Properties, Src, 0x1078uLL);
  *(_OWORD *)InstanceName = *(_OWORD *)&off_180271530;
  if ( Microsoft::Diagnostics::Utils::General::IsTestHookEnabled((__m128i *)InstanceName) || v3 )
    goto LABEL_13;
  v4 = (const WCHAR **)((char *)this + 32);
  v5 = (const WCHAR *)((char *)this + 32);
  if ( *((_QWORD *)this + 7) >= 8uLL )
    v5 = *v4;
  InstanceName[0] = v5;
  InstanceName[1] = *((LPCWSTR *)this + 6);
  if ( !(unsigned __int8)Microsoft::Diagnostics::EtwSession::AttachExisting((char *)this + 616) )
  {
LABEL_13:
    *(_OWORD *)InstanceName = *((_OWORD *)this + 4);
    Microsoft::Diagnostics::ETWConsumer::InitializeTracePropertiesForRealtime(
      (struct Microsoft::Diagnostics::Utils::LoggerEventTraceProperties *)&Properties,
      (struct _GUID *)InstanceName);
    v9 = (const WCHAR *)((char *)this + 32);
    if ( *((_QWORD *)this + 7) >= 8uLL )
      v9 = (const WCHAR *)*((_QWORD *)this + 4);
    InstanceName[0] = v9;
    v7 = (const WCHAR *)*((_QWORD *)this + 6);
    v8 = (Microsoft::Diagnostics::ETWConsumer *)((char *)this + 616);
  }
  else
  {
    if ( !v13 )
    {
      *(_OWORD *)InstanceName = *((_OWORD *)this + 4);
      Microsoft::Diagnostics::ETWConsumer::InitializeTracePropertiesForRealtime(
        (struct Microsoft::Diagnostics::Utils::LoggerEventTraceProperties *)&Properties,
        (struct _GUID *)InstanceName);
      Microsoft::Diagnostics::Utils::LoggerEventTraceProperties::FilterToUpdateableValues((Microsoft::Diagnostics::Utils::LoggerEventTraceProperties *)&Properties);
      Microsoft::Diagnostics::EtwSession::UpdateTraceProperties(
        (Microsoft::Diagnostics::ETWConsumer *)((char *)this + 616),
        &Properties);
      return;
    }
    Microsoft::Diagnostics::EtwSession::Stop((Microsoft::Diagnostics::ETWConsumer *)((char *)this + 616));
    *(_OWORD *)InstanceName = *((_OWORD *)this + 4);
    Microsoft::Diagnostics::ETWConsumer::InitializeTracePropertiesForRealtime(
      (struct Microsoft::Diagnostics::Utils::LoggerEventTraceProperties *)&Properties,
      (struct _GUID *)InstanceName);
    v6 = (const WCHAR *)((char *)this + 32);
    if ( *((_QWORD *)this + 7) >= 8uLL )
      v6 = *v4;
    InstanceName[0] = v6;
    v7 = (const WCHAR *)*((_QWORD *)this + 6);
    v8 = (Microsoft::Diagnostics::ETWConsumer *)((char *)this + 616);
  }
  InstanceName[1] = v7;
  Microsoft::Diagnostics::EtwSession::StartNew(v8, &Properties);
}
