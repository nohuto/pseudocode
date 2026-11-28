/*
 * XREFs of ?SendEscalationRequestToAgent@EscalationWorkItem@Diagnostics@Microsoft@@AEAAJAEBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEBUAgentEscalationRequestMessage@23@AEAV?$vector@V?$shared_ptr@$$CBVIActionDef@Diagnostics@Microsoft@@@std@@V?$allocator@V?$shared_ptr@$$CBVIActionDef@Diagnostics@Microsoft@@@std@@@2@@5@AEAVEscalationWorkItemState@23@@Z @ 0x180025B8C
 * Callers:
 *     ?SendEscalationRequestsToAgents@EscalationWorkItem@Diagnostics@Microsoft@@AEAA?AV?$vector@V?$shared_ptr@$$CBVIActionDef@Diagnostics@Microsoft@@@std@@V?$allocator@V?$shared_ptr@$$CBVIActionDef@Diagnostics@Microsoft@@@std@@@2@@std@@AEAVEscalationWorkItemState@23@@Z @ 0x180026130 (-SendEscalationRequestsToAgents@EscalationWorkItem@Diagnostics@Microsoft@@AEAA-AV-$vector@V-$sha.c)
 * Callees:
 *     ??1?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@XZ @ 0x180002A50 (--1-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAA@XZ.c)
 *     ??0?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@QEB_W@Z @ 0x180003810 (--0-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAA@QEB_W@Z.c)
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x18000B554 (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     __security_check_cookie @ 0x18000B650 (__security_check_cookie.c)
 *     ??2@YAPEAX_K@Z @ 0x18000B974 (--2@YAPEAX_K@Z.c)
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180013B94 (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?CreateActionDirectory@EscalationWorkItem@Diagnostics@Microsoft@@AEAAJAEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEBVIActionDef@23@_NAEBVEscalationWorkItemState@23@AEAV?$unique_any_t@V?$unique_storage@U?$handle_invalid_resource_policy@P6AHPEAX@Z$1?CloseHandle@@YAH0@Z@details@wil@@@details@wil@@@wil@@@Z @ 0x180024AA0 (-CreateActionDirectory@EscalationWorkItem@Diagnostics@Microsoft@@AEAAJAEAV-$basic_string@_WU-$ch.c)
 *     _guard_dispatch_icall_nop @ 0x18002E1A0 (_guard_dispatch_icall_nop.c)
 *     ?assign@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAAEAV12@QEB_W_K@Z @ 0x18003F608 (-assign@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAAEAV12@QEB_W_K@Z.c)
 *     ??1?$unique_any_t@V?$unique_storage@U?$handle_invalid_resource_policy@P6AHPEAX@Z$1?CloseHandle@@YAH0@Z@details@wil@@@details@wil@@@wil@@QEAA@XZ @ 0x180041E38 (--1-$unique_any_t@V-$unique_storage@U-$handle_invalid_resource_policy@P6AHPEAX@Z$1-CloseHandle@@.c)
 *     ??B?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEBA?AV?$basic_string_view@_WU?$char_traits@_W@std@@@1@XZ @ 0x18004205C (--B-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEBA-AV-$basic_string_view@_W.c)
 *     _TlgCreateWsz @ 0x180046B88 (_TlgCreateWsz.c)
 *     _TlgKeywordOn @ 0x180046C5C (_TlgKeywordOn.c)
 *     _TlgWrite @ 0x180046C84 (_TlgWrite.c)
 *     ??$?H_WU?$char_traits@_W@std@@V?$allocator@_W@1@@std@@YA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@0@$$QEAV10@AEBV10@@Z @ 0x180057840 (--$-H_WU-$char_traits@_W@std@@V-$allocator@_W@1@@std@@YA-AV-$basic_string@_WU-$char_ea_180057840.c)
 *     ??HDiagnostics@Microsoft@@YA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$basic_string_view@_WU?$char_traits@_W@std@@@3@$$QEAV23@@Z @ 0x18005A460 (--HDiagnostics@Microsoft@@YA-AV-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@V.c)
 *     ?AppendPath@String@Utils@Diagnostics@Microsoft@@SAJAEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$basic_string_view@_WU?$char_traits@_W@std@@@6@@Z @ 0x1800BB508 (-AppendPath@String@Utils@Diagnostics@Microsoft@@SAJAEAV-$basic_string@_WU-$char_traits@_W@std@@V.c)
 *     ?SendEscalationRequestMessageToAgent@AgentManager@Diagnostics@Microsoft@@QEAAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEBVJsonBuilder@@@Z @ 0x1800CE810 (-SendEscalationRequestMessageToAgent@AgentManager@Diagnostics@Microsoft@@QEAAJV-$basic_string_vi.c)
 *     ??$emplace_back@V?$shared_ptr@$$CBVIActionDef@Diagnostics@Microsoft@@@std@@@?$vector@V?$shared_ptr@$$CBVIActionDef@Diagnostics@Microsoft@@@std@@V?$allocator@V?$shared_ptr@$$CBVIActionDef@Diagnostics@Microsoft@@@std@@@2@@std@@QEAAAEAV?$shared_ptr@$$CBVIActionDef@Diagnostics@Microsoft@@@1@$$QEAV21@@Z @ 0x1800F9F10 (--$emplace_back@V-$shared_ptr@$$CBVIActionDef@Diagnostics@Microsoft@@@std@@@-$vector@V-$shared_p.c)
 *     ??$?0$$V@?$_Ref_count_obj@VGetAgentDiagnosticsActionDef@Diagnostics@Microsoft@@@std@@QEAA@XZ @ 0x18013FCE4 (--$-0$$V@-$_Ref_count_obj@VGetAgentDiagnosticsActionDef@Diagnostics@Microsoft@@@std@@QEAA@XZ.c)
 *     ?SetAgentDataRequest@GetAgentDiagnosticsActionDef@Diagnostics@Microsoft@@QEAAXAEBU_GUID@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@1@Z @ 0x180257674 (-SetAgentDataRequest@GetAgentDiagnosticsActionDef@Diagnostics@Microsoft@@QEAAXAEBU_GUID@@V-$basi.c)
 */

