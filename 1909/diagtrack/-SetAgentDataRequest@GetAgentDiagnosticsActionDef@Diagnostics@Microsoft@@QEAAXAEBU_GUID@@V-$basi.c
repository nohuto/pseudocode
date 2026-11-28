/*
 * XREFs of ?SetAgentDataRequest@GetAgentDiagnosticsActionDef@Diagnostics@Microsoft@@QEAAXAEBU_GUID@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@1@Z @ 0x180257674
 * Callers:
 *     ?SendEscalationRequestToAgent@EscalationWorkItem@Diagnostics@Microsoft@@AEAAJAEBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEBUAgentEscalationRequestMessage@23@AEAV?$vector@V?$shared_ptr@$$CBVIActionDef@Diagnostics@Microsoft@@@std@@V?$allocator@V?$shared_ptr@$$CBVIActionDef@Diagnostics@Microsoft@@@std@@@2@@5@AEAVEscalationWorkItemState@23@@Z @ 0x180025B8C (-SendEscalationRequestToAgent@EscalationWorkItem@Diagnostics@Microsoft@@AEAAJAEBV-$basic_string@.c)
 * Callees:
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x18000B554 (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     __security_check_cookie @ 0x18000B650 (__security_check_cookie.c)
 *     ??2@YAPEAX_K@Z @ 0x18000B974 (--2@YAPEAX_K@Z.c)
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180013B94 (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?assign@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAAEAV12@QEB_W_K@Z @ 0x18003F608 (-assign@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAAEAV12@QEB_W_K@Z.c)
 *     ?IsTestHookEnabled@General@Utils@Diagnostics@Microsoft@@SA_NV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x180043770 (-IsTestHookEnabled@General@Utils@Diagnostics@Microsoft@@SA_NV-$basic_string_view@_WU-$char_trait.c)
 *     ?WaitOrTimeout@Os@Utils@Diagnostics@Microsoft@@SA_NPEAXK@Z @ 0x1800458D8 (-WaitOrTimeout@Os@Utils@Diagnostics@Microsoft@@SA_NPEAXK@Z.c)
 *     ?Throw_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x180045C44 (-Throw_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 *     ?try_create@?$event_t@V?$unique_storage@U?$resource_policy@PEAXP6AXPEAX@Z$1?CloseHandle@details@wil@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAXPEAX$0A@$$T@details@wil@@@details@wil@@Uerr_exception_policy@3@@wil@@QEAA_NW4EventOptions@2@PEB_WPEAU_SECURITY_ATTRIBUTES@@PEA_N@Z @ 0x180046178 (-try_create@-$event_t@V-$unique_storage@U-$resource_policy@PEAXP6AXPEAX@Z$1-CloseHandle@details@.c)
 *     ?GUIDFromString@String@Utils@Diagnostics@Microsoft@@SAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEAU_GUID@@_N@Z @ 0x1800A444C (-GUIDFromString@String@Utils@Diagnostics@Microsoft@@SAJV-$basic_string_view@_WU-$char_traits@_W@.c)
 *     ?CloseCmsContainer@wilp@@YAXPEAX@Z @ 0x1800CB6A4 (-CloseCmsContainer@wilp@@YAXPEAX@Z.c)
 *     ?RegisterEscalationDataRequest@AgentManager@Diagnostics@Microsoft@@QEAA_NAEBU_GUID@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@V?$shared_ptr@UEscalationDataRequest@Diagnostics@Microsoft@@@6@@Z @ 0x1800CE068 (-RegisterEscalationDataRequest@AgentManager@Diagnostics@Microsoft@@QEAA_NAEBU_GUID@@V-$basic_str.c)
 *     ??0EscalationDataRequest@Diagnostics@Microsoft@@QEAA@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x180257030 (--0EscalationDataRequest@Diagnostics@Microsoft@@QEAA@V-$basic_string_view@_WU-$char_traits@_W@st.c)
 *     ?CloseCmsActivity@wilp@@YAXPEAX@Z @ 0x180257240 (-CloseCmsActivity@wilp@@YAXPEAX@Z.c)
 */

