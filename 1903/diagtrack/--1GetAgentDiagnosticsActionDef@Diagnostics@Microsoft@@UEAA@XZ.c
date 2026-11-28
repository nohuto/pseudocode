/*
 * XREFs of ??1GetAgentDiagnosticsActionDef@Diagnostics@Microsoft@@UEAA@XZ @ 0x180252F44
 * Callers:
 *     ??_EGetAgentDiagnosticsActionDef@Diagnostics@Microsoft@@UEAAPEAXI@Z @ 0x180253020 (--_EGetAgentDiagnosticsActionDef@Diagnostics@Microsoft@@UEAAPEAXI@Z.c)
 * Callees:
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x18000B38C (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ?CloseHandle@details@wil@@YAXPEAX@Z @ 0x1800126CC (-CloseHandle@details@wil@@YAXPEAX@Z.c)
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAXXZ @ 0x1800350BC (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAXXZ.c)
 *     ?CloseCmsContainer@wilp@@YAXPEAX@Z @ 0x1800C4184 (-CloseCmsContainer@wilp@@YAXPEAX@Z.c)
 *     ?UnregisterEscalationDataRequest@AgentManager@Diagnostics@Microsoft@@QEAAXAEBU_GUID@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x1800C8910 (-UnregisterEscalationDataRequest@AgentManager@Diagnostics@Microsoft@@QEAAXAEBU_GUID@@V-$basic_st.c)
 *     ?CloseCmsActivity@wilp@@YAXPEAX@Z @ 0x180253090 (-CloseCmsActivity@wilp@@YAXPEAX@Z.c)
 */

void __fastcall Microsoft::Diagnostics::GetAgentDiagnosticsActionDef::~GetAgentDiagnosticsActionDef(
        Microsoft::Diagnostics::GetAgentDiagnosticsActionDef *this,
        void *a2)
{
  _QWORD *v3; // rax
  wilp *v4; // rcx
  wilp *v5; // rcx
  wil::details *v6; // rcx
  std::_Ref_count_base *v7; // rcx
  unsigned __int128 v8; // [rsp+30h] [rbp-18h] BYREF

  *(_QWORD *)this = &Microsoft::Diagnostics::GetAgentDiagnosticsActionDef::`vftable';
  if ( *((_QWORD *)this + 13) )
  {
    v3 = (_QWORD *)((char *)this + 136);
    if ( *((_QWORD *)this + 20) >= 8uLL )
      v3 = (_QWORD *)*v3;
    *(_QWORD *)&v8 = v3;
    *((_QWORD *)&v8 + 1) = *((_QWORD *)this + 19);
    Microsoft::Diagnostics::AgentManager::UnregisterEscalationDataRequest(
      (__int64)*(&xmmword_180381310 + 1),
      (__int64)this + 120,
      &v8);
  }
  v4 = (wilp *)*((_QWORD *)this + 23);
  if ( v4 )
    wilp::CloseCmsActivity(v4, a2);
  v5 = (wilp *)*((_QWORD *)this + 22);
  if ( v5 )
    wilp::CloseCmsContainer(v5, a2);
  v6 = (wil::details *)*((_QWORD *)this + 21);
  if ( v6 )
    wil::details::CloseHandle(v6, a2);
  std::wstring::_Tidy_deallocate((__int64)this + 136);
  v7 = (std::_Ref_count_base *)*((_QWORD *)this + 14);
  if ( v7 )
    std::_Ref_count_base::_Decref(v7);
  Microsoft::Diagnostics::IActionDef::~IActionDef(this);
}
