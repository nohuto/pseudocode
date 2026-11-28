/*
 * XREFs of ?SendEscalationRequestMessageToAgent@AgentManager@Diagnostics@Microsoft@@QEAAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEBVJsonBuilder@@@Z @ 0x1800D8AC4
 * Callers:
 *     ?SendEscalationRequestToAgent@EscalationWorkItem@Diagnostics@Microsoft@@AEAAJAEBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEBUAgentEscalationRequestMessage@23@AEAV?$vector@V?$shared_ptr@$$CBVIActionDef@Diagnostics@Microsoft@@@std@@V?$allocator@V?$shared_ptr@$$CBVIActionDef@Diagnostics@Microsoft@@@std@@@2@@5@AEAVEscalationWorkItemState@23@@Z @ 0x180024684 (-SendEscalationRequestToAgent@EscalationWorkItem@Diagnostics@Microsoft@@AEAAJAEBV-$basic_string@.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180003B9C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x18000B46C (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ??0?$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z @ 0x180040910 (--0-$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z.c)
 *     ?ICompare@String@Utils@Diagnostics@Microsoft@@SAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@0@Z @ 0x1800430D0 (-ICompare@String@Utils@Diagnostics@Microsoft@@SAJV-$basic_string_view@_WU-$char_traits@_W@std@@@.c)
 *     ??E?$_Tree_unchecked_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBU_GUID@@V?$shared_ptr@$$CBUProviderGroupInfo@Diagnostics@Microsoft@@@std@@@std@@@std@@@std@@U_Iterator_base0@2@@std@@QEAAAEAV01@XZ @ 0x18004CD08 (--E-$_Tree_unchecked_const_iterator@V-$_Tree_val@U-$_Tree_simple_types@U-$pair@$$CBU_GUID@@V-$sh.c)
 *     ??4?$shared_ptr@VITriggerInst@Diagnostics@Microsoft@@@std@@QEAAAEAV01@AEBV01@@Z @ 0x1800815B8 (--4-$shared_ptr@VITriggerInst@Diagnostics@Microsoft@@@std@@QEAAAEAV01@AEBV01@@Z.c)
 *     ?GetNonPrefixedAgentIdString@AgentTransport@Diagnostics@Microsoft@@QEAA?AV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@XZ @ 0x1800D67D0 (-GetNonPrefixedAgentIdString@AgentTransport@Diagnostics@Microsoft@@QEAA-AV-$basic_string_view@_W.c)
 *     ?SendAgentMessage@AgentTransport@Diagnostics@Microsoft@@QEAAJVAgentMessageType@23@V?$span@$$CBW4byte@gsl@@$0?0@gsl@@@Z @ 0x1800F1994 (-SendAgentMessage@AgentTransport@Diagnostics@Microsoft@@QEAAJVAgentMessageType@23@V-$span@$$CBW4.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall Microsoft::Diagnostics::AgentManager::SendEscalationRequestMessageToAgent(
        __int64 a1,
        __int128 *a2,
        __int64 *a3)
{
  __int64 *v6; // rbx
  __int64 v7; // rax
  _QWORD *v8; // rsi
  __int64 v9; // rdx
  __int64 v10; // rcx
  __int64 v11; // rax
  int v12; // eax
  unsigned int v13; // ebx
  __int64 v14; // r9
  __int64 v15; // rdx
  int v16; // eax
  std::_Ref_count_base *v18[2]; // [rsp+28h] [rbp-58h] BYREF
  __int128 v19; // [rsp+40h] [rbp-40h] BYREF
  _Mtx_t v20; // [rsp+50h] [rbp-30h] BYREF
  char v21; // [rsp+58h] [rbp-28h]
  __int128 v22; // [rsp+60h] [rbp-20h] BYREF
  __int128 v23; // [rsp+70h] [rbp-10h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+98h] [rbp+18h]
  __int64 i; // [rsp+A0h] [rbp+20h] BYREF

  *(_OWORD *)v18 = 0LL;
  std::unique_lock<std::recursive_mutex>::unique_lock<std::recursive_mutex>(
    (__int64)&v20,
    (struct _Mtx_internal_imp_t *)(a1 + 40));
  v6 = *(__int64 **)(a1 + 120);
  v7 = *v6;
  for ( i = *v6; ; v7 = i )
  {
    if ( (__int64 *)v7 == v6 )
      goto LABEL_12;
    v8 = (_QWORD *)(v7 + 40);
    Microsoft::Diagnostics::AgentTransport::GetNonPrefixedAgentIdString(*(_QWORD **)(v7 + 40), &v19);
    v22 = *a2;
    v23 = v19;
    if ( !(unsigned int)Microsoft::Diagnostics::Utils::String::ICompare(&v23, &v22) )
      break;
    std::_Tree_unchecked_const_iterator<std::_Tree_val<std::_Tree_simple_types<std::pair<_GUID const,std::shared_ptr<Microsoft::Diagnostics::ProviderGroupInfo const>>>>,std::_Iterator_base0>::operator++(&i);
  }
  std::shared_ptr<Microsoft::Diagnostics::ITriggerInst>::operator=(v18, v8);
  if ( !v18[0] )
  {
LABEL_12:
    v13 = -2147023728;
    v14 = 2147943568LL;
    v15 = 362LL;
    goto LABEL_13;
  }
  v10 = 4LL * *((unsigned int *)a3 + 2);
  v11 = *a3;
  *(_QWORD *)&v19 = v10;
  *((_QWORD *)&v19 + 1) = v11;
  if ( !v11 && v10 )
  {
    _o_terminate(v10);
    __debugbreak();
  }
  v23 = v19;
  LOBYTE(v9) = 7;
  v12 = Microsoft::Diagnostics::AgentTransport::SendAgentMessage(v18[0], v9, &v23);
  v13 = v12;
  if ( v12 >= 0 )
  {
    v13 = 0;
    goto LABEL_14;
  }
  v14 = (unsigned int)v12;
  v15 = 365LL;
LABEL_13:
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)v15,
    (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\agentmanager.cpp",
    (const char *)v14);
LABEL_14:
  if ( v21 )
  {
    v16 = _Mtx_unlock(v20);
    if ( v16 )
      std::_Throw_C_error(v16);
  }
  if ( v18[1] )
    std::_Ref_count_base::_Decref(v18[1]);
  return v13;
}
