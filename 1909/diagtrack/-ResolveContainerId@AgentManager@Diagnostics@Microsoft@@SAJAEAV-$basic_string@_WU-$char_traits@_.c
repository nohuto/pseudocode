/*
 * XREFs of ?ResolveContainerId@AgentManager@Diagnostics@Microsoft@@SAJAEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@Z @ 0x1800CE32C
 * Callers:
 *     ?CreateAgentEscalationRequestMessages@EscalationWorkItem@Diagnostics@Microsoft@@AEAA?AV?$map@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@UAgentEscalationRequestMessage@Diagnostics@Microsoft@@UCaseInsensitiveLessThanPredicate@String@Utils@45@V?$allocator@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@UAgentEscalationRequestMessage@Diagnostics@Microsoft@@@std@@@2@@std@@XZ @ 0x180142788 (-CreateAgentEscalationRequestMessages@EscalationWorkItem@Diagnostics@Microsoft@@AEAA-AV-$map@V-$.c)
 *     ?RunExecutable@RunExeHelperDef@Diagnostics@Microsoft@@IEBAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEBVScenarioInst@23@AEAVEscalationWorkItemState@23@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@5@_NPEA_K@Z @ 0x180283834 (-RunExecutable@RunExeHelperDef@Diagnostics@Microsoft@@IEBAJV-$basic_string_view@_WU-$char_traits.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18000406C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x18000B650 (__security_check_cookie.c)
 *     ?c_str@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEBAPEB_WXZ @ 0x18001378C (-c_str@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEBAPEB_WXZ.c)
 *     _guard_dispatch_icall_nop @ 0x18002E1A0 (_guard_dispatch_icall_nop.c)
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAXXZ @ 0x18003F4EC (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAXXZ.c)
 *     ?assign@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAAEAV12@QEB_W_K@Z @ 0x18003F608 (-assign@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAAEAV12@QEB_W_K@Z.c)
 *     ?ReplaceAll@String@Utils@Diagnostics@Microsoft@@SAJAEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$basic_string_view@_WU?$char_traits@_W@std@@@6@1_N@Z @ 0x180043DD8 (-ReplaceAll@String@Utils@Diagnostics@Microsoft@@SAJAEAV-$basic_string@_WU-$char_traits@_W@std@@V.c)
 *     _TlgCreateWsz @ 0x180046B88 (_TlgCreateWsz.c)
 *     _TlgKeywordOn @ 0x180046C5C (_TlgKeywordOn.c)
 *     _TlgWrite @ 0x180046C84 (_TlgWrite.c)
 *     ?IsTestHookEnabled@General@Utils@Diagnostics@Microsoft@@SA_NV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@6@@Z @ 0x18004D0C8 (-IsTestHookEnabled@General@Utils@Diagnostics@Microsoft@@SA_NV-$basic_string_view@_W_ea_18004D0C8.c)
 *     ??1?$com_ptr_t@UIFlightData@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ @ 0x180059EC0 (--1-$com_ptr_t@UIFlightData@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ.c)
 *     ?find@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEBA_KQEB_W_K@Z @ 0x1800B2D58 (-find@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEBA_KQEB_W_K@Z.c)
 *     ?reset@?$unique_storage@U?$resource_policy@PEA_WP6AXPEA_W@Z$1?SysFreeString@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEA_WPEA_W$0A@$$T@details@wil@@@details@wil@@QEAAXPEA_W@Z @ 0x1800D0958 (-reset@-$unique_storage@U-$resource_policy@PEA_WP6AXPEA_W@Z$1-SysFreeString@@YAX0@ZU-$integral_c.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall Microsoft::Diagnostics::AgentManager::ResolveContainerId(__int64 *a1)
{
  unsigned __int64 v2; // rsi
  HRESULT Instance; // eax
  unsigned __int32 v5; // ebx
  LPVOID v6; // rbx
  __int64 (__fastcall *v7)(LPVOID, BSTR *); // rdi
  int v8; // eax
  __int128 *p_pwsz; // rax
  int v10; // eax
  const WCHAR *v11; // rdx
  const WCHAR *v12; // rax
  LPCGUID v13; // r8
  LPCGUID v14; // r9
  LPVOID ppv[2]; // [rsp+38h] [rbp-69h] BYREF
  BSTR bstrString[2]; // [rsp+48h] [rbp-59h] BYREF
  __int64 v17; // [rsp+58h] [rbp-49h]
  __int128 pwsz; // [rsp+60h] [rbp-41h] BYREF
  LPVOID v19[3]; // [rsp+70h] [rbp-31h]
  _BYTE pData[32]; // [rsp+88h] [rbp-19h] BYREF
  _BYTE v21[16]; // [rsp+A8h] [rbp+7h] BYREF
  _BYTE v22[16]; // [rsp+B8h] [rbp+17h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+100h] [rbp+5Fh]

  v17 = -2LL;
  v2 = -1LL;
  if ( std::wstring::find(a1, (__int64)L"%HvsiContainerId%", 0LL) == -1 )
    return 0LL;
  *(__m128i *)v19 = _mm_load_si128((const __m128i *)&_xmm);
  LOWORD(pwsz) = 0;
  *(_OWORD *)ppv = *(_OWORD *)&off_18029F418;
  if ( Microsoft::Diagnostics::Utils::General::IsTestHookEnabled((__int128 *)ppv, &pwsz) )
    goto LABEL_14;
  ppv[0] = 0LL;
  Instance = CoCreateInstance(&CLSID_HVSIContainerManager, 0LL, 4u, &GUID_2524d4e0_180b_40f1_99b3_73b65847d0df, ppv);
  v5 = Instance;
  if ( Instance >= 0 )
  {
    bstrString[0] = 0LL;
    v6 = ppv[0];
    v7 = *(__int64 (__fastcall **)(LPVOID, BSTR *))(*(_QWORD *)ppv[0] + 56LL);
    wil::details::unique_storage<wil::details::resource_policy<wchar_t *,void (*)(wchar_t *),&void SysFreeString(wchar_t *),wistd::integral_constant<unsigned __int64,0>,wchar_t *,wchar_t *,0,std::nullptr_t>>::reset(
      bstrString,
      0LL);
    v8 = v7(v6, bstrString);
    v5 = v8;
    if ( v8 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x3DD,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\agentmanager.cpp",
        (const char *)(unsigned int)v8);
      if ( bstrString[0] )
        SysFreeString(bstrString[0]);
      goto LABEL_9;
    }
    do
      ++v2;
    while ( bstrString[0][v2] );
    std::wstring::assign((char *)&pwsz, bstrString[0], v2);
    if ( bstrString[0] )
      SysFreeString(bstrString[0]);
    wil::com_ptr_t<IFlightData,wil::err_exception_policy>::~com_ptr_t<IFlightData,wil::err_exception_policy>((__int64 *)ppv);
LABEL_14:
    p_pwsz = &pwsz;
    if ( v19[1] >= (LPVOID)8 )
      p_pwsz = (__int128 *)pwsz;
    ppv[0] = p_pwsz;
    ppv[1] = v19[0];
    *(_OWORD *)bstrString = *(_OWORD *)ppv;
    ppv[0] = L"%HvsiContainerId%";
    ppv[1] = (LPVOID)17;
    v10 = Microsoft::Diagnostics::Utils::String::ReplaceAll(a1, (__int64)ppv, (__m128i *)bstrString, 1);
    v5 = v10;
    if ( v10 >= 0 )
    {
      if ( hProvider > 4u && TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x8001uLL) )
      {
        v11 = (const WCHAR *)&pwsz;
        if ( v19[1] >= (LPVOID)8 )
          v11 = (const WCHAR *)pwsz;
        TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v21, v11);
        v12 = (const WCHAR *)std::wstring::c_str(a1);
        TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v22, v12);
        TlgWrite((TraceLoggingHProvider)&hProvider, &unk_1802DDEE5, v13, v14, 4u, (EVENT_DATA_DESCRIPTOR *)pData);
      }
      v5 = 0;
    }
    else
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x3E1,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\agentmanager.cpp",
        (const char *)(unsigned int)v10);
    }
    goto LABEL_24;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0x3DA,
    (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\agentmanager.cpp",
    (const char *)(unsigned int)Instance);
LABEL_9:
  wil::com_ptr_t<IFlightData,wil::err_exception_policy>::~com_ptr_t<IFlightData,wil::err_exception_policy>((__int64 *)ppv);
LABEL_24:
  std::wstring::_Tidy_deallocate((__int64)&pwsz);
  return v5;
}
