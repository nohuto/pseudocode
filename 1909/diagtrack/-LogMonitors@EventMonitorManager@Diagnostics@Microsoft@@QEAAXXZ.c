/*
 * XREFs of ?LogMonitors@EventMonitorManager@Diagnostics@Microsoft@@QEAAXXZ @ 0x180229A5C
 * Callers:
 *     ?OnWorkItemCompletion@AsimovUploadWorkItem@Diagnostics@Microsoft@@AEAAXXZ @ 0x18006C5D0 (-OnWorkItemCompletion@AsimovUploadWorkItem@Diagnostics@Microsoft@@AEAAXXZ.c)
 * Callees:
 *     ??$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z @ 0x180004FF8 (--$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z.c)
 *     ??E?$_Tree_unchecked_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBU_GUID@@V?$shared_ptr@$$CBUProviderGroupInfo@Diagnostics@Microsoft@@@std@@@std@@@std@@@std@@U_Iterator_base0@2@@std@@QEAAAEAV01@XZ @ 0x1800200D4 (--E-$_Tree_unchecked_const_iterator@V-$_Tree_val@U-$_Tree_simple_types@U-$pair@$$CBU_GUID@@V-$sh.c)
 *     _guard_dispatch_icall_nop @ 0x18002E1A0 (_guard_dispatch_icall_nop.c)
 *     ??$MakeEnumSet@VPersistSyntheticOptions@Diagnostics@Microsoft@@@Enum@Utils@Diagnostics@Microsoft@@SA?AV?$bitset@$01@std@@V?$initializer_list@VPersistSyntheticOptions@Diagnostics@Microsoft@@@5@@Z @ 0x180040DA8 (--$MakeEnumSet@VPersistSyntheticOptions@Diagnostics@Microsoft@@@Enum@Utils@Diagnostics@Microsoft.c)
 *     ??0?$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z @ 0x180041C94 (--0-$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z.c)
 *     ?PersistSyntheticEvent@AsimovEventSerializer@Diagnostics@Microsoft@@SAJAEAVAsimovSyntheticEvent@23@V?$bitset@$01@std@@@Z @ 0x18004EAB0 (-PersistSyntheticEvent@AsimovEventSerializer@Diagnostics@Microsoft@@SAJAEAVAsimovSyntheticEvent@.c)
 *     ??R?$default_delete@VIEventStore@Diagnostics@Microsoft@@@std@@QEBAXPEAVIEventStore@Diagnostics@Microsoft@@@Z @ 0x1800542AC (--R-$default_delete@VIEventStore@Diagnostics@Microsoft@@@std@@QEBAXPEAVIEventStore@Diagnostics@M.c)
 *     ?clear@?$_Tree@V?$_Tmap_traits@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$shared_ptr@VSentinelMonitor@Diagnostics@Microsoft@@@2@U?$less@X@2@V?$allocator@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$shared_ptr@VSentinelMonitor@Diagnostics@Microsoft@@@2@@std@@@2@$0A@@std@@@std@@QEAAXXZ @ 0x1800C167C (-clear@-$_Tree@V-$_Tmap_traits@V-$basic_string@_WU-$char_traits@_W@std@@V-$allocato_ea_1800C167C.c)
 *     ??$emplace_back@V?$unique_ptr@VAsimovSyntheticEvent@Diagnostics@Microsoft@@U?$default_delete@VAsimovSyntheticEvent@Diagnostics@Microsoft@@@std@@@std@@@?$vector@V?$unique_ptr@VAsimovSyntheticEvent@Diagnostics@Microsoft@@U?$default_delete@VAsimovSyntheticEvent@Diagnostics@Microsoft@@@std@@@std@@V?$allocator@V?$unique_ptr@VAsimovSyntheticEvent@Diagnostics@Microsoft@@U?$default_delete@VAsimovSyntheticEvent@Diagnostics@Microsoft@@@std@@@std@@@2@@std@@QEAAAEAV?$unique_ptr@VAsimovSyntheticEvent@Diagnostics@Microsoft@@U?$default_delete@VAsimovSyntheticEvent@Diagnostics@Microsoft@@@std@@@1@$$QEAV21@@Z @ 0x1802289F0 (--$emplace_back@V-$unique_ptr@VAsimovSyntheticEvent@Diagnostics@Microsoft@@U-$default_delete@VAs.c)
 *     ?Clean@EventMonitorManager@Diagnostics@Microsoft@@AEAAXXZ @ 0x180229080 (-Clean@EventMonitorManager@Diagnostics@Microsoft@@AEAAXXZ.c)
 *     ?Load@EventMonitorManager@Diagnostics@Microsoft@@AEAAXXZ @ 0x1802294F8 (-Load@EventMonitorManager@Diagnostics@Microsoft@@AEAAXXZ.c)
 */

