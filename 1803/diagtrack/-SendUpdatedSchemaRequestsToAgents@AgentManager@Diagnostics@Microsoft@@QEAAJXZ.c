/*
 * XREFs of ?SendUpdatedSchemaRequestsToAgents@AgentManager@Diagnostics@Microsoft@@QEAAJXZ @ 0x1800B541C
 * Callers:
 *     ?ParseEndpointResponse@AsimovUploadWorkItem@Diagnostics@Microsoft@@CAXAEBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@AEAK1@Z @ 0x180064D3C (-ParseEndpointResponse@AsimovUploadWorkItem@Diagnostics@Microsoft@@CAXAEBV-$basic_string@DU-$cha.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180005364 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??0?$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z @ 0x18002DBE8 (--0-$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z.c)
 *     ?SerializeSchemaRequests@SchemaRequestManager@Diagnostics@Microsoft@@QEAAJAEAVJsonBuilder@@@Z @ 0x18006EE30 (-SerializeSchemaRequests@SchemaRequestManager@Diagnostics@Microsoft@@QEAAJAEAVJsonBuilder@@@Z.c)
 *     ?SendAgentMessage@AgentTransport@Diagnostics@Microsoft@@QEAAJVAgentMessageType@23@PEBXK@Z @ 0x1800C9E38 (-SendAgentMessage@AgentTransport@Diagnostics@Microsoft@@QEAAJVAgentMessageType@23@PEBXK@Z.c)
 *     ?Deallocate@PodVectorBase@JsonInternal@@KAXPEAX@Z @ 0x18019617C (-Deallocate@PodVectorBase@JsonInternal@@KAXPEAX@Z.c)
 *     ??E?$_Tree_unchecked_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBU_GUID@@V?$shared_ptr@$$CBUProviderGroupInfo@Diagnostics@Microsoft@@@std@@@std@@@std@@@std@@U_Iterator_base0@2@@std@@QEAAAEAV01@XZ @ 0x1801C3CC0 (--E-$_Tree_unchecked_const_iterator@V-$_Tree_val@U-$_Tree_simple_types@U-$pair@$$CBU_GUID@@V-$sh.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall Microsoft::Diagnostics::AgentManager::SendUpdatedSchemaRequestsToAgents(
        Microsoft::Diagnostics::AgentManager *this)
{
  int v2; // eax
  unsigned int v3; // edi
  __int64 v4; // rdx
  _QWORD *v5; // rbx
  _QWORD *v6; // rax
  int v7; // eax
  int v8; // eax
  _Mtx_t v10; // [rsp+28h] [rbp-28h] BYREF
  char v11; // [rsp+30h] [rbp-20h]
  void *lpMem; // [rsp+38h] [rbp-18h] BYREF
  int v13; // [rsp+40h] [rbp-10h]
  int v14; // [rsp+44h] [rbp-Ch]
  char v15; // [rsp+48h] [rbp-8h]
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+8h]
  _QWORD *v17; // [rsp+68h] [rbp+18h] BYREF

  lpMem = 0LL;
  v13 = 0;
  v14 = 0;
  v15 = 1;
  v2 = Microsoft::Diagnostics::SchemaRequestManager::SerializeSchemaRequests(
         *(&xmmword_1802D68B8 + 1),
         (struct JsonBuilder *)&lpMem);
  v3 = v2;
  if ( v2 >= 0 )
  {
    std::unique_lock<std::recursive_mutex>::unique_lock<std::recursive_mutex>(
      (__int64)&v10,
      (Microsoft::Diagnostics::AgentManager *)((char *)this + 40));
    v5 = (_QWORD *)*((_QWORD *)this + 15);
    v6 = (_QWORD *)*v5;
    v17 = (_QWORD *)*v5;
    while ( v6 != v5 )
    {
      LOBYTE(v4) = 6;
      v7 = Microsoft::Diagnostics::AgentTransport::SendAgentMessage(v6[5], v4, lpMem, (unsigned int)(4 * v13));
      v3 = v7;
      if ( v7 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x149,
          (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\agentmanager.cpp",
          (const char *)(unsigned int)v7);
        goto LABEL_9;
      }
      std::_Tree_unchecked_const_iterator<std::_Tree_val<std::_Tree_simple_types<std::pair<_GUID const,std::shared_ptr<Microsoft::Diagnostics::ProviderGroupInfo const>>>>,std::_Iterator_base0>::operator++(&v17);
      v6 = v17;
    }
    v3 = 0;
LABEL_9:
    if ( v11 )
    {
      v8 = _Mtx_unlock(v10);
      if ( v8 )
        std::_Throw_C_error(v8);
    }
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x141,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\agentmanager.cpp",
      (const char *)(unsigned int)v2);
  }
  JsonInternal::PodVectorBase::Deallocate(lpMem);
  return v3;
}
