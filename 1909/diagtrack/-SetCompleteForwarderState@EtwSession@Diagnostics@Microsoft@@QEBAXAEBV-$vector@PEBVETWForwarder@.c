/*
 * XREFs of ?SetCompleteForwarderState@EtwSession@Diagnostics@Microsoft@@QEBAXAEBV?$vector@PEBVETWForwarder@Diagnostics@Microsoft@@V?$allocator@PEBVETWForwarder@Diagnostics@Microsoft@@@std@@@std@@0_N@Z @ 0x1801D3AFC
 * Callers:
 *     ?SetSessionForwarderState@ETWConsumer@Diagnostics@Microsoft@@QEAAXAEBV?$vector@PEBVETWForwarder@Diagnostics@Microsoft@@V?$allocator@PEBVETWForwarder@Diagnostics@Microsoft@@@std@@@std@@0@Z @ 0x1801BAC48 (-SetSessionForwarderState@ETWConsumer@Diagnostics@Microsoft@@QEAAXAEBV-$vector@PEBVETWForwarder@.c)
 *     ?UpdateEtwSession@AgentETWConsumer@Diagnostics@Microsoft@@AEAAXXZ @ 0x1801C1228 (-UpdateEtwSession@AgentETWConsumer@Diagnostics@Microsoft@@AEAAXXZ.c)
 * Callees:
 *     ??$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z @ 0x180004FF8 (--$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z.c)
 *     ??E?$_Tree_unchecked_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBU_GUID@@V?$shared_ptr@$$CBUProviderGroupInfo@Diagnostics@Microsoft@@@std@@@std@@@std@@@std@@U_Iterator_base0@2@@std@@QEAAAEAV01@XZ @ 0x1800200D4 (--E-$_Tree_unchecked_const_iterator@V-$_Tree_val@U-$_Tree_simple_types@U-$pair@$$CBU_GUID@@V-$sh.c)
 *     ?_Buyheadnode@?$_Tree_comp_alloc@V?$_Tmap_traits@U_GUID@@KULessGuid@@V?$allocator@U?$pair@$$CBU_GUID@@K@std@@@std@@$0A@@std@@@std@@QEAAPEAU?$_Tree_node@U?$pair@$$CBU_GUID@@K@std@@PEAX@2@XZ @ 0x18004FF54 (-_Buyheadnode@-$_Tree_comp_alloc@V-$_Tmap_traits@U_GUID@@KULessGuid@@V-$allocator@U-$pair@$$CBU_.c)
 *     ?clear@?$_Tree@V?$_Tmap_traits@U_GUID@@VDependencyResult@EnumDetails@Diagnostics@Microsoft@@ULessGuid@@V?$allocator@U?$pair@$$CBU_GUID@@VDependencyResult@EnumDetails@Diagnostics@Microsoft@@@std@@@std@@$0A@@std@@@std@@QEAAXXZ @ 0x18008ACD4 (-clear@-$_Tree@V-$_Tmap_traits@U_GUID@@VDependencyResult@EnumDetails@Diagnostics@Microsoft@@ULes.c)
 *     ?erase@?$_Tree@V?$_Tset_traits@U_GUID@@ULessGuid@@V?$allocator@U_GUID@@@std@@$0A@@std@@@std@@QEAA?AV?$_Tree_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@U_GUID@@@std@@@std@@@2@V32@0@Z @ 0x18008B844 (-erase@-$_Tree@V-$_Tset_traits@U_GUID@@ULessGuid@@V-$allocator@U_GUID@@@std@@$0A@@std@@@std@@QEA.c)
 *     ??$_Insert_nohint@AEBU_GUID@@U_Not_a_node_tag@std@@@?$_Tree@V?$_Tset_traits@U_GUID@@ULessGuid@@V?$allocator@U_GUID@@@std@@$0A@@std@@@std@@IEAA?AU?$pair@V?$_Tree_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@U_GUID@@@std@@@std@@@std@@_N@1@_NAEBU_GUID@@U_Not_a_node_tag@1@@Z @ 0x180108528 (--$_Insert_nohint@AEBU_GUID@@U_Not_a_node_tag@std@@@-$_Tree@V-$_Tset_traits@U_GUID@@ULessGuid@@V.c)
 *     ??$_Eqrange@U_GUID@@@?$_Tree@V?$_Tset_traits@U_GUID@@ULessGuid@@V?$allocator@U_GUID@@@std@@$0A@@std@@@std@@IEBA?AU?$pair@V?$_Tree_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@U_GUID@@@std@@@std@@@std@@V12@@1@AEBU_GUID@@@Z @ 0x1801D2C0C (--$_Eqrange@U_GUID@@@-$_Tree@V-$_Tset_traits@U_GUID@@ULessGuid@@V-$allocator@U_GUID@@@std@@$0A@@.c)
 *     ?ImportAllEnabledGroupsFromEtwLogger@EtwSession@Diagnostics@Microsoft@@AEBA?AV?$set@U_GUID@@ULessGuid@@V?$allocator@U_GUID@@@std@@@std@@_K@Z @ 0x1801D32F8 (-ImportAllEnabledGroupsFromEtwLogger@EtwSession@Diagnostics@Microsoft@@AEBA-AV-$set@U_GUID@@ULes.c)
 *     ?ImportAllEnabledProvidersFromEtwLogger@EtwSession@Diagnostics@Microsoft@@AEBA?AV?$set@U_GUID@@ULessGuid@@V?$allocator@U_GUID@@@std@@@std@@_K@Z @ 0x1801D3688 (-ImportAllEnabledProvidersFromEtwLogger@EtwSession@Diagnostics@Microsoft@@AEBA-AV-$set@U_GUID@@U.c)
 *     ?StartConsumingForwarder@EtwSession@Diagnostics@Microsoft@@QEBAXAEBVETWForwarder@23@@Z @ 0x1801D3FFC (-StartConsumingForwarder@EtwSession@Diagnostics@Microsoft@@QEBAXAEBVETWForwarder@23@@Z.c)
 *     ?StopConsumingGuid@EtwSession@Diagnostics@Microsoft@@QEBAXAEBU_GUID@@_N@Z @ 0x1801D4EF4 (-StopConsumingGuid@EtwSession@Diagnostics@Microsoft@@QEBAXAEBU_GUID@@_N@Z.c)
 */

