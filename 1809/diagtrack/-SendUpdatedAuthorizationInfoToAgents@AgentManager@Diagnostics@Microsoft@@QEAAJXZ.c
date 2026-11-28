/*
 * XREFs of ?SendUpdatedAuthorizationInfoToAgents@AgentManager@Diagnostics@Microsoft@@QEAAJXZ @ 0x1800D8F50
 * Callers:
 *     ?UpdateAuthorization@ScenarioManager@Diagnostics@Microsoft@@AEAAXAEAVAuthorizationInfo@23@@Z @ 0x1801187CC (-UpdateAuthorization@ScenarioManager@Diagnostics@Microsoft@@AEAAXAEAVAuthorizationInfo@23@@Z.c)
 * Callees:
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x18000B46C (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180012B7C (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??0?$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z @ 0x180040910 (--0-$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z.c)
 *     ?GetAuthorizationInfo@LifetimeManager@Diagnostics@Microsoft@@QEAA?AVAuthorizationInfo@23@_N@Z @ 0x1800478F8 (-GetAuthorizationInfo@LifetimeManager@Diagnostics@Microsoft@@QEAA-AVAuthorizationInfo@23@_N@Z.c)
 *     ??E?$_Tree_unchecked_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBU_GUID@@V?$shared_ptr@$$CBUProviderGroupInfo@Diagnostics@Microsoft@@@std@@@std@@@std@@@std@@U_Iterator_base0@2@@std@@QEAAAEAV01@XZ @ 0x18004CD08 (--E-$_Tree_unchecked_const_iterator@V-$_Tree_val@U-$_Tree_simple_types@U-$pair@$$CBU_GUID@@V-$sh.c)
 *     ??$?0$$CB_KV?$shared_ptr@VAgentTransport@Diagnostics@Microsoft@@@std@@$0A@@?$pair@_KV?$shared_ptr@VAgentTransport@Diagnostics@Microsoft@@@std@@@std@@QEAA@AEBU?$pair@$$CB_KV?$shared_ptr@VAgentTransport@Diagnostics@Microsoft@@@std@@@1@@Z @ 0x1800D4CCC (--$-0$$CB_KV-$shared_ptr@VAgentTransport@Diagnostics@Microsoft@@@std@@$0A@@-$pair@_KV-$shared_pt.c)
 *     ?SendAgentMessage@AgentTransport@Diagnostics@Microsoft@@QEAAJVAgentMessageType@23@V?$span@$$CBW4byte@gsl@@$0?0@gsl@@@Z @ 0x1800F1994 (-SendAgentMessage@AgentTransport@Diagnostics@Microsoft@@QEAAJVAgentMessageType@23@V-$span@$$CBW4.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall Microsoft::Diagnostics::AgentManager::SendUpdatedAuthorizationInfoToAgents(
        Microsoft::Diagnostics::AgentManager *this)
{
  __int64 *v2; // rbx
  __int64 v3; // rax
  __int64 v4; // rdx
  int v5; // eax
  int v6; // eax
  __int128 v8; // [rsp+30h] [rbp-50h]
  _Mtx_t v9; // [rsp+40h] [rbp-40h] BYREF
  char v10; // [rsp+48h] [rbp-38h]
  __int128 v11; // [rsp+50h] [rbp-30h] BYREF
  std::_Ref_count_base *v12[2]; // [rsp+60h] [rbp-20h] BYREF
  std::_Ref_count_base *v13; // [rsp+70h] [rbp-10h]
  wil::details::in1diag3 *retaddr; // [rsp+88h] [rbp+8h]
  int v15; // [rsp+90h] [rbp+10h] BYREF
  __int64 v16; // [rsp+98h] [rbp+18h] BYREF

  v15 = *(_DWORD *)Microsoft::Diagnostics::LifetimeManager::GetAuthorizationInfo((__int64)&gs_lifetimeManager, &v16, 0);
  std::unique_lock<std::recursive_mutex>::unique_lock<std::recursive_mutex>(
    (__int64)&v9,
    (Microsoft::Diagnostics::AgentManager *)((char *)this + 40));
  v2 = (__int64 *)*((_QWORD *)this + 15);
  v3 = *v2;
  v16 = *v2;
  while ( (__int64 *)v3 != v2 )
  {
    std::pair<unsigned __int64,std::shared_ptr<Microsoft::Diagnostics::AgentTransport>>::pair<unsigned __int64,std::shared_ptr<Microsoft::Diagnostics::AgentTransport>>(
      v12,
      (_QWORD *)(v3 + 32));
    *(_QWORD *)&v8 = 4LL;
    *((_QWORD *)&v8 + 1) = &v15;
    v11 = v8;
    LOBYTE(v4) = 2;
    v5 = Microsoft::Diagnostics::AgentTransport::SendAgentMessage(v12[1], v4, &v11);
    if ( v5 < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        283LL,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\agentmanager.cpp",
        (const char *)(unsigned int)v5);
    if ( v13 )
      std::_Ref_count_base::_Decref(v13);
    std::_Tree_unchecked_const_iterator<std::_Tree_val<std::_Tree_simple_types<std::pair<_GUID const,std::shared_ptr<Microsoft::Diagnostics::ProviderGroupInfo const>>>>,std::_Iterator_base0>::operator++(&v16);
    v3 = v16;
  }
  if ( v10 )
  {
    v6 = _Mtx_unlock(v9);
    if ( v6 )
      std::_Throw_C_error(v6);
  }
  return 0LL;
}
