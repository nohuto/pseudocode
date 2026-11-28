/*
 * XREFs of ?SetCompleteForwarderState@EtwSession@Diagnostics@Microsoft@@QEBAXAEBV?$vector@PEBVETWForwarder@Diagnostics@Microsoft@@V?$allocator@PEBVETWForwarder@Diagnostics@Microsoft@@@std@@@std@@0_N@Z @ 0x180178490
 * Callers:
 *     ?SetSessionForwarderState@ETWConsumer@Diagnostics@Microsoft@@QEAAXAEBV?$vector@PEBVETWForwarder@Diagnostics@Microsoft@@V?$allocator@PEBVETWForwarder@Diagnostics@Microsoft@@@std@@@std@@0@Z @ 0x18015B3C8 (-SetSessionForwarderState@ETWConsumer@Diagnostics@Microsoft@@QEAAXAEBV-$vector@PEBVETWForwarder@.c)
 *     ?UpdateEtwSession@AgentETWConsumer@Diagnostics@Microsoft@@AEAAXXZ @ 0x1801661CC (-UpdateEtwSession@AgentETWConsumer@Diagnostics@Microsoft@@AEAAXXZ.c)
 * Callees:
 *     ?_Deallocate@std@@YAXPEAX_K1@Z @ 0x180005D90 (-_Deallocate@std@@YAXPEAX_K1@Z.c)
 *     ?_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x1800327E8 (-_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 *     ?_Buyheadnode@?$_Tree_comp_alloc@V?$_Tmap_traits@U_GUID@@KULessGuid@@V?$allocator@U?$pair@$$CBU_GUID@@K@std@@@std@@$0A@@std@@@std@@QEAAPEAU?$_Tree_node@U?$pair@$$CBU_GUID@@K@std@@PEAX@2@XZ @ 0x180049A3C (-_Buyheadnode@-$_Tree_comp_alloc@V-$_Tmap_traits@U_GUID@@KULessGuid@@V-$allocator@U-$pair@$$CBU_.c)
 *     ?erase@?$_Tree@V?$_Tset_traits@U_GUID@@ULessGuid@@V?$allocator@U_GUID@@@std@@$0A@@std@@@std@@QEAA?AV?$_Tree_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@U_GUID@@@std@@@std@@@2@V32@0@Z @ 0x18007CC44 (-erase@-$_Tree@V-$_Tset_traits@U_GUID@@ULessGuid@@V-$allocator@U_GUID@@@std@@$0A@@std@@@std@@QEA.c)
 *     ??$_Insert_nohint@AEBU_GUID@@U_Not_a_node_tag@std@@@?$_Tree@V?$_Tset_traits@U_GUID@@ULessGuid@@V?$allocator@U_GUID@@@std@@$0A@@std@@@std@@IEAA?AU?$pair@V?$_Tree_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@U_GUID@@@std@@@std@@@std@@_N@1@_NAEBU_GUID@@U_Not_a_node_tag@1@@Z @ 0x1800DFF24 (--$_Insert_nohint@AEBU_GUID@@U_Not_a_node_tag@std@@@-$_Tree@V-$_Tset_traits@U_GUID@@ULessGuid@@V.c)
 *     ?clear@?$_Tree@V?$_Tmap_traits@U_GUID@@VDependencyResult@EnumDetails@Diagnostics@Microsoft@@ULessGuid@@V?$allocator@U?$pair@$$CBU_GUID@@VDependencyResult@EnumDetails@Diagnostics@Microsoft@@@std@@@std@@$0A@@std@@@std@@QEAAXXZ @ 0x1800F0A50 (-clear@-$_Tree@V-$_Tmap_traits@U_GUID@@VDependencyResult@EnumDetails@Diagnostics@Microsoft@@ULes.c)
 *     ??$_Eqrange@U_GUID@@@?$_Tree@V?$_Tset_traits@U_GUID@@ULessGuid@@V?$allocator@U_GUID@@@std@@$0A@@std@@@std@@IEBA?AU?$pair@V?$_Tree_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@U_GUID@@@std@@@std@@@std@@V12@@1@AEBU_GUID@@@Z @ 0x180177710 (--$_Eqrange@U_GUID@@@-$_Tree@V-$_Tset_traits@U_GUID@@ULessGuid@@V-$allocator@U_GUID@@@std@@$0A@@.c)
 *     ?ImportAllEnabledGroupsFromEtwLogger@EtwSession@Diagnostics@Microsoft@@AEBA?AV?$set@U_GUID@@ULessGuid@@V?$allocator@U_GUID@@@std@@@std@@_K@Z @ 0x180177D10 (-ImportAllEnabledGroupsFromEtwLogger@EtwSession@Diagnostics@Microsoft@@AEBA-AV-$set@U_GUID@@ULes.c)
 *     ?ImportAllEnabledProvidersFromEtwLogger@EtwSession@Diagnostics@Microsoft@@AEBA?AV?$set@U_GUID@@ULessGuid@@V?$allocator@U_GUID@@@std@@@std@@_K@Z @ 0x180178054 (-ImportAllEnabledProvidersFromEtwLogger@EtwSession@Diagnostics@Microsoft@@AEBA-AV-$set@U_GUID@@U.c)
 *     ?StartConsumingForwarder@EtwSession@Diagnostics@Microsoft@@QEBAXAEBVETWForwarder@23@@Z @ 0x180178980 (-StartConsumingForwarder@EtwSession@Diagnostics@Microsoft@@QEBAXAEBVETWForwarder@23@@Z.c)
 *     ?StopConsumingGuid@EtwSession@Diagnostics@Microsoft@@QEBAXAEBU_GUID@@_N@Z @ 0x180179710 (-StopConsumingGuid@EtwSession@Diagnostics@Microsoft@@QEBAXAEBU_GUID@@_N@Z.c)
 *     ??E?$_Tree_unchecked_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBU_GUID@@V?$shared_ptr@$$CBUProviderGroupInfo@Diagnostics@Microsoft@@@std@@@std@@@std@@@std@@U_Iterator_base0@2@@std@@QEAAAEAV01@XZ @ 0x1801C3CC0 (--E-$_Tree_unchecked_const_iterator@V-$_Tree_val@U-$_Tree_simple_types@U-$pair@$$CBU_GUID@@V-$sh.c)
 */

