/*
 * XREFs of ?ResolveContainerId@AgentManager@Diagnostics@Microsoft@@SAJAEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@Z @ 0x1800D868C
 * Callers:
 *     ?RunExecutable@RunExeHelperDef@Diagnostics@Microsoft@@IEBAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEBVScenarioInst@23@AEAVEscalationWorkItemState@23@AEAVWideStringStream@23@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@5@_NPEA_K@Z @ 0x180029894 (-RunExecutable@RunExeHelperDef@Diagnostics@Microsoft@@IEBAJV-$basic_string_view@_WU-$char_traits.c)
 *     ?CreateAgentEscalationRequestMessages@EscalationWorkItem@Diagnostics@Microsoft@@AEAA?AV?$map@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@UAgentEscalationRequestMessage@Diagnostics@Microsoft@@U?$less@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@2@V?$allocator@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@UAgentEscalationRequestMessage@Diagnostics@Microsoft@@@std@@@2@@std@@XZ @ 0x180143184 (-CreateAgentEscalationRequestMessages@EscalationWorkItem@Diagnostics@Microsoft@@AEAA-AV-$map@V-$.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180003B9C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x18000B530 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18002C400 (_guard_dispatch_icall_nop.c)
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAXXZ @ 0x18003DE0C (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAXXZ.c)
 *     ?assign@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAAEAV12@QEB_W_K@Z @ 0x18003DEC4 (-assign@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAAEAV12@QEB_W_K@Z.c)
 *     ?ReplaceAll@String@Utils@Diagnostics@Microsoft@@SAJAEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$basic_string_view@_WU?$char_traits@_W@std@@@6@1_N@Z @ 0x180043580 (-ReplaceAll@String@Utils@Diagnostics@Microsoft@@SAJAEAV-$basic_string@_WU-$char_traits@_W@std@@V.c)
 *     ?IsTestHookEnabled@General@Utils@Diagnostics@Microsoft@@SA_NV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@6@@Z @ 0x180052F58 (-IsTestHookEnabled@General@Utils@Diagnostics@Microsoft@@SA_NV-$basic_string_view@_W_ea_180052F58.c)
 *     ??1?$com_ptr_t@UIFlightData@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ @ 0x18005F094 (--1-$com_ptr_t@UIFlightData@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ.c)
 *     ?find@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEBA_KQEB_W_K@Z @ 0x1800BD584 (-find@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEBA_KQEB_W_K@Z.c)
 *     ?reset@?$unique_storage@U?$resource_policy@PEA_WP6AXPEA_W@Z$1?SysFreeString@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEA_W$0A@$$T@details@wil@@@details@wil@@QEAAXPEA_W@Z @ 0x1800DA70C (-reset@-$unique_storage@U-$resource_policy@PEA_WP6AXPEA_W@Z$1-SysFreeString@@YAX0@ZU-$integral_c.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall Microsoft::Diagnostics::AgentManager::ResolveContainerId(__int64 *a1)
{
  unsigned __int64 v2; // rdi
  HRESULT Instance; // eax
  unsigned __int32 v5; // ebx
  LPVOID v6; // rbx
  int v7; // eax
  __int128 *v8; // rax
  int v9; // eax
  LPVOID ppv[2]; // [rsp+30h] [rbp-50h] BYREF
  BSTR bstrString[2]; // [rsp+40h] [rbp-40h] BYREF
  __int64 v12; // [rsp+50h] [rbp-30h]
  __int128 v13; // [rsp+58h] [rbp-28h] BYREF
  __m128i si128; // [rsp+68h] [rbp-18h]
  wil::details::in1diag3 *retaddr; // [rsp+98h] [rbp+18h]

  v12 = -2LL;
  v2 = -1LL;
  if ( std::wstring::find(a1, L"%HvsiContainerId%", 0LL) == -1 )
    return 0LL;
  si128 = _mm_load_si128((const __m128i *)&_xmm);
  LOWORD(v13) = 0;
  *(_OWORD *)ppv = *(_OWORD *)&off_18026F288;
  if ( Microsoft::Diagnostics::Utils::General::IsTestHookEnabled((__m128i *)ppv, &v13) )
    goto LABEL_14;
  ppv[0] = 0LL;
  Instance = CoCreateInstance(&CLSID_HVSIContainerManager, 0LL, 4u, &GUID_2524d4e0_180b_40f1_99b3_73b65847d0df, ppv);
  v5 = Instance;
  if ( Instance >= 0 )
  {
    bstrString[0] = 0LL;
    v6 = ppv[0];
    wil::details::unique_storage<wil::details::resource_policy<wchar_t *,void (*)(wchar_t *),&void SysFreeString(wchar_t *),wistd::integral_constant<unsigned __int64,0>,wchar_t *,0,std::nullptr_t>>::reset(
      bstrString,
      0LL);
    v7 = (*(__int64 (__fastcall **)(LPVOID, BSTR *))(*(_QWORD *)v6 + 56LL))(v6, bstrString);
    v5 = v7;
    if ( v7 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x402,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\agentmanager.cpp",
        (const char *)(unsigned int)v7);
      if ( bstrString[0] )
        SysFreeString(bstrString[0]);
      goto LABEL_9;
    }
    do
      ++v2;
    while ( bstrString[0][v2] );
    std::wstring::assign((char *)&v13, bstrString[0], v2);
    if ( bstrString[0] )
      SysFreeString(bstrString[0]);
    wil::com_ptr_t<IFlightData,wil::err_exception_policy>::~com_ptr_t<IFlightData,wil::err_exception_policy>((__int64 *)ppv);
LABEL_14:
    v8 = &v13;
    if ( si128.m128i_i64[1] >= 8uLL )
      v8 = (__int128 *)v13;
    ppv[0] = v8;
    ppv[1] = (LPVOID)si128.m128i_i64[0];
    *(_OWORD *)bstrString = *(_OWORD *)ppv;
    ppv[0] = L"%HvsiContainerId%";
    ppv[1] = (LPVOID)17;
    v9 = Microsoft::Diagnostics::Utils::String::ReplaceAll(a1, (__int128 *)ppv, (__m128i *)bstrString, 1);
    v5 = v9;
    if ( v9 >= 0 )
      v5 = 0;
    else
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x406,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\agentmanager.cpp",
        (const char *)(unsigned int)v9);
    goto LABEL_19;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0x3FF,
    (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\agentmanager.cpp",
    (const char *)(unsigned int)Instance);
LABEL_9:
  wil::com_ptr_t<IFlightData,wil::err_exception_policy>::~com_ptr_t<IFlightData,wil::err_exception_policy>((__int64 *)ppv);
LABEL_19:
  std::wstring::_Tidy_deallocate((__int64)&v13);
  return v5;
}
