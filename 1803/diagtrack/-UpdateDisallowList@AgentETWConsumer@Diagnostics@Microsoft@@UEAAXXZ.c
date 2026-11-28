/*
 * XREFs of ?UpdateDisallowList@AgentETWConsumer@Diagnostics@Microsoft@@UEAAXXZ @ 0x180165F40
 * Callers:
 *     <none>
 * Callees:
 *     ?_Deallocate@std@@YAXPEAX_K1@Z @ 0x180005D90 (-_Deallocate@std@@YAXPEAX_K1@Z.c)
 *     __security_check_cookie @ 0x18000B150 (__security_check_cookie.c)
 *     ??0?$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z @ 0x18002DBE8 (--0-$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z.c)
 *     ??$emplace_back@AEBU_GUID@@@?$vector@U_GUID@@V?$allocator@U_GUID@@@std@@@std@@QEAAAEAU_GUID@@AEBU2@@Z @ 0x180040B10 (--$emplace_back@AEBU_GUID@@@-$vector@U_GUID@@V-$allocator@U_GUID@@@std@@@std@@QEAAAEAU_GUID@@AEB.c)
 *     ?erase@?$_Tree@V?$_Tset_traits@U_GUID@@ULessGuid@@V?$allocator@U_GUID@@@std@@$0A@@std@@@std@@QEAA?AV?$_Tree_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@U_GUID@@@std@@@std@@@2@V32@0@Z @ 0x18007CC44 (-erase@-$_Tree@V-$_Tset_traits@U_GUID@@ULessGuid@@V-$allocator@U_GUID@@@std@@$0A@@std@@@std@@QEA.c)
 *     ??1?$vector@U?$pair@V?$_List_const_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@UMiniSlotTraceCluster@MiniSlot@Diagnostics@Microsoft@@@std@@@std@@@std@@@std@@K@std@@V?$allocator@U?$pair@V?$_List_const_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@UMiniSlotTraceCluster@MiniSlot@Diagnostics@Microsoft@@@std@@@std@@@std@@@std@@K@std@@@2@@std@@QEAA@XZ @ 0x1800B5F3C (--1-$vector@U-$pair@V-$_List_const_iterator@V-$_List_val@U-$_List_simple_types@U-$pair@$$CBV-$ba.c)
 *     ??$insert@V?$_Tree_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@U_GUID@@@std@@@std@@@std@@X@?$vector@U_GUID@@V?$allocator@U_GUID@@@std@@@std@@QEAA?AV?$_Vector_iterator@V?$_Vector_val@U?$_Simple_types@U_GUID@@@std@@@std@@@1@V?$_Vector_const_iterator@V?$_Vector_val@U?$_Simple_types@U_GUID@@@std@@@std@@@1@V?$_Tree_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@U_GUID@@@std@@@std@@@1@1@Z @ 0x180153708 (--$insert@V-$_Tree_const_iterator@V-$_Tree_val@U-$_Tree_simple_types@U_GUID@@@std@@@std@@@std@@X.c)
 *     ??$_Sort_unchecked@PEAU_GUID@@_JULessGuid@@@std@@YAXPEAU_GUID@@0_JULessGuid@@@Z @ 0x180162ED8 (--$_Sort_unchecked@PEAU_GUID@@_JULessGuid@@@std@@YAXPEAU_GUID@@0_JULessGuid@@@Z.c)
 *     ?erase@?$vector@U_GUID@@V?$allocator@U_GUID@@@std@@@std@@QEAA?AV?$_Vector_iterator@V?$_Vector_val@U?$_Simple_types@U_GUID@@@std@@@std@@@2@V?$_Vector_const_iterator@V?$_Vector_val@U?$_Simple_types@U_GUID@@@std@@@std@@@2@0@Z @ 0x1801667F8 (-erase@-$vector@U_GUID@@V-$allocator@U_GUID@@@std@@@std@@QEAA-AV-$_Vector_iterator@V-$_Vector_va.c)
 *     ?SetDisallowList@EtwSession@Diagnostics@Microsoft@@QEBAXV?$vector@U_GUID@@V?$allocator@U_GUID@@@std@@@std@@@Z @ 0x1801787B8 (-SetDisallowList@EtwSession@Diagnostics@Microsoft@@QEBAXV-$vector@U_GUID@@V-$allocator@U_GUID@@@.c)
 *     ??E?$_Tree_unchecked_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBU_GUID@@V?$shared_ptr@$$CBUProviderGroupInfo@Diagnostics@Microsoft@@@std@@@std@@@std@@@std@@U_Iterator_base0@2@@std@@QEAAAEAV01@XZ @ 0x1801C3CC0 (--E-$_Tree_unchecked_const_iterator@V-$_Tree_val@U-$_Tree_simple_types@U-$pair@$$CBU_GUID@@V-$sh.c)
 *     ?GetThrottledProviders@ThrottleMonitor@Diagnostics@Microsoft@@QEBA?AV?$set@U_GUID@@ULessGuid@@V?$allocator@U_GUID@@@std@@@std@@XZ @ 0x1801C531C (-GetThrottledProviders@ThrottleMonitor@Diagnostics@Microsoft@@QEBA-AV-$set@U_GUID@@ULessGuid@@V-.c)
 */