// Hidden C++ exception states: #wind=3
void __fastcall Microsoft::Diagnostics::EtwSession::SetCompleteForwarderState(
        Microsoft::Diagnostics::EtwSession *this,
        __int64 a2,
        __int64 *a3,
        char a4)
{
  __int64 v5; // r13
  __int64 v7; // rcx
  __int64 v8; // rbx
  __int64 v9; // rdx
  __int64 v10; // rcx
  __int64 v11; // rcx
  __int64 v12; // rbx
  __int64 v13; // rdx
  __int64 v14; // rcx
  __int64 v15; // r8
  __int64 v16; // rdi
  __int64 v17; // r15
  unsigned __int64 v18; // r14
  __int64 **v19; // rcx
  const struct Microsoft::Diagnostics::ETWForwarder **v20; // r14
  __int64 v21; // r12
  unsigned __int64 v22; // rdi
  const struct Microsoft::Diagnostics::ETWForwarder *v23; // rbx
  __int64 **v24; // r15
  __int64 v25; // rax
  __int64 *v26; // r9
  __int64 v27; // rbx
  __int64 v28; // rdx
  __int64 v29; // rbx
  __int64 v30; // rdx
  __int64 *v31[2]; // [rsp+38h] [rbp-48h] BYREF
  __int128 v32; // [rsp+48h] [rbp-38h] BYREF
  __int128 v33; // [rsp+58h] [rbp-28h] BYREF
  __int64 v34[3]; // [rsp+68h] [rbp-18h] BYREF
  __int64 v35; // [rsp+C0h] [rbp+40h] BYREF
  __int64 v36; // [rsp+C8h] [rbp+48h]
  char v37; // [rsp+D8h] [rbp+58h]

  v37 = a4;
  v36 = a2;
  v5 = a2;
  if ( !*((_QWORD *)this + 4) )
  {
    _o_terminate(this);
    JUMPOUT(0x1801D3DE0LL);
  }
  v33 = 0LL;
  *(_QWORD *)&v33 = std::_Tree_comp_alloc<std::_Tmap_traits<_GUID,unsigned long,LessGuid,std::allocator<std::pair<_GUID const,unsigned long>>,0>>::_Buyheadnode();
  v32 = 0LL;
  *(_QWORD *)&v32 = std::_Tree_comp_alloc<std::_Tmap_traits<_GUID,unsigned long,LessGuid,std::allocator<std::pair<_GUID const,unsigned long>>,0>>::_Buyheadnode();
  v8 = Microsoft::Diagnostics::EtwSession::ImportAllEnabledGroupsFromEtwLogger(v7, (__int64)v31, *((_QWORD *)this + 4));
  if ( &v33 != (__int128 *)v8 )
  {
    std::_Tree<std::_Tmap_traits<_GUID,Microsoft::Diagnostics::EnumDetails::DependencyResult,LessGuid,std::allocator<std::pair<_GUID const,Microsoft::Diagnostics::EnumDetails::DependencyResult>>,0>>::clear(&v33);
    v9 = v33;
    *(_QWORD *)&v33 = *(_QWORD *)v8;
    *(_QWORD *)v8 = v9;
    v10 = *((_QWORD *)&v33 + 1);
    *((_QWORD *)&v33 + 1) = *(_QWORD *)(v8 + 8);
    *(_QWORD *)(v8 + 8) = v10;
  }
  std::_Tree<std::_Tset_traits<_GUID,LessGuid,std::allocator<_GUID>,0>>::erase(v31, &v35, *v31[0], v31[0]);
  std::_Deallocate<16,0>(v31[0], 0x30uLL);
  v12 = Microsoft::Diagnostics::EtwSession::ImportAllEnabledProvidersFromEtwLogger(
          v11,
          (__int64)v31,
          *((_QWORD *)this + 4));
  if ( &v32 != (__int128 *)v12 )
  {
    std::_Tree<std::_Tmap_traits<_GUID,Microsoft::Diagnostics::EnumDetails::DependencyResult,LessGuid,std::allocator<std::pair<_GUID const,Microsoft::Diagnostics::EnumDetails::DependencyResult>>,0>>::clear(&v32);
    v13 = v32;
    *(_QWORD *)&v32 = *(_QWORD *)v12;
    *(_QWORD *)v12 = v13;
    v14 = *((_QWORD *)&v32 + 1);
    *((_QWORD *)&v32 + 1) = *(_QWORD *)(v12 + 8);
    *(_QWORD *)(v12 + 8) = v14;
  }
  std::_Tree<std::_Tset_traits<_GUID,LessGuid,std::allocator<_GUID>,0>>::erase(v31, &v35, *v31[0], v31[0]);
  std::_Deallocate<16,0>(v31[0], 0x30uLL);
  v16 = *a3;
  v17 = 0LL;
  v18 = (unsigned __int64)(a3[1] - *a3 + 7) >> 3;
  if ( *a3 > (unsigned __int64)a3[1] )
    v18 = 0LL;
  if ( v18 )
  {
    do
    {
      v19 = (__int64 **)&v32;
      if ( *(_BYTE *)(*(_QWORD *)v16 + 82LL) )
        v19 = (__int64 **)&v33;
      std::_Tree<std::_Tset_traits<_GUID,LessGuid,std::allocator<_GUID>,0>>::_Insert_nohint<_GUID const &,std::_Not_a_node_tag>(
        v19,
        (__int64)v34,
        v15,
        (_OWORD *)(*(_QWORD *)v16 + 48LL));
      v16 += 8LL;
      ++v17;
    }
    while ( v17 != v18 );
    v5 = v36;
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
      v24 = (__int64 **)&v32;
      if ( *((_BYTE *)v23 + 82) )
        v24 = (__int64 **)&v33;
      std::_Tree<std::_Tset_traits<_GUID,LessGuid,std::allocator<_GUID>,0>>::_Eqrange<_GUID>(v24, v34, (char *)v23 + 48);
      v25 = v34[0];
      v35 = v34[0];
      v26 = (__int64 *)v34[1];
      while ( (__int64 *)v25 != v26 )
      {
        std::_Tree_unchecked_const_iterator<std::_Tree_val<std::_Tree_simple_types<std::pair<_GUID const,std::shared_ptr<Microsoft::Diagnostics::ProviderGroupInfo const>>>>,std::_Iterator_base0>::operator++(&v35);
        v25 = v35;
      }
      std::_Tree<std::_Tset_traits<_GUID,LessGuid,std::allocator<_GUID>,0>>::erase(v24, (__int64 *)v31, v34[0], v26);
      ++v20;
      ++v21;
    }
    while ( v21 != v22 );
  }
  v27 = v33;
  v28 = *(_QWORD *)v33;
  v35 = *(_QWORD *)v33;
  while ( v28 != v27 )
  {
    Microsoft::Diagnostics::EtwSession::StopConsumingGuid(this, (const struct _GUID *)(v28 + 28), 1);
    std::_Tree_unchecked_const_iterator<std::_Tree_val<std::_Tree_simple_types<std::pair<_GUID const,std::shared_ptr<Microsoft::Diagnostics::ProviderGroupInfo const>>>>,std::_Iterator_base0>::operator++(&v35);
    v28 = v35;
  }
  v29 = v32;
  v30 = *(_QWORD *)v32;
  v35 = *(_QWORD *)v32;
  while ( v30 != v29 )
  {
    Microsoft::Diagnostics::EtwSession::StopConsumingGuid(this, (const struct _GUID *)(v30 + 28), 0);
    std::_Tree_unchecked_const_iterator<std::_Tree_val<std::_Tree_simple_types<std::pair<_GUID const,std::shared_ptr<Microsoft::Diagnostics::ProviderGroupInfo const>>>>,std::_Iterator_base0>::operator++(&v35);
    v30 = v35;
  }
  std::_Tree<std::_Tset_traits<_GUID,LessGuid,std::allocator<_GUID>,0>>::erase(
    (__int64 **)&v32,
    &v35,
    *(_QWORD *)v32,
    (__int64 *)v32);
  std::_Deallocate<16,0>((void *)v32, 0x30uLL);
  std::_Tree<std::_Tset_traits<_GUID,LessGuid,std::allocator<_GUID>,0>>::erase(
    (__int64 **)&v33,
    &v35,
    *(_QWORD *)v33,
    (__int64 *)v33);
  std::_Deallocate<16,0>((void *)v33, 0x30uLL);
}
