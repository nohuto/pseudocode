/*
 * XREFs of _lambda_d04b96802adac8bf96e3a04e1af2a9ce_::operator() @ 0x18002267C
 * Callers:
 *     wil::details::ScopeExitFn__lambda_d04b96802adac8bf96e3a04e1af2a9ce___::_ScopeExitFn__lambda_d04b96802adac8bf96e3a04e1af2a9ce___ @ 0x18002265C (wil--details--ScopeExitFn__lambda_d04b96802adac8bf96e3a04e1af2a9ce___--_ScopeExitFn__lambda_d04b.c)
 *     ?WorkerCallback@EscalationEngine@Diagnostics@Microsoft@@CAXPEAU_TP_CALLBACK_INSTANCE@@PEAXPEAU_TP_WORK@@@Z @ 0x18012DE10 (-WorkerCallback@EscalationEngine@Diagnostics@Microsoft@@CAXPEAU_TP_CALLBACK_INSTANCE@@PEAXPEAU_T.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x18002C400 (_guard_dispatch_icall_nop.c)
 *     ?_FailFast_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x18003DDA8 (-_FailFast_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 *     ??0?$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z @ 0x180040910 (--0-$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z.c)
 *     ??1?$unique_lock@Vmutex@std@@@std@@QEAA@XZ @ 0x180040CA4 (--1-$unique_lock@Vmutex@std@@@std@@QEAA@XZ.c)
 *     ??E?$_Tree_unchecked_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBU_GUID@@V?$shared_ptr@$$CBUProviderGroupInfo@Diagnostics@Microsoft@@@std@@@std@@@std@@@std@@U_Iterator_base0@2@@std@@QEAAAEAV01@XZ @ 0x18004CD08 (--E-$_Tree_unchecked_const_iterator@V-$_Tree_val@U-$_Tree_simple_types@U-$pair@$$CBU_GUID@@V-$sh.c)
 *     ?erase@?$_Tree@V?$_Tmap_traits@U_GUID@@V?$shared_ptr@VEscalationWorkItem@Diagnostics@Microsoft@@@std@@ULessGuid@@V?$allocator@U?$pair@$$CBU_GUID@@V?$shared_ptr@VEscalationWorkItem@Diagnostics@Microsoft@@@std@@@std@@@3@$0A@@std@@@std@@QEAA?AV?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBU_GUID@@V?$shared_ptr@VEscalationWorkItem@Diagnostics@Microsoft@@@std@@@std@@@std@@@std@@@2@V?$_Tree_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBU_GUID@@V?$shared_ptr@VEscalationWorkItem@Diagnostics@Microsoft@@@std@@@std@@@std@@@std@@@2@0@Z @ 0x180094C88 (-erase@-$_Tree@V-$_Tmap_traits@U_GUID@@V-$shared_ptr@VEscalationWorkItem@Diagnostics@Microsoft@@.c)
 *     ??$_Eqrange@U_GUID@@@?$_Tree@V?$_Tmap_traits@U_GUID@@V?$shared_ptr@VEscalationWorkItem@Diagnostics@Microsoft@@@std@@ULessGuid@@V?$allocator@U?$pair@$$CBU_GUID@@V?$shared_ptr@VEscalationWorkItem@Diagnostics@Microsoft@@@std@@@std@@@3@$0A@@std@@@std@@IEBA?AU?$pair@V?$_Tree_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBU_GUID@@V?$shared_ptr@VEscalationWorkItem@Diagnostics@Microsoft@@@std@@@std@@@std@@@std@@@std@@V12@@1@AEBU_GUID@@@Z @ 0x18012BF80 (--$_Eqrange@U_GUID@@@-$_Tree@V-$_Tmap_traits@U_GUID@@V-$shared_ptr@VEscalationWorkItem@Diagnosti.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall lambda_d04b96802adac8bf96e3a04e1af2a9ce_::operator()(__int64 **a1)
{
  const char *v2; // r9
  __int64 v3; // rcx
  __int64 v4; // rax
  __int64 v5; // rbx
  __int64 v6; // rax
  __int64 v8; // [rsp+28h] [rbp-30h] BYREF
  __int64 v9; // [rsp+30h] [rbp-28h]
  _BYTE v10[32]; // [rsp+38h] [rbp-20h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+0h]
  __int64 v12; // [rsp+68h] [rbp+10h] BYREF
  char v13; // [rsp+70h] [rbp+18h] BYREF

  if ( !RevertToSelf() )
  {
    wil::details::in1diag3::_FailFast_GetLastError(
      retaddr,
      (void *)0x159,
      (unsigned int)"onecore\\base\\telemetry\\utc\\service\\scenarios\\base\\escalationengine.cpp",
      v2);
    __debugbreak();
  }
  std::unique_lock<std::recursive_mutex>::unique_lock<std::recursive_mutex>(v10, **a1 + 144);
  _InterlockedExchangeAdd((volatile signed __int32 *)(**a1 + 136), 0xFFFFFFFF);
  v3 = *(_QWORD *)(*a1[1] + 8);
  v4 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v3 + 72LL))(v3);
  v5 = **a1;
  std::_Tree<std::_Tmap_traits<_GUID,std::shared_ptr<Microsoft::Diagnostics::EscalationWorkItem>,LessGuid,std::allocator<std::pair<_GUID const,std::shared_ptr<Microsoft::Diagnostics::EscalationWorkItem>>>,0>>::_Eqrange<_GUID>(
    v5 + 104,
    &v8,
    v4);
  v6 = v8;
  v12 = v8;
  while ( v6 != v9 )
  {
    std::_Tree_unchecked_const_iterator<std::_Tree_val<std::_Tree_simple_types<std::pair<_GUID const,std::shared_ptr<Microsoft::Diagnostics::ProviderGroupInfo const>>>>,std::_Iterator_base0>::operator++(&v12);
    v6 = v12;
  }
  std::_Tree<std::_Tmap_traits<_GUID,std::shared_ptr<Microsoft::Diagnostics::EscalationWorkItem>,LessGuid,std::allocator<std::pair<_GUID const,std::shared_ptr<Microsoft::Diagnostics::EscalationWorkItem>>>,0>>::erase(
    v5 + 104,
    &v13,
    v8,
    v9,
    -2LL);
  return std::unique_lock<std::mutex>::~unique_lock<std::mutex>(v10);
}
