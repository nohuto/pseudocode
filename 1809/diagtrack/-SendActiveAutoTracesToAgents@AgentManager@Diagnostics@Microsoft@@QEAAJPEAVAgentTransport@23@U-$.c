/*
 * XREFs of ?SendActiveAutoTracesToAgents@AgentManager@Diagnostics@Microsoft@@QEAAJPEAVAgentTransport@23@U?$optional@VTraceSlotType@Diagnostics@Microsoft@@@better_enums@@@Z @ 0x1800D892C
 * Callers:
 *     ?InitializeAgent@AgentManager@Diagnostics@Microsoft@@AEAAJXZ @ 0x1800D6BF8 (-InitializeAgent@AgentManager@Diagnostics@Microsoft@@AEAAJXZ.c)
 *     ?StartTracingHelper@TraceSlot@Diagnostics@Microsoft@@IEAAJAEBU_GUID@@_NAEAV?$shared_ptr@UCacheTraceInfo@Diagnostics@Microsoft@@@std@@1@Z @ 0x18018BAD4 (-StartTracingHelper@TraceSlot@Diagnostics@Microsoft@@IEAAJAEBU_GUID@@_NAEAV-$shared_ptr@UCacheTr.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180003B9C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180012B7C (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??0?$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z @ 0x180040910 (--0-$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z.c)
 *     ??E?$_Tree_unchecked_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBU_GUID@@V?$shared_ptr@$$CBUProviderGroupInfo@Diagnostics@Microsoft@@@std@@@std@@@std@@@std@@U_Iterator_base0@2@@std@@QEAAAEAV01@XZ @ 0x18004CD08 (--E-$_Tree_unchecked_const_iterator@V-$_Tree_val@U-$_Tree_simple_types@U-$pair@$$CBU_GUID@@V-$sh.c)
 *     ?SendAgentMessage@AgentTransport@Diagnostics@Microsoft@@QEAAJVAgentMessageType@23@V?$span@$$CBW4byte@gsl@@$0?0@gsl@@@Z @ 0x1800F1994 (-SendAgentMessage@AgentTransport@Diagnostics@Microsoft@@QEAAJVAgentMessageType@23@V-$span@$$CBW4.c)
 *     ?SerializeActiveAutoTraces@TraceManager@Diagnostics@Microsoft@@QEAAJAEAVJsonBuilder@@U?$optional@VTraceSlotType@Diagnostics@Microsoft@@@better_enums@@@Z @ 0x180185B6C (-SerializeActiveAutoTraces@TraceManager@Diagnostics@Microsoft@@QEAAJAEAVJsonBuilder@@U-$optional.c)
 *     ?Deallocate@PodVectorBase@JsonInternal@@KAXPEAX@Z @ 0x1801F1364 (-Deallocate@PodVectorBase@JsonInternal@@KAXPEAX@Z.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall Microsoft::Diagnostics::AgentManager::SendActiveAutoTracesToAgents(__int64 a1, __int64 a2)
{
  int active; // eax
  unsigned int v5; // ebx
  __int64 v6; // rcx
  __int64 v7; // rdx
  int v8; // eax
  __int64 *v9; // rbx
  __int64 v10; // rax
  __int128 v11; // xmm6
  int v12; // eax
  int v13; // eax
  __int128 v15; // [rsp+30h] [rbp-50h] BYREF
  _Mtx_t v16; // [rsp+40h] [rbp-40h] BYREF
  char v17; // [rsp+48h] [rbp-38h]
  void *lpMem; // [rsp+50h] [rbp-30h] BYREF
  unsigned int v19; // [rsp+58h] [rbp-28h]
  int v20; // [rsp+5Ch] [rbp-24h]
  char v21; // [rsp+60h] [rbp-20h]
  wil::details::in1diag3 *retaddr; // [rsp+88h] [rbp+8h]
  __int64 v23; // [rsp+A8h] [rbp+28h] BYREF

  lpMem = 0LL;
  v19 = 0;
  v20 = 0;
  v21 = 1;
  active = Microsoft::Diagnostics::TraceManager::SerializeActiveAutoTraces(xmmword_180344FA0, &lpMem);
  v5 = active;
  if ( active < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x181,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\agentmanager.cpp",
      (const char *)(unsigned int)active);
    goto LABEL_18;
  }
  v6 = 4LL * v19;
  *(_QWORD *)&v15 = v6;
  *((_QWORD *)&v15 + 1) = lpMem;
  if ( !lpMem && v6 )
  {
    _o_terminate(v6);
    __debugbreak();
  }
  std::unique_lock<std::recursive_mutex>::unique_lock<std::recursive_mutex>(
    (__int64)&v16,
    (struct _Mtx_internal_imp_t *)(a1 + 40));
  if ( !a2 )
  {
    v9 = *(__int64 **)(a1 + 120);
    v10 = *v9;
    v23 = *v9;
    v11 = v15;
    while ( (__int64 *)v10 != v9 )
    {
      v15 = v11;
      LOBYTE(v7) = 9;
      v12 = Microsoft::Diagnostics::AgentTransport::SendAgentMessage(*(_QWORD *)(v10 + 40), v7, &v15);
      if ( v12 < 0 )
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          402LL,
          (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\agentmanager.cpp",
          (const char *)(unsigned int)v12);
      std::_Tree_unchecked_const_iterator<std::_Tree_val<std::_Tree_simple_types<std::pair<_GUID const,std::shared_ptr<Microsoft::Diagnostics::ProviderGroupInfo const>>>>,std::_Iterator_base0>::operator++(&v23);
      v10 = v23;
    }
    goto LABEL_14;
  }
  LOBYTE(v7) = 9;
  v8 = Microsoft::Diagnostics::AgentTransport::SendAgentMessage(a2, v7, &v15);
  v5 = v8;
  if ( v8 >= 0 )
  {
LABEL_14:
    v5 = 0;
    goto LABEL_15;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0x18B,
    (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\agentmanager.cpp",
    (const char *)(unsigned int)v8);
LABEL_15:
  if ( v17 )
  {
    v13 = _Mtx_unlock(v16);
    if ( v13 )
      std::_Throw_C_error(v13);
  }
LABEL_18:
  JsonInternal::PodVectorBase::Deallocate(lpMem);
  return v5;
}
