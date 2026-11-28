/*
 * XREFs of ?UpdateDisallowList@AgentETWConsumer@Diagnostics@Microsoft@@UEAAXXZ @ 0x1801B8F80
 * Callers:
 *     <none>
 * Callees:
 *     ??$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z @ 0x180004EF8 (--$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z.c)
 *     __security_check_cookie @ 0x18000B530 (__security_check_cookie.c)
 *     ??0?$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z @ 0x180040910 (--0-$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z.c)
 *     ??E?$_Tree_unchecked_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBU_GUID@@V?$shared_ptr@$$CBUProviderGroupInfo@Diagnostics@Microsoft@@@std@@@std@@@std@@@std@@U_Iterator_base0@2@@std@@QEAAAEAV01@XZ @ 0x18004CD08 (--E-$_Tree_unchecked_const_iterator@V-$_Tree_val@U-$_Tree_simple_types@U-$pair@$$CBU_GUID@@V-$sh.c)
 *     ??$_Emplace_reallocate@AEBU_GUID@@@?$vector@U_GUID@@V?$allocator@U_GUID@@@std@@@std@@QEAAPEAU_GUID@@QEAU2@AEBU2@@Z @ 0x1800519D8 (--$_Emplace_reallocate@AEBU_GUID@@@-$vector@U_GUID@@V-$allocator@U_GUID@@@std@@@std@@QEAAPEAU_GU.c)
 *     ??1?$vector@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@V?$allocator@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@2@@std@@QEAA@XZ @ 0x1800946A0 (--1-$vector@V-$basic_string_view@_WU-$char_traits@_W@std@@@std@@V-$allocator@V-$basic_string_vie.c)
 *     ?erase@?$_Tree@V?$_Tset_traits@U_GUID@@ULessGuid@@V?$allocator@U_GUID@@@std@@$0A@@std@@@std@@QEAA?AV?$_Tree_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@U_GUID@@@std@@@std@@@2@V32@0@Z @ 0x180095558 (-erase@-$_Tree@V-$_Tset_traits@U_GUID@@ULessGuid@@V-$allocator@U_GUID@@@std@@$0A@@std@@@std@@QEA.c)
 *     ??$insert@V?$_Tree_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@U_GUID@@@std@@@std@@@std@@X@?$vector@U_GUID@@V?$allocator@U_GUID@@@std@@@std@@QEAA?AV?$_Vector_iterator@V?$_Vector_val@U?$_Simple_types@U_GUID@@@std@@@std@@@1@V?$_Vector_const_iterator@V?$_Vector_val@U?$_Simple_types@U_GUID@@@std@@@std@@@1@V?$_Tree_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@U_GUID@@@std@@@std@@@1@1@Z @ 0x18010AF64 (--$insert@V-$_Tree_const_iterator@V-$_Tree_val@U-$_Tree_simple_types@U_GUID@@@std@@@std@@@std@@X.c)
 *     ??$_Sort_unchecked@PEAU_GUID@@ULessGuid@@@std@@YAXPEAU_GUID@@0_JULessGuid@@@Z @ 0x1801B59F4 (--$_Sort_unchecked@PEAU_GUID@@ULessGuid@@@std@@YAXPEAU_GUID@@0_JULessGuid@@@Z.c)
 *     ?erase@?$vector@U_GUID@@V?$allocator@U_GUID@@@std@@@std@@QEAA?AV?$_Vector_iterator@V?$_Vector_val@U?$_Simple_types@U_GUID@@@std@@@std@@@2@V?$_Vector_const_iterator@V?$_Vector_val@U?$_Simple_types@U_GUID@@@std@@@std@@@2@0@Z @ 0x1801B98CC (-erase@-$vector@U_GUID@@V-$allocator@U_GUID@@@std@@@std@@QEAA-AV-$_Vector_iterator@V-$_Vector_va.c)
 *     ?SetDisallowList@EtwSession@Diagnostics@Microsoft@@QEBAXV?$vector@U_GUID@@V?$allocator@U_GUID@@@std@@@std@@@Z @ 0x1801CCEF8 (-SetDisallowList@EtwSession@Diagnostics@Microsoft@@QEBAXV-$vector@U_GUID@@V-$allocator@U_GUID@@@.c)
 *     ?GetThrottledProviders@ThrottleMonitor@Diagnostics@Microsoft@@QEBA?AV?$set@U_GUID@@ULessGuid@@V?$allocator@U_GUID@@@std@@@std@@XZ @ 0x1802239B4 (-GetThrottledProviders@ThrottleMonitor@Diagnostics@Microsoft@@QEBA-AV-$set@U_GUID@@ULessGuid@@V-.c)
 */