// Hidden C++ exception states: #wind=2
char __fastcall Microsoft::Diagnostics::GetAgentDiagnosticsActionDef::SetAgentDataRequest(
        __int64 a1,
        _OWORD *a2,
        const void **a3,
        __int128 *a4)
{
  _QWORD *v6; // r15
  _DWORD *v7; // rdi
  std::_Ref_count_base *v8; // rcx
  __int64 v9; // rcx
  _QWORD *v10; // rax
  __int64 v11; // r8
  char result; // al
  _QWORD *v13; // rax
  int v14; // eax
  _QWORD *v15; // rdi
  wilp *v16; // rsi
  DWORD LastError; // ebx
  void *v18; // rdx
  int v19; // eax
  const char *v20; // r9
  wilp *v21; // r15
  DWORD v22; // ebx
  void *v23; // rdx
  int started; // eax
  const char *v25; // r9
  _DWORD *v26; // [rsp+30h] [rbp-A9h] BYREF
  __int128 v27; // [rsp+38h] [rbp-A1h] BYREF
  __int128 v28; // [rsp+50h] [rbp-89h]
  __int128 v29; // [rsp+60h] [rbp-79h]
  __int64 v30; // [rsp+70h] [rbp-69h]
  __int128 v31; // [rsp+80h] [rbp-59h] BYREF
  __int128 v32; // [rsp+90h] [rbp-49h] BYREF
  __int128 v33; // [rsp+A0h] [rbp-39h] BYREF
  __int128 v34; // [rsp+B0h] [rbp-29h] BYREF
  char *v35; // [rsp+C0h] [rbp-19h]
  std::_Ref_count_base *v36; // [rsp+D8h] [rbp-1h]
  CLSID v37; // [rsp+E0h] [rbp+7h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+138h] [rbp+5Fh]

  v30 = -2LL;
  *(_OWORD *)(a1 + 120) = *a2;
  v6 = (_QWORD *)(a1 + 136);
  std::wstring::assign((char *)(a1 + 136), *a3, _mm_srli_si128(*(__m128i *)a3, 8).m128i_u64[0]);
  v7 = operator new(0x58uLL);
  v26 = v7;
  v7[2] = 1;
  v7[3] = 1;
  *(_QWORD *)v7 = &std::_Ref_count_obj<Microsoft::Diagnostics::EscalationDataRequest>::`vftable';
  v31 = *a4;
  Microsoft::Diagnostics::EscalationDataRequest::EscalationDataRequest((__int64)(v7 + 4), (const void **)&v31);
  v35 = (char *)(v7 + 4);
  *(_QWORD *)(a1 + 104) = v7 + 4;
  v36 = *(std::_Ref_count_base **)(a1 + 112);
  v8 = v36;
  *(_QWORD *)(a1 + 112) = v7;
  if ( v8 )
    std::_Ref_count_base::_Decref(v8);
  v9 = (__int64)*(&xmmword_180386420 + 1);
  v10 = v6;
  if ( v6[3] >= 8uLL )
    v10 = (_QWORD *)*v6;
  *(_QWORD *)&v28 = v10;
  *((_QWORD *)&v28 + 1) = v6[2];
  v32 = v28;
  v27 = 0LL;
  v11 = *(_QWORD *)(a1 + 112);
  if ( v11 )
  {
    _InterlockedIncrement((volatile signed __int32 *)(v11 + 8));
    v11 = *(_QWORD *)(a1 + 112);
  }
  *(_QWORD *)&v27 = *(_QWORD *)(a1 + 104);
  *((_QWORD *)&v27 + 1) = v11;
  if ( !Microsoft::Diagnostics::AgentManager::RegisterEscalationDataRequest(v9, a1 + 120, &v32, &v27) )
  {
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      90LL,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\getagentdiagnostics.cpp",
      (const char *)0x800700B7LL);
    __debugbreak();
  }
  v33 = *(_OWORD *)&off_1802A3B70;
  result = Microsoft::Diagnostics::Utils::General::IsTestHookEnabled(&v33);
  if ( !result )
  {
    v37 = GUID_NULL;
    v13 = v6;
    if ( v6[3] >= 8uLL )
      v13 = (_QWORD *)*v6;
    *(_QWORD *)&v29 = v13;
    *((_QWORD *)&v29 + 1) = v6[2];
    v34 = v29;
    v14 = Microsoft::Diagnostics::Utils::String::GUIDFromString(&v34, &v37, 0);
    if ( v14 < 0 )
    {
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        100LL,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\getagentdiagnostics.cpp",
        (const char *)(unsigned int)v14);
      __debugbreak();
    }
    v15 = (_QWORD *)(a1 + 176);
    v16 = *(wilp **)(a1 + 176);
    if ( v16 )
    {
      LastError = GetLastError();
      wilp::CloseCmsContainer(v16, v18);
      SetLastError(LastError);
    }
    *v15 = 0LL;
    v19 = CmsOpenContainer(
            &v37,
            L"UtcDiagnosticEscalation",
            Microsoft::Diagnostics::GetAgentDiagnosticsActionDef::ContainerNotificationCallback,
            a1,
            v15);
    if ( v19 < 0 )
    {
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        106LL,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\getagentdiagnostics.cpp",
        (const char *)(unsigned int)v19);
      __debugbreak();
    }
    if ( !wil::event_t<wil::details::unique_storage<wil::details::resource_policy<void *,void (*)(void *),&void wil::details::CloseHandle(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>,wil::err_exception_policy>::try_create(
            (void **)(a1 + 168),
            0,
            0LL,
            0LL,
            0LL) )
    {
      wil::details::in1diag3::Throw_GetLastError(
        retaddr,
        (void *)0x152F,
        (__int64)"internal\\sdk\\inc\\wil\\opensource\\wil\\result_macros.h",
        v20);
      __debugbreak();
    }
    LODWORD(v26) = 0;
    v21 = *(wilp **)(a1 + 184);
    if ( v21 )
    {
      v22 = GetLastError();
      wilp::CloseCmsActivity(v21, v23);
      SetLastError(v22);
    }
    *(_QWORD *)(a1 + 184) = 0LL;
    started = CmsStartActivityAsync(
                *v15,
                &v26,
                Microsoft::Diagnostics::GetAgentDiagnosticsActionDef::ContainerActivityNotificationCallback,
                a1,
                a1 + 184);
    if ( started < 0 )
    {
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        114LL,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\getagentdiagnostics.cpp",
        (const char *)(unsigned int)started);
      __debugbreak();
    }
    result = Microsoft::Diagnostics::Utils::Os::WaitOrTimeout(*(void **)(a1 + 168), 0x2710u);
    if ( !result )
    {
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        117LL,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\getagentdiagnostics.cpp",
        (const char *)0x800705B4LL);
      __debugbreak();
    }
    v25 = (const char *)*(unsigned int *)(a1 + 192);
    if ( (int)v25 < 0 )
    {
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        119LL,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\getagentdiagnostics.cpp",
        v25);
      __debugbreak();
    }
  }
  return result;
}
