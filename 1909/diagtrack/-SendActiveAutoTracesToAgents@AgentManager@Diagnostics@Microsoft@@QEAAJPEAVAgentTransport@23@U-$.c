/*
 * XREFs of ?SendActiveAutoTracesToAgents@AgentManager@Diagnostics@Microsoft@@QEAAJPEAVAgentTransport@23@U?$optional@VTraceSlotType@Diagnostics@Microsoft@@@better_enums@@@Z @ 0x1800CE688
 * Callers:
 *     ?InitializeAgent@AgentManager@Diagnostics@Microsoft@@AEAAJXZ @ 0x1800CC8E0 (-InitializeAgent@AgentManager@Diagnostics@Microsoft@@AEAAJXZ.c)
 *     ?StartTracingHelper@TraceSlot@Diagnostics@Microsoft@@IEAAJAEBU_GUID@@_NAEAV?$shared_ptr@UCacheTraceInfo@Diagnostics@Microsoft@@@std@@1@Z @ 0x180192328 (-StartTracingHelper@TraceSlot@Diagnostics@Microsoft@@IEAAJAEBU_GUID@@_NAEAV-$shared_ptr@UCacheTr.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18000406C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180013734 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??E?$_Tree_unchecked_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBU_GUID@@V?$shared_ptr@$$CBUProviderGroupInfo@Diagnostics@Microsoft@@@std@@@std@@@std@@@std@@U_Iterator_base0@2@@std@@QEAAAEAV01@XZ @ 0x1800200D4 (--E-$_Tree_unchecked_const_iterator@V-$_Tree_val@U-$_Tree_simple_types@U-$pair@$$CBU_GUID@@V-$sh.c)
 *     ??0?$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z @ 0x180041C94 (--0-$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z.c)
 *     ??$?0_J@?$storage_type@V?$extent_type@$0?0@details@gsl@@@?$span@$$CBW4byte@gsl@@$0?0@gsl@@QEAA@PEBW4byte@2@_J@Z @ 0x18005777C (--$-0_J@-$storage_type@V-$extent_type@$0-0@details@gsl@@@-$span@$$CBW4byte@gsl@@$0-0@gsl@@QEAA@P.c)
 *     ?SendAgentMessage@AgentTransport@Diagnostics@Microsoft@@QEAAJVAgentMessageType@23@V?$span@$$CBW4byte@gsl@@$0?0@gsl@@@Z @ 0x1800ED544 (-SendAgentMessage@AgentTransport@Diagnostics@Microsoft@@QEAAJVAgentMessageType@23@V-$span@$$CBW4.c)
 *     ?SerializeActiveAutoTraces@TraceManager@Diagnostics@Microsoft@@QEAAJAEAVJsonBuilder@@U?$optional@VTraceSlotType@Diagnostics@Microsoft@@@better_enums@@@Z @ 0x18018C298 (-SerializeActiveAutoTraces@TraceManager@Diagnostics@Microsoft@@QEAAJAEAVJsonBuilder@@U-$optional.c)
 *     ?Deallocate@PodVectorBase@JsonInternal@@KAXPEAX@Z @ 0x1801F9F70 (-Deallocate@PodVectorBase@JsonInternal@@KAXPEAX@Z.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall Microsoft::Diagnostics::AgentManager::SendActiveAutoTracesToAgents(__int64 a1, __int64 a2)
{
  int active; // eax
  unsigned int v5; // ebx
  __int64 v6; // rdx
  int v7; // eax
  __int64 *v8; // rbx
  __int64 v9; // rcx
  __int128 v10; // xmm6
  int v11; // eax
  int v12; // eax
  __int128 v14; // [rsp+30h] [rbp-50h] BYREF
  _Mtx_t v15; // [rsp+40h] [rbp-40h] BYREF
  char v16; // [rsp+48h] [rbp-38h]
  void *lpMem; // [rsp+50h] [rbp-30h] BYREF
  unsigned int v18; // [rsp+58h] [rbp-28h]
  int v19; // [rsp+5Ch] [rbp-24h]
  char v20; // [rsp+60h] [rbp-20h]
  wil::details::in1diag3 *retaddr; // [rsp+88h] [rbp+8h]
  __int64 v22; // [rsp+A8h] [rbp+28h] BYREF

  lpMem = 0LL;
  v18 = 0;
  v19 = 0;
  v20 = 1;
  active = Microsoft::Diagnostics::TraceManager::SerializeActiveAutoTraces(xmmword_1803863A0, &lpMem);
  v5 = active;
  if ( active < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x157,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\agentmanager.cpp",
      (const char *)(unsigned int)active);
    goto LABEL_15;
  }
  gsl::span<enum gsl::byte const,-1>::storage_type<gsl::details::extent_type<-1>>::storage_type<gsl::details::extent_type<-1>>(
    (__int64 *)&v14,
    (__int64)lpMem,
    4LL * v18);
  std::unique_lock<std::recursive_mutex>::unique_lock<std::recursive_mutex>(
    (__int64)&v15,
    (struct _Mtx_internal_imp_t *)(a1 + 40));
  if ( !a2 )
  {
    v8 = *(__int64 **)(a1 + 120);
    v9 = *v8;
    v22 = *v8;
    v10 = v14;
    while ( (__int64 *)v9 != v8 )
    {
      v14 = v10;
      LOBYTE(v6) = 9;
      v11 = Microsoft::Diagnostics::AgentTransport::SendAgentMessage(*(_QWORD *)(v9 + 40), v6, &v14);
      if ( v11 < 0 )
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          360LL,
          (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\agentmanager.cpp",
          (const char *)(unsigned int)v11);
      std::_Tree_unchecked_const_iterator<std::_Tree_val<std::_Tree_simple_types<std::pair<_GUID const,std::shared_ptr<Microsoft::Diagnostics::ProviderGroupInfo const>>>>,std::_Iterator_base0>::operator++(&v22);
      v9 = v22;
    }
    goto LABEL_11;
  }
  LOBYTE(v6) = 9;
  v7 = Microsoft::Diagnostics::AgentTransport::SendAgentMessage(a2, v6, &v14);
  v5 = v7;
  if ( v7 >= 0 )
  {
LABEL_11:
    v5 = 0;
    goto LABEL_12;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0x161,
    (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\agentmanager.cpp",
    (const char *)(unsigned int)v7);
LABEL_12:
  if ( v16 )
  {
    v12 = _Mtx_unlock(v15);
    if ( v12 )
      std::_Throw_C_error(v12);
  }
LABEL_15:
  JsonInternal::PodVectorBase::Deallocate(lpMem);
  return v5;
}