// Hidden C++ exception states: #wind=4
void __fastcall Microsoft::Diagnostics::AgentETWConsumer::UpdateDisallowList(
        Microsoft::Diagnostics::AgentETWConsumer *this)
{
  __int64 *v2; // rbx
  __int64 v3; // rax
  _QWORD *v4; // rdi
  _QWORD *v5; // rbx
  _QWORD *v6; // rcx
  _QWORD *v7; // rax
  __int64 v8; // rdx
  _QWORD *v9; // r8
  const char *v10; // r9
  int v11; // eax
  __int64 v12; // rcx
  char v13; // [rsp+30h] [rbp-78h]
  __int64 v14; // [rsp+38h] [rbp-70h] BYREF
  __int128 v15; // [rsp+40h] [rbp-68h] BYREF
  __int64 v16; // [rsp+50h] [rbp-58h]
  void *v17[2]; // [rsp+58h] [rbp-50h] BYREF
  _Mtx_t v18; // [rsp+68h] [rbp-40h] BYREF
  char v19; // [rsp+70h] [rbp-38h]
  __int64 v20; // [rsp+78h] [rbp-30h]
  __int128 v21; // [rsp+80h] [rbp-28h] BYREF
  __int64 v22; // [rsp+90h] [rbp-18h]
  wil::details::in1diag3 *retaddr; // [rsp+A8h] [rbp+0h]

  v20 = -2LL;
  try
  {
    std::unique_lock<std::recursive_mutex>::unique_lock<std::recursive_mutex>(
      (__int64)&v18,
      (Microsoft::Diagnostics::AgentETWConsumer *)((char *)this + 1080));
    v15 = 0LL;
    v16 = 0LL;
    v2 = (__int64 *)*((_QWORD *)this + 149);
    v3 = *v2;
    v14 = *v2;
    while ( (__int64 *)v3 != v2 )
    {
      v21 = *(_OWORD *)(v3 + 28);
      std::vector<_GUID>::emplace_back<_GUID const &>((__int64)&v15, &v21);
      std::_Tree_unchecked_const_iterator<std::_Tree_val<std::_Tree_simple_types<std::pair<_GUID const,std::shared_ptr<Microsoft::Diagnostics::ProviderGroupInfo const>>>>,std::_Iterator_base0>::operator++(&v14);
      v3 = v14;
    }
    Microsoft::Diagnostics::ThrottleMonitor::GetThrottledProviders((char *)this + 1320, v17);
    std::vector<_GUID>::insert<std::_Tree_const_iterator<std::_Tree_val<std::_Tree_simple_types<_GUID>>>,void>(
      (const void **)&v15,
      &v14,
      *((char **)&v15 + 1),
      *(char **)v17[0],
      (char *)v17[0]);
    v4 = (_QWORD *)*((_QWORD *)&v15 + 1);
    v5 = (_QWORD *)v15;
    std::_Sort_unchecked<_GUID *,__int64,LessGuid>(
      v15,
      *((char **)&v15 + 1),
      (__int64)(*((_QWORD *)&v15 + 1) - v15) >> 4,
      v13);
    if ( v5 == v4 || (v6 = v5 + 2, v5 + 2 == v4) )
    {
LABEL_10:
      v9 = v4;
    }
    else
    {
      while ( 1 )
      {
        v7 = v6 + 2;
        v8 = *v5 - *v6;
        if ( *v5 == *v6 )
          v8 = v5[1] - v6[1];
        if ( !v8 )
          break;
        v5 = v6;
        v6 += 2;
        if ( v7 == v4 )
          goto LABEL_10;
      }
      while ( v7 != v4 )
      {
        v12 = *v5 - *v7;
        if ( *v5 == *v7 )
          v12 = v5[1] - v7[1];
        if ( v12 )
        {
          v5 += 2;
          *(_OWORD *)v5 = *(_OWORD *)v7;
        }
        v7 += 2;
      }
      v9 = v5 + 2;
    }
    std::vector<_GUID>::erase(&v15, &v14, v9, v4);
    v21 = v15;
    v22 = v16;
    v15 = 0LL;
    v16 = 0LL;
    Microsoft::Diagnostics::EtwSession::SetDisallowList((char *)this + 288, &v21);
    std::_Tree<std::_Tset_traits<_GUID,LessGuid,std::allocator<_GUID>,0>>::erase(
      (__int64 **)v17,
      &v14,
      *(__int64 **)v17[0],
      (__int64 *)v17[0]);
    std::_Deallocate((char *)v17[0], 1uLL, 0x30uLL);
    std::vector<std::pair<std::_List_const_iterator<std::_List_val<std::_List_simple_types<std::pair<std::wstring const,Microsoft::Diagnostics::MiniSlot::MiniSlotTraceCluster>>>>,unsigned long>>::~vector<std::pair<std::_List_const_iterator<std::_List_val<std::_List_simple_types<std::pair<std::wstring const,Microsoft::Diagnostics::MiniSlot::MiniSlotTraceCluster>>>>,unsigned long>>((__int64)&v15);
    if ( v19 )
    {
      v11 = _Mtx_unlock(v18);
      if ( v11 )
        std::_Throw_C_error(v11);
    }
  }
  catch ( ... )
  {
    wil::details::in1diag3::Log_CaughtException(
      retaddr,
      (void *)0x345,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\triggers\\agentetwconsumer.cpp",
      v10);
  }
}