// Hidden C++ exception states: #wind=4
void __fastcall Microsoft::Diagnostics::AgentETWConsumer::UpdateDisallowList(
        Microsoft::Diagnostics::AgentETWConsumer *this)
{
  __int64 *v2; // rbx
  __int128 v3; // xmm0
  _BYTE *v4; // rdi
  _BYTE *v5; // r10
  __int64 v6; // rax
  _QWORD *v7; // rdi
  _QWORD *v8; // rbx
  _QWORD *v9; // rcx
  _QWORD *v10; // rax
  __int64 v11; // rdx
  _QWORD *v12; // r8
  const char *v13; // r9
  int v14; // eax
  __int64 v15; // rcx
  char v16; // [rsp+30h] [rbp-78h]
  __int64 v17; // [rsp+38h] [rbp-70h] BYREF
  __int128 v18; // [rsp+40h] [rbp-68h] BYREF
  __int64 v19; // [rsp+50h] [rbp-58h]
  __int64 *v20[2]; // [rsp+58h] [rbp-50h] BYREF
  _Mtx_t v21; // [rsp+68h] [rbp-40h] BYREF
  char v22; // [rsp+70h] [rbp-38h]
  __int64 v23; // [rsp+78h] [rbp-30h]
  __int128 v24; // [rsp+80h] [rbp-28h] BYREF
  __int64 v25; // [rsp+90h] [rbp-18h]
  wil::details::in1diag3 *retaddr; // [rsp+A8h] [rbp+0h]

  v23 = -2LL;
  try
  {
    std::unique_lock<std::recursive_mutex>::unique_lock<std::recursive_mutex>(
      (__int64)&v21,
      (Microsoft::Diagnostics::AgentETWConsumer *)((char *)this + 1104));
    v18 = 0LL;
    v5 = 0LL;
    v19 = 0LL;
    v2 = (__int64 *)*((_QWORD *)this + 152);
    v6 = *v2;
    v17 = *v2;
    v4 = 0LL;
    while ( (__int64 *)v6 != v2 )
    {
      v3 = *(_OWORD *)(v6 + 28);
      v24 = v3;
      if ( v5 == v4 )
      {
        std::vector<_GUID>::_Emplace_reallocate<_GUID const &>((const void **)&v18, v4, &v24);
        v4 = (_BYTE *)*((_QWORD *)&v18 + 1);
      }
      else
      {
        *(_OWORD *)v4 = v3;
        v4 += 16;
        *((_QWORD *)&v18 + 1) = v4;
      }
      std::_Tree_unchecked_const_iterator<std::_Tree_val<std::_Tree_simple_types<std::pair<_GUID const,std::shared_ptr<Microsoft::Diagnostics::ProviderGroupInfo const>>>>,std::_Iterator_base0>::operator++(&v17);
      v6 = v17;
    }
    Microsoft::Diagnostics::ThrottleMonitor::GetThrottledProviders((char *)this + 1344, v20);
    std::vector<_GUID>::insert<std::_Tree_const_iterator<std::_Tree_val<std::_Tree_simple_types<_GUID>>>,void>(
      (const void **)&v18,
      &v17,
      (unsigned __int64)v4,
      *v20[0],
      (__int64)v20[0]);
    v7 = (_QWORD *)*((_QWORD *)&v18 + 1);
    v8 = (_QWORD *)v18;
    std::_Sort_unchecked<_GUID *,LessGuid>(v18, *((char **)&v18 + 1), (__int64)(*((_QWORD *)&v18 + 1) - v18) >> 4, v16);
    if ( v8 == v7 || (v9 = v8 + 2, v8 + 2 == v7) )
    {
LABEL_13:
      v12 = v7;
    }
    else
    {
      while ( 1 )
      {
        v10 = v9 + 2;
        v11 = *v8 - *v9;
        if ( *v8 == *v9 )
          v11 = v8[1] - v9[1];
        if ( !v11 )
          break;
        v8 = v9;
        v9 += 2;
        if ( v10 == v7 )
          goto LABEL_13;
      }
      while ( v10 != v7 )
      {
        v15 = *v8 - *v10;
        if ( *v8 == *v10 )
          v15 = v8[1] - v10[1];
        if ( v15 )
        {
          v8 += 2;
          *(_OWORD *)v8 = *(_OWORD *)v10;
        }
        v10 += 2;
      }
      v12 = v8 + 2;
    }
    std::vector<_GUID>::erase(&v18, &v17, v12, v7);
    v24 = v18;
    v25 = v19;
    v18 = 0LL;
    v19 = 0LL;
    Microsoft::Diagnostics::EtwSession::SetDisallowList((char *)this + 288, &v24);
    std::_Tree<std::_Tset_traits<_GUID,LessGuid,std::allocator<_GUID>,0>>::erase(v20, &v17, *v20[0], v20[0]);
    std::_Deallocate<16,0>(v20[0], (const struct std::nothrow_t *)0x30);
    std::vector<std::wstring_view>::~vector<std::wstring_view>((__int64)&v18);
    if ( v22 )
    {
      v14 = _Mtx_unlock(v21);
      if ( v14 )
        std::_Throw_C_error(v14);
    }
  }
  catch ( ... )
  {
    wil::details::in1diag3::Log_CaughtException(
      retaddr,
      (void *)0x352,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\triggers\\agentetwconsumer.cpp",
      v13);
  }
}
