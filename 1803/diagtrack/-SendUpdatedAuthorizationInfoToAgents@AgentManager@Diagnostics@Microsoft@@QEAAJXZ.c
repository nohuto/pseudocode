/*
 * XREFs of ?SendUpdatedAuthorizationInfoToAgents@AgentManager@Diagnostics@Microsoft@@QEAAJXZ @ 0x1800B5338
 * Callers:
 *     ?UpdateAuthorization@ScenarioManager@Diagnostics@Microsoft@@AEAAXAEAVAuthorizationInfo@23@@Z @ 0x1800ECB3C (-UpdateAuthorization@ScenarioManager@Diagnostics@Microsoft@@AEAAXAEAVAuthorizationInfo@23@@Z.c)
 * Callees:
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x18000AF7C (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18000D738 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??0?$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z @ 0x18002DBE8 (--0-$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z.c)
 *     ??$?0$$CB_KV?$shared_ptr@VAgentTransport@Diagnostics@Microsoft@@@std@@$0A@@?$pair@_KV?$shared_ptr@VAgentTransport@Diagnostics@Microsoft@@@std@@@std@@QEAA@AEBU?$pair@$$CB_KV?$shared_ptr@VAgentTransport@Diagnostics@Microsoft@@@std@@@1@@Z @ 0x1800B2B1C (--$-0$$CB_KV-$shared_ptr@VAgentTransport@Diagnostics@Microsoft@@@std@@$0A@@-$pair@_KV-$shared_pt.c)
 *     ?SendAgentMessage@AgentTransport@Diagnostics@Microsoft@@QEAAJVAgentMessageType@23@PEBXK@Z @ 0x1800C9E38 (-SendAgentMessage@AgentTransport@Diagnostics@Microsoft@@QEAAJVAgentMessageType@23@PEBXK@Z.c)
 *     ??E?$_Tree_unchecked_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBU_GUID@@V?$shared_ptr@$$CBUProviderGroupInfo@Diagnostics@Microsoft@@@std@@@std@@@std@@@std@@U_Iterator_base0@2@@std@@QEAAAEAV01@XZ @ 0x1801C3CC0 (--E-$_Tree_unchecked_const_iterator@V-$_Tree_val@U-$_Tree_simple_types@U-$pair@$$CBU_GUID@@V-$sh.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall Microsoft::Diagnostics::AgentManager::SendUpdatedAuthorizationInfoToAgents(
        Microsoft::Diagnostics::AgentManager *this)
{
  _QWORD *v2; // rbx
  _QWORD *v3; // rax
  __int64 v4; // rdx
  int v5; // eax
  int v6; // eax
  _Mtx_t v8; // [rsp+28h] [rbp-28h] BYREF
  char v9; // [rsp+30h] [rbp-20h]
  std::_Ref_count_base *v10[2]; // [rsp+38h] [rbp-18h] BYREF
  std::_Ref_count_base *v11; // [rsp+48h] [rbp-8h]
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+8h]
  int v13; // [rsp+60h] [rbp+10h] BYREF
  _QWORD *v14; // [rsp+68h] [rbp+18h] BYREF

  v13 = dword_1802D6908;
  std::unique_lock<std::recursive_mutex>::unique_lock<std::recursive_mutex>(
    (__int64)&v8,
    (Microsoft::Diagnostics::AgentManager *)((char *)this + 40));
  v2 = (_QWORD *)*((_QWORD *)this + 15);
  v3 = (_QWORD *)*v2;
  v14 = (_QWORD *)*v2;
  while ( v3 != v2 )
  {
    std::pair<unsigned __int64,std::shared_ptr<Microsoft::Diagnostics::AgentTransport>>::pair<unsigned __int64,std::shared_ptr<Microsoft::Diagnostics::AgentTransport>>(
      v10,
      v3 + 4);
    LOBYTE(v4) = 2;
    v5 = Microsoft::Diagnostics::AgentTransport::SendAgentMessage(v10[1], v4, &v13, 4LL);
    if ( v5 < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        283LL,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\agentmanager.cpp",
        (const char *)(unsigned int)v5);
    if ( v11 )
      std::_Ref_count_base::_Decref(v11);
    std::_Tree_unchecked_const_iterator<std::_Tree_val<std::_Tree_simple_types<std::pair<_GUID const,std::shared_ptr<Microsoft::Diagnostics::ProviderGroupInfo const>>>>,std::_Iterator_base0>::operator++(&v14);
    v3 = v14;
  }
  if ( v9 )
  {
    v6 = _Mtx_unlock(v8);
    if ( v6 )
      std::_Throw_C_error(v6);
  }
  return 0LL;
}