// Hidden C++ exception states: #wind=4
void __fastcall Microsoft::Diagnostics::EtwSession::SetCompleteForwarderState(
        Microsoft::Diagnostics::EtwSession *this,
        __int64 a2,
        __int64 *a3,
        const char *a4)
{
  __int64 v5; // r13
  __int64 v7; // rcx
  void **v8; // rbx
  void *v9; // rdx
  void *v10; // rcx
  __int64 v11; // rcx
  void **v12; // rbx
  void *v13; // rdx
  void *v14; // rcx
  __int64 v15; // r8
  __int64 v16; // rdi
  __int64 v17; // r15
  unsigned __int64 v18; // r14
  __int64 *v19; // rcx
  const struct Microsoft::Diagnostics::ETWForwarder **v20; // r14
  __int64 v21; // r12
  unsigned __int64 v22; // rdi
  const struct Microsoft::Diagnostics::ETWForwarder *v23; // rbx
  void **v24; // r15
  __int64 *v25; // rax
  void *v26; // rbx
  __int64 v27; // rdx
  void *v28; // rbx
  __int64 v29; // rdx
  __int64 v30; // [rsp+38h] [rbp-38h] BYREF
  void *v31[2]; // [rsp+40h] [rbp-30h] BYREF
  void *v32[2]; // [rsp+50h] [rbp-20h] BYREF
  void *v33; // [rsp+60h] [rbp-10h] BYREF
  __int64 *v34; // [rsp+68h] [rbp-8h]
  wil::details::in1diag3 *retaddr; // [rsp+A8h] [rbp+38h]
  __int64 *v36; // [rsp+B0h] [rbp+40h] BYREF
  __int64 v37; // [rsp+B8h] [rbp+48h]
  char v38; // [rsp+C8h] [rbp+58h]

  v38 = (char)a4;
  v37 = a2;
  v5 = a2;
  if ( !*((_QWORD *)this + 4) )
  {
    wil::details::in1diag3::_FailFast_Unexpected(
      retaddr,
      584LL,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\triggers\\etwsession.cpp",
      a4);
    __debugbreak();
  }
  *(_OWORD *)v32 = 0LL;
  v32[0] = std::_Tree_comp_alloc<std::_Tmap_traits<_GUID,unsigned long,LessGuid,std::allocator<std::pair<_GUID const,unsigned long>>,0>>::_Buyheadnode();
  *(_OWORD *)v31 = 0LL;
  v31[0] = std::_Tree_comp_alloc<std::_Tmap_traits<_GUID,unsigned long,LessGuid,std::allocator<std::pair<_GUID const,unsigned long>>,0>>::_Buyheadnode();
  v8 = (void **)Microsoft::Diagnostics::EtwSession::ImportAllEnabledGroupsFromEtwLogger(
                  v7,
                  (__int64 *)&v33,
                  *((_QWORD *)this + 4));
  if ( v32 != v8 )
  {
    std::_Tree<std::_Tmap_traits<_GUID,Microsoft::Diagnostics::EnumDetails::DependencyResult,LessGuid,std::allocator<std::pair<_GUID const,Microsoft::Diagnostics::EnumDetails::DependencyResult>>,0>>::clear(v32);
    v9 = v32[0];
    v32[0] = *v8;
    *v8 = v9;
    v10 = v32[1];
    v32[1] = v8[1];
    v8[1] = v10;
  }
  std::_Tree<std::_Tset_traits<_GUID,LessGuid,std::allocator<_GUID>,0>>::erase(
    (__int64 **)&v33,
    (__int64 *)&v36,
    *(__int64 **)v33,
    (__int64 *)v33);
  std::_Deallocate((char *)v33, 1uLL, 0x30uLL);
  v12 = (void **)Microsoft::Diagnostics::EtwSession::ImportAllEnabledProvidersFromEtwLogger(
                   v11,
                   (__int64 *)&v33,
                   *((_QWORD *)this + 4));
  if ( v31 != v12 )
  {
    std::_Tree<std::_Tmap_traits<_GUID,Microsoft::Diagnostics::EnumDetails::DependencyResult,LessGuid,std::allocator<std::pair<_GUID const,Microsoft::Diagnostics::EnumDetails::DependencyResult>>,0>>::clear(v31);
    v13 = v31[0];
    v31[0] = *v12;
    *v12 = v13;
    v14 = v31[1];
    v31[1] = v12[1];
    v12[1] = v14;
  }
  std::_Tree<std::_Tset_traits<_GUID,LessGuid,std::allocator<_GUID>,0>>::erase(
    (__int64 **)&v33,
    (__int64 *)&v36,
    *(__int64 **)v33,
    (__int64 *)v33);
  std::_Deallocate((char *)v33, 1uLL, 0x30uLL);
  v16 = *a3;
  v17 = 0LL;
  v18 = (unsigned __int64)(a3[1] - *a3 + 7) >> 3;
  if ( *a3 > (unsigned __int64)a3[1] )
    v18 = 0LL;
  if ( v18 )
  {
    do
    {
      v19 = (__int64 *)v31;
      if ( *(_BYTE *)(*(_QWORD *)v16 + 82LL) )
        v19 = (__int64 *)v32;
      std::_Tree<std::_Tset_traits<_GUID,LessGuid,std::allocator<_GUID>,0>>::_Insert_nohint<_GUID const &,std::_Not_a_node_tag>(
        v19,
        (__int64)&v33,
        v15,
        (const void *)(*(_QWORD *)v16 + 48LL));
      v16 += 8LL;
      ++v17;
    }
    while ( v17 != v18 );
    v5 = v37;
  }
  v20 = *(const struct Microsoft::Diagnostics::ETWForwarder ***)v5;
  v21 = 0LL;
  v22 = (unsigned __int64)(*(_QWORD *)(v5 + 8) - *(_QWORD *)v5 + 7LL) >> 3;
  if ( *(_QWORD *)v5 > *(_QWORD *)(v5 + 8) )
    v22 = 0LL;
  if ( v22 )
  {
    do
    {
      v23 = *v20;
      Microsoft::Diagnostics::EtwSession::StartConsumingForwarder(this, *v20);
      v24 = v31;
      if ( *((_BYTE *)v23 + 82) )
        v24 = v32;
      std::_Tree<std::_Tset_traits<_GUID,LessGuid,std::allocator<_GUID>,0>>::_Eqrange<_GUID>(
        v24,
        &v33,
        (char *)v23 + 48);
      v25 = (__int64 *)v33;
      v36 = (__int64 *)v33;
      while ( v25 != v34 )
      {
        std::_Tree_unchecked_const_iterator<std::_Tree_val<std::_Tree_simple_types<std::pair<_GUID const,std::shared_ptr<Microsoft::Diagnostics::ProviderGroupInfo const>>>>,std::_Iterator_base0>::operator++(&v36);
        v25 = v36;
      }
      std::_Tree<std::_Tset_traits<_GUID,LessGuid,std::allocator<_GUID>,0>>::erase(
        (__int64 **)v24,
        &v30,
        (__int64 *)v33,
        v34);
      ++v20;
      ++v21;
    }
    while ( v21 != v22 );
  }
  v26 = v32[0];
  v27 = *(_QWORD *)v32[0];
  v36 = *(__int64 **)v32[0];
  while ( (void *)v27 != v26 )
  {
    Microsoft::Diagnostics::EtwSession::StopConsumingGuid(this, (const struct _GUID *)(v27 + 28), 1);
    std::_Tree_unchecked_const_iterator<std::_Tree_val<std::_Tree_simple_types<std::pair<_GUID const,std::shared_ptr<Microsoft::Diagnostics::ProviderGroupInfo const>>>>,std::_Iterator_base0>::operator++(&v36);
    v27 = (__int64)v36;
  }
  v28 = v31[0];
  v29 = *(_QWORD *)v31[0];
  v36 = *(__int64 **)v31[0];
  while ( (void *)v29 != v28 )
  {
    Microsoft::Diagnostics::EtwSession::StopConsumingGuid(this, (const struct _GUID *)(v29 + 28), 0);
    std::_Tree_unchecked_const_iterator<std::_Tree_val<std::_Tree_simple_types<std::pair<_GUID const,std::shared_ptr<Microsoft::Diagnostics::ProviderGroupInfo const>>>>,std::_Iterator_base0>::operator++(&v36);
    v29 = (__int64)v36;
  }
  std::_Tree<std::_Tset_traits<_GUID,LessGuid,std::allocator<_GUID>,0>>::erase(
    (__int64 **)v31,
    (__int64 *)&v36,
    *(__int64 **)v31[0],
    (__int64 *)v31[0]);
  std::_Deallocate((char *)v31[0], 1uLL, 0x30uLL);
  std::_Tree<std::_Tset_traits<_GUID,LessGuid,std::allocator<_GUID>,0>>::erase(
    (__int64 **)v32,
    (__int64 *)&v36,
    *(__int64 **)v32[0],
    (__int64 *)v32[0]);
  std::_Deallocate((char *)v32[0], 1uLL, 0x30uLL);
}
