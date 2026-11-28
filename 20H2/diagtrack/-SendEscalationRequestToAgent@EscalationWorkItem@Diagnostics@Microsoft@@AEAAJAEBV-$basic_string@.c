/*
 * XREFs of ?SendEscalationRequestToAgent@EscalationWorkItem@Diagnostics@Microsoft@@AEAAJAEBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEBUAgentEscalationRequestMessage@23@AEAV?$vector@V?$shared_ptr@$$CBVIActionDef@Diagnostics@Microsoft@@@std@@V?$allocator@V?$shared_ptr@$$CBVIActionDef@Diagnostics@Microsoft@@@std@@@2@@5@AEAVEscalationWorkItemState@23@@Z @ 0x1801FB86C
 * Callers:
 *     ?SendEscalationRequestsToAgents@EscalationWorkItem@Diagnostics@Microsoft@@AEAA?AV?$vector@V?$shared_ptr@$$CBVIActionDef@Diagnostics@Microsoft@@@std@@V?$allocator@V?$shared_ptr@$$CBVIActionDef@Diagnostics@Microsoft@@@std@@@2@@std@@AEAVEscalationWorkItemState@23@@Z @ 0x1801FBCC0 (-SendEscalationRequestsToAgents@EscalationWorkItem@Diagnostics@Microsoft@@AEAA-AV-$vector@V-$sha.c)
 * Callees:
 *     _tlgKeywordOn @ 0x180001010 (_tlgKeywordOn.c)
 *     ??$Write@U?$_tlgWrapSz@_W@@U?$_tlgWrapperByRef@$0BA@@@U2@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapSz@_W@@AEBU?$_tlgWrapperByRef@$0BA@@@4@Z @ 0x18000965C (--$Write@U-$_tlgWrapSz@_W@@U-$_tlgWrapperByRef@$0BA@@@U2@@-$_tlgWriteTemplate@$$A6AJPEBU_tlgProv.c)
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x1800218E0 (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ??HDiagnostics@Microsoft@@YA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$basic_string_view@_WU?$char_traits@_W@std@@@3@$$QEAV23@@Z @ 0x18002DA8C (--HDiagnostics@Microsoft@@YA-AV-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@V.c)
 *     ??$?H_WU?$char_traits@_W@std@@V?$allocator@_W@1@@std@@YA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@0@$$QEAV10@AEBV10@@Z @ 0x18002DAE4 (--$-H_WU-$char_traits@_W@std@@V-$allocator@_W@1@@std@@YA-AV-$basic_string@_WU-$char_ea_18002DAE4.c)
 *     ??$assign@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@X@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAAEAV01@AEBV?$basic_string_view@_WU?$char_traits@_W@std@@@1@@Z @ 0x180032A00 (--$assign@V-$basic_string_view@_WU-$char_traits@_W@std@@@std@@X@-$basic_string@_WU-$char_traits@.c)
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAAXXZ @ 0x18003C240 (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@AEAAXXZ.c)
 *     ??0?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@QEB_W@Z @ 0x180044518 (--0-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAA@QEB_W@Z.c)
 *     ??1?$unique_storage@U?$handle_invalid_resource_policy@P6AHPEAX@Z$1?CloseHandle@@YAH0@Z@details@wil@@@details@wil@@IEAA@XZ @ 0x18005CE0C (--1-$unique_storage@U-$handle_invalid_resource_policy@P6AHPEAX@Z$1-CloseHandle@@YAH0@Z@details@w.c)
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800742EC (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?AppendPath@String@Utils@Diagnostics@Microsoft@@SAJAEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$basic_string_view@_WU?$char_traits@_W@std@@@6@@Z @ 0x1800957E0 (-AppendPath@String@Utils@Diagnostics@Microsoft@@SAJAEAV-$basic_string@_WU-$char_traits@_W@std@@V.c)
 *     ?push_back@?$vector@V?$shared_ptr@$$CBVIActionDef@Diagnostics@Microsoft@@@std@@V?$allocator@V?$shared_ptr@$$CBVIActionDef@Diagnostics@Microsoft@@@std@@@2@@std@@QEAAX$$QEAV?$shared_ptr@$$CBVIActionDef@Diagnostics@Microsoft@@@2@@Z @ 0x18012D730 (-push_back@-$vector@V-$shared_ptr@$$CBVIActionDef@Diagnostics@Microsoft@@@std@@V-$allocator@V-$s.c)
 *     __security_check_cookie @ 0x180154900 (__security_check_cookie.c)
 *     ?SendEscalationRequestMessageToAgent@AgentManager@Diagnostics@Microsoft@@QEAAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEBVJsonBuilder@@@Z @ 0x1801B95B8 (-SendEscalationRequestMessageToAgent@AgentManager@Diagnostics@Microsoft@@QEAAJV-$basic_string_vi.c)
 *     ??$make_shared@VGetAgentDiagnosticsActionDef@Diagnostics@Microsoft@@$$V@std@@YA?AV?$shared_ptr@VGetAgentDiagnosticsActionDef@Diagnostics@Microsoft@@@0@XZ @ 0x1801F4270 (--$make_shared@VGetAgentDiagnosticsActionDef@Diagnostics@Microsoft@@$$V@std@@YA-AV-$shared_ptr@V.c)
 *     ?CreateActionDirectory@EscalationWorkItem@Diagnostics@Microsoft@@AEAAJAEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEBVIActionDef@23@_NAEBVEscalationWorkItemState@23@AEAV?$unique_any_t@V?$unique_storage@U?$handle_invalid_resource_policy@P6AHPEAX@Z$1?CloseHandle@@YAH0@Z@details@wil@@@details@wil@@@wil@@@Z @ 0x1801F6D14 (-CreateActionDirectory@EscalationWorkItem@Diagnostics@Microsoft@@AEAAJAEAV-$basic_string@_WU-$ch.c)
 *     ?SetAgentDataRequest@GetAgentDiagnosticsActionDef@Diagnostics@Microsoft@@QEAAXAEBU_GUID@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@1@Z @ 0x180278244 (-SetAgentDataRequest@GetAgentDiagnosticsActionDef@Diagnostics@Microsoft@@QEAAXAEBU_GUID@@V-$basi.c)
 *     _guard_dispatch_icall_nop @ 0x1802A89D0 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=9
__int64 __fastcall Microsoft::Diagnostics::EscalationWorkItem::SendEscalationRequestToAgent(
        __int64 a1,
        _QWORD *a2,
        __int64 a3,
        __int64 *a4,
        _QWORD *a5)
{
  _QWORD *v7; // rbx
  __int64 v9; // r8
  __int64 v10; // r9
  char **v11; // rax
  char **v12; // rax
  int ActionDirectory; // eax
  __int64 v14; // r8
  __int64 v15; // r9
  int appended; // eax
  wil::details::in1diag3 *v17; // rcx
  char **v18; // rax
  __int64 v19; // rcx
  _QWORD *v20; // rax
  __int64 v21; // rdx
  __int64 v22; // rcx
  __int64 v23; // r8
  __int64 v24; // r9
  const wchar_t *v25; // rax
  __int64 v26; // rax
  int v27; // eax
  wil::details::in1diag3 *v28; // rcx
  __int64 v29; // rdx
  std::_Ref_count_base *v30; // rax
  std::_Ref_count_base *v31; // rcx
  __int64 result; // rax
  int v33; // ebx
  __int64 v34; // rdi
  __int64 v35; // r8
  __int64 v36; // r9
  const wchar_t *v37; // rcx
  char v38[8]; // [rsp+50h] [rbp-1F8h] BYREF
  __int64 v39; // [rsp+58h] [rbp-1F0h] BYREF
  __int64 v40; // [rsp+60h] [rbp-1E8h] BYREF
  std::_Ref_count_base *v41; // [rsp+68h] [rbp-1E0h]
  int v42; // [rsp+70h] [rbp-1D8h] BYREF
  __int64 v43; // [rsp+78h] [rbp-1D0h]
  __int64 v44; // [rsp+80h] [rbp-1C8h] BYREF
  __int64 v45; // [rsp+88h] [rbp-1C0h] BYREF
  const wchar_t *v46; // [rsp+90h] [rbp-1B8h] BYREF
  __int64 v47; // [rsp+98h] [rbp-1B0h]
  const wchar_t *v48; // [rsp+A0h] [rbp-1A8h]
  __int64 v49; // [rsp+A8h] [rbp-1A0h] BYREF
  __int64 v50; // [rsp+B0h] [rbp-198h] BYREF
  const wchar_t *v51; // [rsp+B8h] [rbp-190h] BYREF
  __int64 v52; // [rsp+C0h] [rbp-188h] BYREF
  std::_Ref_count_base *v53; // [rsp+C8h] [rbp-180h]
  __m128i v54; // [rsp+D0h] [rbp-178h]
  __m128i v55; // [rsp+E0h] [rbp-168h]
  __int128 v56; // [rsp+F0h] [rbp-158h]
  __int128 v57; // [rsp+100h] [rbp-148h]
  __int128 v58; // [rsp+110h] [rbp-138h]
  __m128i v59; // [rsp+120h] [rbp-128h] BYREF
  __m128i v60; // [rsp+130h] [rbp-118h] BYREF
  __m128i v61; // [rsp+140h] [rbp-108h] BYREF
  __int128 v62; // [rsp+150h] [rbp-F8h] BYREF
  __int128 v63; // [rsp+160h] [rbp-E8h] BYREF
  __int128 v64; // [rsp+170h] [rbp-D8h] BYREF
  char *v65[2]; // [rsp+180h] [rbp-C8h] BYREF
  __m128i si128; // [rsp+190h] [rbp-B8h]
  char *v67[4]; // [rsp+1A0h] [rbp-A8h] BYREF
  char *v68[4]; // [rsp+1C0h] [rbp-88h] BYREF
  char *Src[4]; // [rsp+1E0h] [rbp-68h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+248h] [rbp+0h]

  v7 = a2;
  v47 = a1;
  v48 = (const wchar_t *)a2;
  v43 = a3;
  try
  {
    std::make_shared<Microsoft::Diagnostics::GetAgentDiagnosticsActionDef,>(&v40);
    std::wstring::wstring(v68, L"_", v9, v10);
    v59 = *(__m128i *)&Microsoft::Diagnostics::GetAgentDiagnosticsActionDef::k_getAgentDiagnosticsActionName;
    v11 = Microsoft::Diagnostics::operator+(Src, &v59, v68);
    std::operator+<wchar_t>((__int64)v67, v11, v7);
    std::wstring::_Tidy_deallocate(Src);
    std::wstring::_Tidy_deallocate(v68);
    v12 = v67;
    if ( v67[3] >= (char *)8 )
      v12 = (char **)v67[0];
    v54.m128i_i64[0] = (__int64)v12;
    v54.m128i_i64[1] = (__int64)v67[2];
    v60 = v54;
    std::wstring::assign<std::wstring_view,void>((void **)(v40 + 64), &v60);
    *(_BYTE *)(v40 + 56) = *(_BYTE *)(a3 + 40);
    si128 = _mm_load_si128((const __m128i *)&_xmm);
    LOWORD(v65[0]) = 0;
    v39 = -1LL;
    ActionDirectory = Microsoft::Diagnostics::EscalationWorkItem::CreateActionDirectory(
                        a1,
                        (char *)v65,
                        v40,
                        1,
                        a5,
                        (void **)&v39);
    if ( ActionDirectory < 0 )
    {
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        1841LL,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\base\\escalationworkitem.cpp",
        (const char *)(unsigned int)ActionDirectory);
    }
    else
    {
      v55.m128i_i64[0] = (__int64)L"AgentDiagnostics.zip";
      v55.m128i_i64[1] = 20LL;
      v61 = v55;
      appended = Microsoft::Diagnostics::Utils::String::AppendPath(v65, &v61, v14, v15);
      v17 = retaddr;
      if ( appended >= 0 )
      {
        v18 = v65;
        if ( si128.m128i_i64[1] >= 8uLL )
          v18 = (char **)v65[0];
        *(_QWORD *)&v56 = v18;
        *((_QWORD *)&v56 + 1) = si128.m128i_i64[0];
        v19 = v7[2];
        v20 = v7;
        if ( v7[3] >= 8uLL )
          v20 = (_QWORD *)*v7;
        *(_QWORD *)&v57 = v20;
        *((_QWORD *)&v57 + 1) = v19;
        v21 = *(_QWORD *)(a1 + 600) + 12LL;
        v62 = v56;
        v63 = v57;
        Microsoft::Diagnostics::GetAgentDiagnosticsActionDef::SetAgentDataRequest(v40, v21, &v63, &v62);
        if ( *(_DWORD *)&CallbackContext > 4u && tlgKeywordOn((__int64)&CallbackContext, 32772LL) )
        {
          v44 = *(_QWORD *)(a1 + 600) + 12LL;
          v45 = (*(__int64 (__fastcall **)(_QWORD))(**(_QWORD **)(a1 + 8) + 72LL))(*(_QWORD *)(a1 + 8));
          v25 = (const wchar_t *)v7;
          if ( v7[3] >= 8uLL )
            v25 = (const wchar_t *)*v7;
          v46 = v25;
          _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<wchar_t>,_tlgWrapperByRef<16>,_tlgWrapperByRef<16>>(
            v22,
            byte_18032D125,
            v23,
            v24,
            &v46,
            &v45,
            &v44);
        }
        v26 = v7[2];
        if ( v7[3] >= 8uLL )
          v7 = (_QWORD *)*v7;
        *(_QWORD *)&v58 = v7;
        *((_QWORD *)&v58 + 1) = v26;
        v64 = v58;
        v27 = Microsoft::Diagnostics::AgentManager::SendEscalationRequestMessageToAgent(
                (__int64)xmmword_180385AA0,
                &v64,
                a3);
        v28 = retaddr;
        if ( v27 >= 0 )
        {
          v29 = v40;
          v30 = v41;
          if ( v41 )
          {
            _InterlockedIncrement((volatile signed __int32 *)v41 + 2);
            v30 = v41;
          }
          v52 = v29;
          v53 = v30;
          std::vector<std::shared_ptr<Microsoft::Diagnostics::IActionDef const>>::push_back(a4, &v52);
          if ( v53 )
            std::_Ref_count_base::_Decref(v53);
          wil::details::unique_storage<wil::details::handle_invalid_resource_policy<int (*)(void *),&int CloseHandle(void *)>>::~unique_storage<wil::details::handle_invalid_resource_policy<int (*)(void *),&int CloseHandle(void *)>>((void **)&v39);
          std::wstring::_Tidy_deallocate(v65);
          std::wstring::_Tidy_deallocate(v67);
          v31 = v41;
          if ( v41 )
            std::_Ref_count_base::_Decref(v41);
          return 0LL;
        }
LABEL_27:
        wil::details::in1diag3::Throw_Hr(
          v28,
          1859LL,
          (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\base\\escalationworkitem.cpp",
          (const char *)(unsigned int)v27);
        JUMPOUT(0x1801FBCB6LL);
      }
    }
    wil::details::in1diag3::Throw_Hr(
      v17,
      1847LL,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\base\\escalationworkitem.cpp",
      (const char *)(unsigned int)appended);
    goto LABEL_27;
  }
  catch ( ... )
  {
    v33 = wil::ResultFromCaughtException(v31);
    LODWORD(v39) = v33;
    if ( *(_DWORD *)&CallbackContext > 4u && tlgKeywordOn((__int64)&CallbackContext, 32772LL) )
    {
      v42 = v33;
      v34 = v43;
      v38[0] = *(_BYTE *)(v43 + 40);
      v49 = *(_QWORD *)(v47 + 600) + 12LL;
      v50 = (*(__int64 (__fastcall **)(_QWORD))(**(_QWORD **)(v47 + 8) + 72LL))(*(_QWORD *)(v47 + 8));
      v37 = v48;
      if ( *((_QWORD *)v48 + 3) >= 8uLL )
        v37 = *(const wchar_t **)v48;
      v51 = v37;
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<wchar_t>,_tlgWrapperByRef<16>,_tlgWrapperByRef<16>,_tlgWrapperByVal<1>,_tlgWrapperByVal<4>>(
        (__int64)v37,
        byte_18032D09A,
        v35,
        v36,
        &v51,
        &v50,
        &v49,
        (__int64)v38,
        (__int64)&v42);
    }
    else
    {
      v34 = v43;
    }
    if ( !*(_BYTE *)(v34 + 40) )
    {
      if ( v33 < 0 )
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x758,
          (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\base\\escalationworkitem.cpp",
          (const char *)(unsigned int)v33);
      return (unsigned int)v39;
    }
    return 0LL;
  }
  return result;
}
