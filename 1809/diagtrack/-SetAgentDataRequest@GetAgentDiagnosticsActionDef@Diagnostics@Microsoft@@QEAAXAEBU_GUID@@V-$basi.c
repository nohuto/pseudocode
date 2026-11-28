/*
 * XREFs of ?SetAgentDataRequest@GetAgentDiagnosticsActionDef@Diagnostics@Microsoft@@QEAAXAEBU_GUID@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@1@Z @ 0x1801494E4
 * Callers:
 *     ?SendEscalationRequestToAgent@EscalationWorkItem@Diagnostics@Microsoft@@AEAAJAEBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEBUAgentEscalationRequestMessage@23@AEAV?$vector@V?$shared_ptr@$$CBVIActionDef@Diagnostics@Microsoft@@@std@@V?$allocator@V?$shared_ptr@$$CBVIActionDef@Diagnostics@Microsoft@@@std@@@2@@5@AEAVEscalationWorkItemState@23@@Z @ 0x180024684 (-SendEscalationRequestToAgent@EscalationWorkItem@Diagnostics@Microsoft@@AEAAJAEBV-$basic_string@.c)
 * Callees:
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x18000B46C (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ??2@YAPEAX_K@Z @ 0x18000B854 (--2@YAPEAX_K@Z.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180012B7C (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?assign@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAAEAV12@QEB_W_K@Z @ 0x18003DEC4 (-assign@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAAEAV12@QEB_W_K@Z.c)
 *     ?RegisterEscalationDataRequest@AgentManager@Diagnostics@Microsoft@@QEAA_NAEBU_GUID@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@V?$shared_ptr@UEscalationDataRequest@Diagnostics@Microsoft@@@6@@Z @ 0x1800D83C8 (-RegisterEscalationDataRequest@AgentManager@Diagnostics@Microsoft@@QEAA_NAEBU_GUID@@V-$basic_str.c)
 *     ??0EscalationDataRequest@Diagnostics@Microsoft@@QEAA@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x180141670 (--0EscalationDataRequest@Diagnostics@Microsoft@@QEAA@V-$basic_string_view@_WU-$char_traits@_W@st.c)
 */

// Hidden C++ exception states: #wind=2
void __fastcall Microsoft::Diagnostics::GetAgentDiagnosticsActionDef::SetAgentDataRequest(
        __int64 a1,
        _OWORD *a2,
        const void **a3,
        __m128i *a4)
{
  _QWORD *v6; // r14
  std::_Ref_count_base *v7; // rcx
  __int64 v8; // rcx
  _QWORD *v9; // rax
  __int128 v10; // [rsp+28h] [rbp-48h] BYREF
  __int128 v11; // [rsp+40h] [rbp-30h]
  __m128i v12; // [rsp+50h] [rbp-20h] BYREF
  __int128 v13; // [rsp+60h] [rbp-10h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+98h] [rbp+28h]
  _DWORD *v15; // [rsp+A0h] [rbp+30h]

  *(_OWORD *)(a1 + 120) = *a2;
  v6 = (_QWORD *)(a1 + 136);
  std::wstring::assign((char *)(a1 + 136), *a3, _mm_srli_si128(*(__m128i *)a3, 8).m128i_u64[0]);
  v15 = operator new(0x58uLL);
  v15[2] = 1;
  v15[3] = 1;
  *(_QWORD *)v15 = &std::_Ref_count_obj<Microsoft::Diagnostics::EscalationDataRequest>::`vftable';
  v12 = *a4;
  Microsoft::Diagnostics::EscalationDataRequest::EscalationDataRequest((__int64)(v15 + 4), &v12);
  *(_QWORD *)(a1 + 104) = v15 + 4;
  v7 = *(std::_Ref_count_base **)(a1 + 112);
  *(_QWORD *)(a1 + 112) = v15;
  if ( v7 )
    std::_Ref_count_base::_Decref(v7);
  v10 = 0LL;
  v8 = *(_QWORD *)(a1 + 112);
  if ( v8 )
  {
    _InterlockedIncrement((volatile signed __int32 *)(v8 + 8));
    v8 = *(_QWORD *)(a1 + 112);
  }
  *(_QWORD *)&v10 = *(_QWORD *)(a1 + 104);
  *((_QWORD *)&v10 + 1) = v8;
  v9 = v6;
  if ( v6[3] >= 8uLL )
    v9 = (_QWORD *)*v6;
  *(_QWORD *)&v11 = v9;
  *((_QWORD *)&v11 + 1) = v6[2];
  v13 = v11;
  if ( !Microsoft::Diagnostics::AgentManager::RegisterEscalationDataRequest(
          (__int64)xmmword_180345030,
          a1 + 120,
          &v13,
          &v10) )
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      40LL,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\include\\scenarios\\GetAgentDiagnosticsAction.h",
      (const char *)0x800700B7LL);
}
