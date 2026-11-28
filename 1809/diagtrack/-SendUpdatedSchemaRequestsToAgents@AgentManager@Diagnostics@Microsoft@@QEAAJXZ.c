/*
 * XREFs of ?SendUpdatedSchemaRequestsToAgents@AgentManager@Diagnostics@Microsoft@@QEAAJXZ @ 0x1800D9068
 * Callers:
 *     ?ParseEndpointResponse@AsimovUploadWorkItem@Diagnostics@Microsoft@@CAXV?$basic_string_view@DU?$char_traits@D@std@@@std@@AEAK1@Z @ 0x18007B2E4 (-ParseEndpointResponse@AsimovUploadWorkItem@Diagnostics@Microsoft@@CAXV-$basic_string_view@DU-$c.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180003B9C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??0?$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z @ 0x180040910 (--0-$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z.c)
 *     ??E?$_Tree_unchecked_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBU_GUID@@V?$shared_ptr@$$CBUProviderGroupInfo@Diagnostics@Microsoft@@@std@@@std@@@std@@@std@@U_Iterator_base0@2@@std@@QEAAAEAV01@XZ @ 0x18004CD08 (--E-$_Tree_unchecked_const_iterator@V-$_Tree_val@U-$_Tree_simple_types@U-$pair@$$CBU_GUID@@V-$sh.c)
 *     ?SerializeSchemaRequests@SchemaRequestManager@Diagnostics@Microsoft@@QEAAJAEAVJsonBuilder@@@Z @ 0x180074B50 (-SerializeSchemaRequests@SchemaRequestManager@Diagnostics@Microsoft@@QEAAJAEAVJsonBuilder@@@Z.c)
 *     ?SendAgentMessage@AgentTransport@Diagnostics@Microsoft@@QEAAJVAgentMessageType@23@V?$span@$$CBW4byte@gsl@@$0?0@gsl@@@Z @ 0x1800F1994 (-SendAgentMessage@AgentTransport@Diagnostics@Microsoft@@QEAAJVAgentMessageType@23@V-$span@$$CBW4.c)
 *     ?Deallocate@PodVectorBase@JsonInternal@@KAXPEAX@Z @ 0x1801F1364 (-Deallocate@PodVectorBase@JsonInternal@@KAXPEAX@Z.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall Microsoft::Diagnostics::AgentManager::SendUpdatedSchemaRequestsToAgents(
        Microsoft::Diagnostics::AgentManager *this)
{
  int v2; // eax
  unsigned int v3; // edi
  __int64 *v4; // rbx
  __int64 v5; // rax
  __int64 v6; // rdx
  int v7; // eax
  int v8; // eax
  __int128 v10; // [rsp+30h] [rbp-50h]
  _Mtx_t v11; // [rsp+40h] [rbp-40h] BYREF
  char v12; // [rsp+48h] [rbp-38h]
  __int128 v13; // [rsp+50h] [rbp-30h] BYREF
  void *lpMem; // [rsp+60h] [rbp-20h] BYREF
  unsigned int v15; // [rsp+68h] [rbp-18h]
  int v16; // [rsp+6Ch] [rbp-14h]
  char v17; // [rsp+70h] [rbp-10h]
  wil::details::in1diag3 *retaddr; // [rsp+88h] [rbp+8h]
  __int64 v19; // [rsp+98h] [rbp+18h] BYREF

  lpMem = 0LL;
  v15 = 0;
  v16 = 0;
  v17 = 1;
  v2 = Microsoft::Diagnostics::SchemaRequestManager::SerializeSchemaRequests(
         xmmword_180345020,
         (struct JsonBuilder *)&lpMem);
  v3 = v2;
  if ( v2 >= 0 )
  {
    std::unique_lock<std::recursive_mutex>::unique_lock<std::recursive_mutex>(
      (__int64)&v11,
      (Microsoft::Diagnostics::AgentManager *)((char *)this + 40));
    v4 = (__int64 *)*((_QWORD *)this + 15);
    v5 = *v4;
    v19 = *v4;
    while ( (__int64 *)v5 != v4 )
    {
      v6 = 4LL * v15;
      *(_QWORD *)&v10 = v6;
      *((_QWORD *)&v10 + 1) = lpMem;
      if ( !lpMem && v6 )
      {
        _o_terminate(0LL);
        __debugbreak();
      }
      v13 = v10;
      LOBYTE(v6) = 6;
      v7 = Microsoft::Diagnostics::AgentTransport::SendAgentMessage(*(_QWORD *)(v5 + 40), v6, &v13);
      v3 = v7;
      if ( v7 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x147,
          (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\agentmanager.cpp",
          (const char *)(unsigned int)v7);
        goto LABEL_12;
      }
      std::_Tree_unchecked_const_iterator<std::_Tree_val<std::_Tree_simple_types<std::pair<_GUID const,std::shared_ptr<Microsoft::Diagnostics::ProviderGroupInfo const>>>>,std::_Iterator_base0>::operator++(&v19);
      v5 = v19;
    }
    v3 = 0;
LABEL_12:
    if ( v12 )
    {
      v8 = _Mtx_unlock(v11);
      if ( v8 )
        std::_Throw_C_error(v8);
    }
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x140,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\agentmanager.cpp",
      (const char *)(unsigned int)v2);
  }
  JsonInternal::PodVectorBase::Deallocate(lpMem);
  return v3;
}