// Hidden C++ exception states: #wind=5
void __fastcall Microsoft::Diagnostics::EventMonitorManager::LogMonitors(
        Microsoft::Diagnostics::EventMonitorManager *this)
{
  Microsoft::Diagnostics::AsimovSyntheticEvent **v2; // rbx
  ULONGLONG TickCount64; // rax
  __int64 v4; // rdx
  __int64 v5; // rcx
  __int64 v6; // rbx
  __int64 v7; // rax
  __int64 *v8; // rdx
  __int64 v9; // rcx
  __int64 *v10; // rbx
  __int64 v11; // rax
  __int64 *v12; // rdx
  __int64 v13; // rcx
  int v14; // eax
  Microsoft::Diagnostics::AsimovSyntheticEvent **v15; // rdi
  Microsoft::Diagnostics::AsimovSyntheticEvent **i; // rsi
  Microsoft::Diagnostics::AsimovSyntheticEvent *v17; // r14
  _DWORD *v18; // rax
  Microsoft::Diagnostics::AsimovSyntheticEvent **j; // rdi
  _Mtx_t v20[2]; // [rsp+30h] [rbp-40h] BYREF
  __int128 v21; // [rsp+40h] [rbp-30h] BYREF
  Microsoft::Diagnostics::AsimovSyntheticEvent **v22; // [rsp+50h] [rbp-20h] BYREF
  __int128 v23; // [rsp+58h] [rbp-18h]
  __int64 v24; // [rsp+90h] [rbp+20h] BYREF
  void (__fastcall ***v25)(_QWORD, __int64); // [rsp+98h] [rbp+28h] BYREF

  v2 = 0LL;
  v22 = 0LL;
  v23 = 0LL;
  std::unique_lock<std::recursive_mutex>::unique_lock<std::recursive_mutex>(
    (__int64)v20,
    (Microsoft::Diagnostics::EventMonitorManager *)((char *)this + 1280));
  TickCount64 = GetTickCount64();
  v4 = *((_QWORD *)this + 159);
  if ( !v4 || (v5 = TickCount64 - v4, TickCount64 - v4 > 0x1499700) )
  {
    *((_QWORD *)this + 159) = TickCount64;
    v6 = *(_QWORD *)this;
    v7 = **(_QWORD **)this;
    v24 = v7;
    while ( v7 != v6 )
    {
      v8 = (__int64 *)(***(__int64 (__fastcall ****)(_QWORD, _QWORD))(v7 + 64))(*(_QWORD *)(v7 + 64), &v25);
      std::vector<std::unique_ptr<Microsoft::Diagnostics::AsimovSyntheticEvent>>::emplace_back<std::unique_ptr<Microsoft::Diagnostics::AsimovSyntheticEvent>>(
        (__int64)&v22,
        v8);
      if ( v25 )
        std::default_delete<Microsoft::Diagnostics::IEventStore>::operator()(v9, v25);
      std::_Tree_unchecked_const_iterator<std::_Tree_val<std::_Tree_simple_types<std::pair<_GUID const,std::shared_ptr<Microsoft::Diagnostics::ProviderGroupInfo const>>>>,std::_Iterator_base0>::operator++(&v24);
      v7 = v24;
    }
    std::_Tree<std::_Tmap_traits<std::wstring,std::shared_ptr<Microsoft::Diagnostics::SentinelMonitor>,std::less<void>,std::allocator<std::pair<std::wstring const,std::shared_ptr<Microsoft::Diagnostics::SentinelMonitor>>>,0>>::clear(this);
    v10 = (__int64 *)*((_QWORD *)this + 2);
    v11 = *v10;
    v24 = *v10;
    while ( (__int64 *)v11 != v10 )
    {
      v12 = (__int64 *)(***(__int64 (__fastcall ****)(_QWORD, _QWORD))(v11 + 64))(*(_QWORD *)(v11 + 64), &v25);
      std::vector<std::unique_ptr<Microsoft::Diagnostics::AsimovSyntheticEvent>>::emplace_back<std::unique_ptr<Microsoft::Diagnostics::AsimovSyntheticEvent>>(
        (__int64)&v22,
        v12);
      if ( v25 )
        std::default_delete<Microsoft::Diagnostics::IEventStore>::operator()(v13, v25);
      std::_Tree_unchecked_const_iterator<std::_Tree_val<std::_Tree_simple_types<std::pair<_GUID const,std::shared_ptr<Microsoft::Diagnostics::ProviderGroupInfo const>>>>,std::_Iterator_base0>::operator++(&v24);
      v11 = v24;
    }
    std::_Tree<std::_Tmap_traits<std::wstring,std::shared_ptr<Microsoft::Diagnostics::SentinelMonitor>,std::less<void>,std::allocator<std::pair<std::wstring const,std::shared_ptr<Microsoft::Diagnostics::SentinelMonitor>>>,0>>::clear((_QWORD *)this + 2);
    Microsoft::Diagnostics::EventMonitorManager::Load(this);
    Microsoft::Diagnostics::EventMonitorManager::Clean(this);
    v2 = v22;
  }
  if ( LOBYTE(v20[1]) )
  {
    v14 = _Mtx_unlock(v20[0]);
    if ( v14 )
      std::_Throw_C_error(v14);
  }
  v15 = v2;
  for ( i = (Microsoft::Diagnostics::AsimovSyntheticEvent **)v23; v15 != i; ++v15 )
  {
    v17 = *v15;
    if ( *v15 )
    {
      LOBYTE(v24) = 0;
      v20[0] = (_Mtx_t)&v24;
      v20[1] = (_Mtx_t)((char *)&v24 + 1);
      v21 = *(_OWORD *)v20;
      v18 = Microsoft::Diagnostics::Utils::Enum::MakeEnumSet<Microsoft::Diagnostics::PersistSyntheticOptions>(
              &v25,
              (__int64)&v21);
      Microsoft::Diagnostics::AsimovEventSerializer::PersistSyntheticEvent(v17, *v18);
    }
  }
  if ( v2 )
  {
    for ( j = v2; j != i; ++j )
    {
      if ( *j )
        std::default_delete<Microsoft::Diagnostics::IEventStore>::operator()(
          v5,
          (void (__fastcall ***)(_QWORD, __int64))*j);
    }
    std::_Deallocate<16,0>(v2, (*((_QWORD *)&v23 + 1) - (_QWORD)v2) & 0xFFFFFFFFFFFFFFF8uLL);
  }
}
