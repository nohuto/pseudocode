/*
 * XREFs of ?SendUpdatedTriggerSettingsToAgents@AgentManager@Diagnostics@Microsoft@@QEAAJXZ @ 0x1800B553C
 * Callers:
 *     ?UpdateRules@ScenarioManager@Diagnostics@Microsoft@@AEAAX_N@Z @ 0x1800EF038 (-UpdateRules@ScenarioManager@Diagnostics@Microsoft@@AEAAX_N@Z.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180005364 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x18000AF7C (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ??0?$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z @ 0x18002DBE8 (--0-$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z.c)
 *     ?SerializeSettings@SettingsManager@Diagnostics@Microsoft@@QEAAJAEAVJsonBuilder@@@Z @ 0x18009BD84 (-SerializeSettings@SettingsManager@Diagnostics@Microsoft@@QEAAJAEAVJsonBuilder@@@Z.c)
 *     ??$?0$$CB_KV?$shared_ptr@VAgentTransport@Diagnostics@Microsoft@@@std@@$0A@@?$pair@_KV?$shared_ptr@VAgentTransport@Diagnostics@Microsoft@@@std@@@std@@QEAA@AEBU?$pair@$$CB_KV?$shared_ptr@VAgentTransport@Diagnostics@Microsoft@@@std@@@1@@Z @ 0x1800B2B1C (--$-0$$CB_KV-$shared_ptr@VAgentTransport@Diagnostics@Microsoft@@@std@@$0A@@-$pair@_KV-$shared_pt.c)
 *     ?SendAgentMessage@AgentTransport@Diagnostics@Microsoft@@QEAAJVAgentMessageType@23@PEBXK@Z @ 0x1800C9E38 (-SendAgentMessage@AgentTransport@Diagnostics@Microsoft@@QEAAJVAgentMessageType@23@PEBXK@Z.c)
 *     ?SerializeAgentScenarioTriggers@ScenarioManager@Diagnostics@Microsoft@@QEAAJAEAVJsonBuilder@@@Z @ 0x1800EC1DC (-SerializeAgentScenarioTriggers@ScenarioManager@Diagnostics@Microsoft@@QEAAJAEAVJsonBuilder@@@Z.c)
 *     ?SerializeTriggerSettings@ScenarioManager@Diagnostics@Microsoft@@QEAAJAEAVJsonBuilder@@@Z @ 0x1800EC50C (-SerializeTriggerSettings@ScenarioManager@Diagnostics@Microsoft@@QEAAJAEAVJsonBuilder@@@Z.c)
 *     ?Deallocate@PodVectorBase@JsonInternal@@KAXPEAX@Z @ 0x18019617C (-Deallocate@PodVectorBase@JsonInternal@@KAXPEAX@Z.c)
 *     ??E?$_Tree_unchecked_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBU_GUID@@V?$shared_ptr@$$CBUProviderGroupInfo@Diagnostics@Microsoft@@@std@@@std@@@std@@@std@@U_Iterator_base0@2@@std@@QEAAAEAV01@XZ @ 0x1801C3CC0 (--E-$_Tree_unchecked_const_iterator@V-$_Tree_val@U-$_Tree_simple_types@U-$pair@$$CBU_GUID@@V-$sh.c)
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall Microsoft::Diagnostics::AgentManager::SendUpdatedTriggerSettingsToAgents(
        Microsoft::Diagnostics::AgentManager *this)
{
  int v2; // eax
  unsigned int v3; // edi
  __int64 v4; // rdx
  _QWORD *v5; // rbx
  _QWORD *v6; // rax
  __int64 v7; // rdx
  int v8; // eax
  int v9; // eax
  _Mtx_t v11; // [rsp+28h] [rbp-48h] BYREF
  char v12; // [rsp+30h] [rbp-40h]
  void *lpMem; // [rsp+38h] [rbp-38h] BYREF
  int v14; // [rsp+40h] [rbp-30h]
  int v15; // [rsp+44h] [rbp-2Ch]
  char v16; // [rsp+48h] [rbp-28h]
  std::_Ref_count_base *v17[2]; // [rsp+50h] [rbp-20h] BYREF
  std::_Ref_count_base *v18; // [rsp+60h] [rbp-10h]
  wil::details::in1diag3 *retaddr; // [rsp+78h] [rbp+8h]
  _QWORD *i; // [rsp+88h] [rbp+18h] BYREF

  lpMem = 0LL;
  v14 = 0;
  v15 = 0;
  v16 = 1;
  v2 = Microsoft::Diagnostics::SettingsManager::SerializeSettings(xmmword_1802D67E0, (struct JsonBuilder *)&lpMem);
  v3 = v2;
  if ( v2 < 0 )
  {
    v4 = 259LL;
LABEL_7:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v4,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\agentmanager.cpp",
      (const char *)(unsigned int)v2);
    goto LABEL_20;
  }
  v2 = Microsoft::Diagnostics::ScenarioManager::SerializeTriggerSettings(
         xmmword_1802D67F8,
         (struct JsonBuilder *)&lpMem);
  v3 = v2;
  if ( v2 < 0 )
  {
    v4 = 260LL;
    goto LABEL_7;
  }
  v2 = Microsoft::Diagnostics::ScenarioManager::SerializeAgentScenarioTriggers(
         xmmword_1802D67F8,
         (struct JsonBuilder *)&lpMem);
  v3 = v2;
  if ( v2 < 0 )
  {
    v4 = 261LL;
    goto LABEL_7;
  }
  std::unique_lock<std::recursive_mutex>::unique_lock<std::recursive_mutex>(
    (__int64)&v11,
    (Microsoft::Diagnostics::AgentManager *)((char *)this + 40));
  v5 = (_QWORD *)*((_QWORD *)this + 15);
  v6 = (_QWORD *)*v5;
  for ( i = (_QWORD *)*v5; ; v6 = i )
  {
    if ( v6 == v5 )
    {
      v3 = 0;
      goto LABEL_17;
    }
    std::pair<unsigned __int64,std::shared_ptr<Microsoft::Diagnostics::AgentTransport>>::pair<unsigned __int64,std::shared_ptr<Microsoft::Diagnostics::AgentTransport>>(
      v17,
      v6 + 4);
    LOBYTE(v7) = 3;
    v8 = Microsoft::Diagnostics::AgentTransport::SendAgentMessage(v17[1], v7, lpMem, (unsigned int)(4 * v14));
    v3 = v8;
    if ( v8 < 0 )
      break;
    if ( v18 )
      std::_Ref_count_base::_Decref(v18);
    std::_Tree_unchecked_const_iterator<std::_Tree_val<std::_Tree_simple_types<std::pair<_GUID const,std::shared_ptr<Microsoft::Diagnostics::ProviderGroupInfo const>>>>,std::_Iterator_base0>::operator++(&i);
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0x10B,
    (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\agentmanager.cpp",
    (const char *)(unsigned int)v8);
  if ( v18 )
    std::_Ref_count_base::_Decref(v18);
LABEL_17:
  if ( v12 )
  {
    v9 = _Mtx_unlock(v11);
    if ( v9 )
      std::_Throw_C_error(v9);
  }
LABEL_20:
  JsonInternal::PodVectorBase::Deallocate(lpMem);
  return v3;
}
