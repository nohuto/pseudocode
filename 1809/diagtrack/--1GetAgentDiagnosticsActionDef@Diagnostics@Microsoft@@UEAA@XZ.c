/*
 * XREFs of ??1GetAgentDiagnosticsActionDef@Diagnostics@Microsoft@@UEAA@XZ @ 0x180258A1C
 * Callers:
 *     ??_EGetAgentDiagnosticsActionDef@Diagnostics@Microsoft@@UEAAPEAXI@Z @ 0x180258AC0 (--_EGetAgentDiagnosticsActionDef@Diagnostics@Microsoft@@UEAAPEAXI@Z.c)
 * Callees:
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x18000B46C (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAXXZ @ 0x18003DE0C (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAXXZ.c)
 *     ?UnregisterEscalationDataRequest@AgentManager@Diagnostics@Microsoft@@QEAAXAEBU_GUID@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x1800D9CF8 (-UnregisterEscalationDataRequest@AgentManager@Diagnostics@Microsoft@@QEAAXAEBU_GUID@@V-$basic_st.c)
 */

void __fastcall Microsoft::Diagnostics::GetAgentDiagnosticsActionDef::~GetAgentDiagnosticsActionDef(
        Microsoft::Diagnostics::GetAgentDiagnosticsActionDef *this)
{
  char **v2; // rdi
  char *v3; // rax
  std::_Ref_count_base *v4; // rcx
  unsigned __int128 v5; // [rsp+30h] [rbp-18h] BYREF

  *(_QWORD *)this = &Microsoft::Diagnostics::GetAgentDiagnosticsActionDef::`vftable';
  v2 = (char **)((char *)this + 136);
  if ( *((_QWORD *)this + 13) )
  {
    v3 = (char *)this + 136;
    if ( *((_QWORD *)this + 20) >= 8uLL )
      v3 = *v2;
    *(_QWORD *)&v5 = v3;
    *((_QWORD *)&v5 + 1) = *((_QWORD *)this + 19);
    Microsoft::Diagnostics::AgentManager::UnregisterEscalationDataRequest(
      (__int64)xmmword_180345030,
      (__int64)this + 120,
      &v5);
  }
  std::wstring::_Tidy_deallocate((__int64)v2);
  v4 = (std::_Ref_count_base *)*((_QWORD *)this + 14);
  if ( v4 )
    std::_Ref_count_base::_Decref(v4);
  Microsoft::Diagnostics::IActionDef::~IActionDef(this);
}
