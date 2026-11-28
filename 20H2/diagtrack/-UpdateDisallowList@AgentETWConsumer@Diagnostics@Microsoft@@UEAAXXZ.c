/*
 * XREFs of ?UpdateDisallowList@AgentETWConsumer@Diagnostics@Microsoft@@UEAAXXZ @ 0x18022CF10
 * Callers:
 *     <none>
 * Callees:
 *     ??$insert@V?$_Tree_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@U_GUID@@@std@@@std@@@std@@X@?$vector@U_GUID@@V?$allocator@U_GUID@@@std@@@std@@QEAA?AV?$_Vector_iterator@V?$_Vector_val@U?$_Simple_types@U_GUID@@@std@@@std@@@1@V?$_Vector_const_iterator@V?$_Vector_val@U?$_Simple_types@U_GUID@@@std@@@std@@@1@V?$_Tree_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@U_GUID@@@std@@@std@@@1@1@Z @ 0x180056A6C (--$insert@V-$_Tree_const_iterator@V-$_Tree_val@U-$_Tree_simple_types@U_GUID@@@std@@@std@@@std@@X.c)
 *     ??E?$_Tree_unchecked_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBU_GUID@@V?$shared_ptr@$$CBUProviderGroupInfo@Diagnostics@Microsoft@@@std@@@std@@@std@@@std@@U_Iterator_base0@2@@std@@QEAAAEAV01@XZ @ 0x180056D8C (--E-$_Tree_unchecked_const_iterator@V-$_Tree_val@U-$_Tree_simple_types@U-$pair@$$CBU_GUID@@V-$sh.c)
 *     ??$_Emplace_reallocate@AEBU_GUID@@@?$vector@U_GUID@@V?$allocator@U_GUID@@@std@@@std@@QEAAPEAU_GUID@@QEAU2@AEBU2@@Z @ 0x180057234 (--$_Emplace_reallocate@AEBU_GUID@@@-$vector@U_GUID@@V-$allocator@U_GUID@@@std@@@std@@QEAAPEAU_GU.c)
 *     ?_Tidy@?$vector@U_GUID@@V?$allocator@U_GUID@@@std@@@std@@AEAAXXZ @ 0x18007C6B8 (-_Tidy@-$vector@U_GUID@@V-$allocator@U_GUID@@@std@@@std@@AEAAXXZ.c)
 *     ??0?$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z @ 0x1800F7520 (--0-$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z.c)
 *     ??1?$unique_lock@Vmutex@std@@@std@@QEAA@XZ @ 0x180105B90 (--1-$unique_lock@Vmutex@std@@@std@@QEAA@XZ.c)
 *     ?GetThrottledProviders@ThrottleMonitor@Diagnostics@Microsoft@@QEBA?AV?$set@U_GUID@@ULessGuid@@V?$allocator@U_GUID@@@std@@@std@@XZ @ 0x1801065A8 (-GetThrottledProviders@ThrottleMonitor@Diagnostics@Microsoft@@QEBA-AV-$set@U_GUID@@ULessGuid@@V-.c)
 *     ??$_Erase_head@V?$allocator@U?$_Tree_node@U_GUID@@PEAX@std@@@std@@@?$_Tree_val@U?$_Tree_simple_types@U_GUID@@@std@@@std@@QEAAXAEAV?$allocator@U?$_Tree_node@U_GUID@@PEAX@std@@@1@@Z @ 0x1801071B0 (--$_Erase_head@V-$allocator@U-$_Tree_node@U_GUID@@PEAX@std@@@std@@@-$_Tree_val@U-$_Tree_simple_t.c)
 *     ?SetDisallowList@EtwSession@Diagnostics@Microsoft@@QEBAXV?$vector@U_GUID@@V?$allocator@U_GUID@@@std@@@std@@@Z @ 0x18012B1E8 (-SetDisallowList@EtwSession@Diagnostics@Microsoft@@QEBAXV-$vector@U_GUID@@V-$allocator@U_GUID@@@.c)
 *     ??$_Sort_unchecked@PEAU_GUID@@ULessGuid@@@std@@YAXPEAU_GUID@@0_JULessGuid@@@Z @ 0x18012B3F8 (--$_Sort_unchecked@PEAU_GUID@@ULessGuid@@@std@@YAXPEAU_GUID@@0_JULessGuid@@@Z.c)
 *     __security_check_cookie @ 0x180154900 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=3
void __fastcall Microsoft::Diagnostics::AgentETWConsumer::UpdateDisallowList(
        Microsoft::Diagnostics::AgentETWConsumer *this)
{
  __int64 *v2; // rbx
  __int128 v3; // xmm0
  _BYTE *v4; // r9
  _BYTE *v5; // rcx
  __int64 v6; // rax
  __int64 v7; // r9
  __int64 v8; // r8
  _QWORD *v9; // rax
  _QWORD *v10; // rcx
  __int64 v11; // r9
  unsigned __int128 v12; // kr10_16
  _QWORD *v13; // rdx
  _QWORD *v14; // rcx
  const char *v15; // r9
  char v16; // [rsp+30h] [rbp-78h]
  unsigned __int128 v17; // [rsp+38h] [rbp-70h] BYREF
  _BYTE *v18; // [rsp+48h] [rbp-60h]
  __int64 v19; // [rsp+50h] [rbp-58h] BYREF
  char *v20[2]; // [rsp+58h] [rbp-50h] BYREF
  _BYTE v21[16]; // [rsp+68h] [rbp-40h] BYREF
  __int128 v22; // [rsp+78h] [rbp-30h] BYREF
  _BYTE *v23; // [rsp+88h] [rbp-20h]
  wil::details::in1diag3 *retaddr; // [rsp+A8h] [rbp+0h]

  try
  {
    std::unique_lock<std::recursive_mutex>::unique_lock<std::recursive_mutex>(
      (__int64)v21,
      (Microsoft::Diagnostics::AgentETWConsumer *)((char *)this + 1056));
    v17 = 0LL;
    v5 = 0LL;
    v18 = 0LL;
    v2 = (__int64 *)*((_QWORD *)this + 146);
    v6 = *v2;
    v19 = *v2;
    v4 = 0LL;
    while ( (__int64 *)v6 != v2 )
    {
      v3 = *(_OWORD *)(v6 + 28);
      v22 = v3;
      if ( v5 == v4 )
      {
        std::vector<_GUID>::_Emplace_reallocate<_GUID const &>((const void **)&v17, v4, &v22);
      }
      else
      {
        *(_OWORD *)v4 = v3;
        *((_QWORD *)&v17 + 1) += 16LL;
      }
      std::_Tree_unchecked_const_iterator<std::_Tree_val<std::_Tree_simple_types<std::pair<_GUID const,std::shared_ptr<Microsoft::Diagnostics::ProviderGroupInfo const>>>>,std::_Iterator_base0>::operator++(&v19);
      v5 = v18;
      v6 = v19;
    }
    Microsoft::Diagnostics::ThrottleMonitor::GetThrottledProviders((__int64)this + 1296, (__int64)v20);
    std::vector<_GUID>::insert<std::_Tree_const_iterator<std::_Tree_val<std::_Tree_simple_types<_GUID>>>,void>(
      &v17,
      &v19,
      *((__int64 *)&v17 + 1),
      *(_QWORD *)v20[0],
      (__int64)v20[0]);
    LOBYTE(v7) = v16;
    std::_Sort_unchecked<_GUID *,LessGuid>(
      (void *)v17,
      *((__int64 *)&v17 + 1),
      (__int64)(*((_QWORD *)&v17 + 1) - v17) >> 4,
      v7);
    v12 = v17;
    v9 = (_QWORD *)(v12 >> 64);
    v11 = v12;
    v10 = (_QWORD *)v17;
    if ( (_QWORD)v17 != *((_QWORD *)&v17 + 1) )
    {
      while ( 1 )
      {
        v13 = v10;
        v10 += 2;
        if ( v10 == *((_QWORD **)&v17 + 1) )
          break;
        v8 = *v13 - *v10;
        if ( *v13 == *v10 )
          v8 = v13[1] - v10[1];
        if ( !v8 )
        {
          v14 = v10 + 2;
          if ( v14 != *((_QWORD **)&v17 + 1) )
          {
            do
            {
              v8 = *v13 - *v14;
              if ( *v13 == *v14 )
                v8 = v13[1] - v14[1];
              if ( v8 )
              {
                v13 += 2;
                *(_OWORD *)v13 = *(_OWORD *)v14;
              }
              v14 += 2;
            }
            while ( v14 != v9 );
            v11 = v17;
          }
          v9 = v13 + 2;
          break;
        }
      }
    }
    *(_QWORD *)&v22 = v11;
    *((_QWORD *)&v22 + 1) = v9;
    v23 = v18;
    v17 = 0LL;
    v18 = 0LL;
    Microsoft::Diagnostics::EtwSession::SetDisallowList((TRACEHANDLE *)this + 36, (__int64)&v22, v8);
    std::_Tree_val<std::_Tree_simple_types<_GUID>>::_Erase_head<std::allocator<std::_Tree_node<_GUID,void *>>>(
      v20,
      (__int64)v20);
    std::vector<_GUID>::_Tidy((__int64)&v17);
    std::unique_lock<std::mutex>::~unique_lock<std::mutex>((__int64)v21);
  }
  catch ( ... )
  {
    wil::details::in1diag3::Log_CaughtException(
      retaddr,
      (void *)0x35B,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\triggers\\agentetwconsumer.cpp",
      v15);
  }
}