// Hidden C++ exception states: #wind=9
__int64 __fastcall Microsoft::Diagnostics::EscalationWorkItem::SendEscalationRequestToAgent(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        __int64 a5)
{
  void *v9; // rax
  __int64 AgentDiagnosticsAction; // rbx
  __int64 v11; // rsi
  __int64 v12; // rax
  int ActionDirectory; // eax
  int appended; // eax
  wil::details::in1diag3 *v15; // rcx
  __int64 v16; // r8
  const WCHAR *v17; // rdx
  LPCGUID v18; // r8
  LPCGUID v19; // r9
  int v20; // eax
  wil::details::in1diag3 *v21; // rcx
  wil *v22; // rcx
  __int64 result; // rax
  unsigned int v24; // eax
  unsigned __int64 v25; // r9
  const WCHAR *v26; // rdx
  __int64 v27; // rbx
  __int64 v28; // rbx
  LPCGUID v29; // r8
  LPCGUID v30; // r9
  __int64 v31; // [rsp+30h] [rbp-288h] BYREF
  unsigned int v32; // [rsp+38h] [rbp-280h] BYREF
  __int64 v33; // [rsp+40h] [rbp-278h]
  __int64 v34; // [rsp+48h] [rbp-270h]
  __int64 v35; // [rsp+50h] [rbp-268h]
  __int64 v36; // [rsp+58h] [rbp-260h] BYREF
  std::_Ref_count_base *v37; // [rsp+60h] [rbp-258h]
  __int128 v38; // [rsp+70h] [rbp-248h]
  __int64 v39; // [rsp+80h] [rbp-238h]
  __int64 v40; // [rsp+88h] [rbp-230h]
  __int64 v41; // [rsp+90h] [rbp-228h]
  __int128 v42; // [rsp+A0h] [rbp-218h]
  __int128 v43; // [rsp+B0h] [rbp-208h] BYREF
  __int128 v44; // [rsp+C0h] [rbp-1F8h] BYREF
  __int128 v45; // [rsp+D0h] [rbp-1E8h] BYREF
  __int128 v46; // [rsp+E0h] [rbp-1D8h] BYREF
  char v47[16]; // [rsp+F0h] [rbp-1C8h] BYREF
  char v48[16]; // [rsp+100h] [rbp-1B8h] BYREF
  char v49[16]; // [rsp+110h] [rbp-1A8h] BYREF
  char v50[16]; // [rsp+120h] [rbp-198h] BYREF
  _WORD v51[8]; // [rsp+130h] [rbp-188h] BYREF
  __int64 v52; // [rsp+140h] [rbp-178h]
  __int64 v53; // [rsp+148h] [rbp-170h]
  char v54[32]; // [rsp+150h] [rbp-168h] BYREF
  _BYTE v55[32]; // [rsp+170h] [rbp-148h] BYREF
  _BYTE Src[32]; // [rsp+190h] [rbp-128h] BYREF
  __int64 v57; // [rsp+1B0h] [rbp-108h] BYREF
  _QWORD v58[3]; // [rsp+1D0h] [rbp-E8h] BYREF
  int v59; // [rsp+1E8h] [rbp-D0h]
  int v60; // [rsp+1ECh] [rbp-CCh]
  __int64 v61; // [rsp+1F0h] [rbp-C8h]
  int v62; // [rsp+1F8h] [rbp-C0h]
  int v63; // [rsp+1FCh] [rbp-BCh]
  __int64 v64; // [rsp+200h] [rbp-B8h]
  int v65; // [rsp+208h] [rbp-B0h]
  int v66; // [rsp+20Ch] [rbp-ACh]
  unsigned int *v67; // [rsp+210h] [rbp-A8h]
  int v68; // [rsp+218h] [rbp-A0h]
  int v69; // [rsp+21Ch] [rbp-9Ch]
  char pData[32]; // [rsp+220h] [rbp-98h] BYREF
  char v71[16]; // [rsp+240h] [rbp-78h] BYREF
  __int64 v72; // [rsp+250h] [rbp-68h]
  __int64 v73; // [rsp+258h] [rbp-60h]
  __int64 v74; // [rsp+260h] [rbp-58h]
  __int64 v75; // [rsp+268h] [rbp-50h]
  wil::details::in1diag3 *retaddr; // [rsp+2B8h] [rbp+0h]

  v41 = -2LL;
  v35 = a1;
  v34 = a2;
  v33 = a3;
  try
  {
    v9 = operator new(0xD8uLL);
    AgentDiagnosticsAction = std::_Ref_count_obj<Microsoft::Diagnostics::GetAgentDiagnosticsActionDef>::_Ref_count_obj<Microsoft::Diagnostics::GetAgentDiagnosticsActionDef>(v9);
    v11 = AgentDiagnosticsAction + 16;
    v39 = AgentDiagnosticsAction + 16;
    v40 = AgentDiagnosticsAction;
    std::wstring::wstring(v54, L"_");
    v42 = *(_OWORD *)&Microsoft::Diagnostics::GetAgentDiagnosticsActionDef::k_getAgentDiagnosticsActionName;
    v12 = Microsoft::Diagnostics::operator+(Src);
    std::operator+<wchar_t>(v55, v12, a2);
    std::wstring::~wstring((__int64)Src);
    std::wstring::~wstring((__int64)v54);
    std::wstring::operator std::wstring_view(v55, v47);
    std::wstring::assign((void *)(AgentDiagnosticsAction + 80));
    *(_BYTE *)(AgentDiagnosticsAction + 72) = *(_BYTE *)(a3 + 40);
    v52 = 0LL;
    v53 = 7LL;
    v51[0] = 0;
    v31 = -1LL;
    ActionDirectory = Microsoft::Diagnostics::EscalationWorkItem::CreateActionDirectory(
                        a1,
                        (__int64)v51,
                        AgentDiagnosticsAction + 16,
                        1,
                        a5,
                        (__int64)&v31);
    if ( ActionDirectory < 0 )
    {
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        1793LL,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\base\\escalationworkitem.cpp",
        (const char *)(unsigned int)ActionDirectory);
    }
    else
    {
      *(_QWORD *)&v38 = L"AgentDiagnostics.zip";
      *((_QWORD *)&v38 + 1) = 20LL;
      v43 = v38;
      appended = Microsoft::Diagnostics::Utils::String::AppendPath(v51, &v43);
      v15 = retaddr;
      if ( appended >= 0 )
      {
        v44 = *(_OWORD *)std::wstring::operator std::wstring_view(v51, v48);
        v45 = *(_OWORD *)std::wstring::operator std::wstring_view(a2, v49);
        Microsoft::Diagnostics::GetAgentDiagnosticsActionDef::SetAgentDataRequest(v11, v16 + 12, &v45, &v44);
        if ( hProvider > 4u && TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x8004uLL) )
        {
          v17 = (const WCHAR *)a2;
          if ( *(_QWORD *)(a2 + 24) >= 8uLL )
            v17 = *(const WCHAR **)a2;
          TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v71, v17);
          v72 = (*(__int64 (__fastcall **)(_QWORD))(**(_QWORD **)(a1 + 8) + 72LL))(*(_QWORD *)(a1 + 8));
          v73 = 16LL;
          v74 = *(_QWORD *)(a1 + 600) + 12LL;
          v75 = 16LL;
          TlgWrite((TraceLoggingHProvider)&hProvider, &unk_1802E315A, v18, v19, 5u, (EVENT_DATA_DESCRIPTOR *)pData);
        }
        v46 = *(_OWORD *)std::wstring::operator std::wstring_view(a2, v50);
        v20 = Microsoft::Diagnostics::AgentManager::SendEscalationRequestMessageToAgent(
                *(&xmmword_180386420 + 1),
                &v46,
                a3);
        v21 = retaddr;
        if ( v20 >= 0 )
        {
          if ( AgentDiagnosticsAction )
          {
            _InterlockedIncrement((volatile signed __int32 *)(AgentDiagnosticsAction + 8));
            v11 = v39;
          }
          v36 = v11;
          v37 = (std::_Ref_count_base *)AgentDiagnosticsAction;
          std::vector<std::shared_ptr<Microsoft::Diagnostics::IActionDef const>>::emplace_back<std::shared_ptr<Microsoft::Diagnostics::IActionDef const>>(
            a4,
            &v36);
          if ( v37 )
            std::_Ref_count_base::_Decref(v37);
          wil::unique_any_t<wil::details::unique_storage<wil::details::handle_invalid_resource_policy<int (*)(void *),&int CloseHandle(void *)>>>::~unique_any_t<wil::details::unique_storage<wil::details::handle_invalid_resource_policy<int (*)(void *),&int CloseHandle(void *)>>>(&v31);
          std::wstring::~wstring((__int64)v51);
          std::wstring::~wstring((__int64)v55);
          if ( AgentDiagnosticsAction )
            std::_Ref_count_base::_Decref((std::_Ref_count_base *)AgentDiagnosticsAction);
          return 0LL;
        }
LABEL_19:
        wil::details::in1diag3::Throw_Hr(
          v21,
          1811LL,
          (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\base\\escalationworkitem.cpp",
          (const char *)(unsigned int)v20);
        JUMPOUT(0x180025F7ELL);
      }
    }
    wil::details::in1diag3::Throw_Hr(
      v15,
      1799LL,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\base\\escalationworkitem.cpp",
      (const char *)(unsigned int)appended);
    goto LABEL_19;
  }
  catch ( ... )
  {
    v24 = wil::ResultFromCaughtException(v22);
    v25 = v24;
    v32 = v24;
    if ( hProvider > 4u && TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x8004uLL) )
    {
      v26 = (const WCHAR *)v34;
      if ( *(_QWORD *)(v34 + 24) >= 8uLL )
        v26 = *(const WCHAR **)v34;
      TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v58, v26);
      v27 = v35;
      v58[2] = (*(__int64 (__fastcall **)(_QWORD))(**(_QWORD **)(v27 + 8) + 72LL))(*(_QWORD *)(v27 + 8));
      v59 = 16;
      v60 = 0;
      v61 = *(_QWORD *)(v27 + 600) + 12LL;
      v62 = 16;
      v63 = 0;
      v28 = v33;
      v64 = v33 + 40;
      v65 = 1;
      v66 = 0;
      v67 = &v32;
      v68 = 4;
      v69 = 0;
      TlgWrite((TraceLoggingHProvider)&hProvider, &unk_1802E30CF, v29, v30, 7u, (EVENT_DATA_DESCRIPTOR *)&v57);
      v25 = v32;
    }
    else
    {
      v28 = v33;
    }
    if ( !*(_BYTE *)(v28 + 40) )
    {
      LODWORD(v31) = v25;
      if ( (v25 & 0x80000000) != 0LL )
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x728,
          (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\base\\escalationworkitem.cpp",
          (const char *)v25);
      return (unsigned int)v31;
    }
    return 0LL;
  }
  return result;
}
