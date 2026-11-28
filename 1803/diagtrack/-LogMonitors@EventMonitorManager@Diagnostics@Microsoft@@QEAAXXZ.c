/*
 * XREFs of ?LogMonitors@EventMonitorManager@Diagnostics@Microsoft@@QEAAXXZ @ 0x1801B75A4
 * Callers:
 *     ?OnWorkItemCompletion@AsimovUploadWorkItem@Diagnostics@Microsoft@@AEAAXXZ @ 0x1800648E8 (-OnWorkItemCompletion@AsimovUploadWorkItem@Diagnostics@Microsoft@@AEAAXXZ.c)
 * Callees:
 *     ?_Deallocate@std@@YAXPEAX_K1@Z @ 0x180005D90 (-_Deallocate@std@@YAXPEAX_K1@Z.c)
 *     _guard_dispatch_icall_nop @ 0x18001D9F0 (_guard_dispatch_icall_nop.c)
 *     ??0?$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z @ 0x18002DBE8 (--0-$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z.c)
 *     ?PersistSyntheticEvent@AsimovEventSerializer@Diagnostics@Microsoft@@SAJAEAVAsimovSyntheticEvent@23@_N@Z @ 0x180042E98 (-PersistSyntheticEvent@AsimovEventSerializer@Diagnostics@Microsoft@@SAJAEAVAsimovSyntheticEvent@.c)
 *     ??$emplace_back@V?$unique_ptr@VAsimovSyntheticEvent@Diagnostics@Microsoft@@U?$default_delete@VAsimovSyntheticEvent@Diagnostics@Microsoft@@@std@@@std@@@?$vector@V?$unique_ptr@VAsimovSyntheticEvent@Diagnostics@Microsoft@@U?$default_delete@VAsimovSyntheticEvent@Diagnostics@Microsoft@@@std@@@std@@V?$allocator@V?$unique_ptr@VAsimovSyntheticEvent@Diagnostics@Microsoft@@U?$default_delete@VAsimovSyntheticEvent@Diagnostics@Microsoft@@@std@@@std@@@2@@std@@QEAAAEAV?$unique_ptr@VAsimovSyntheticEvent@Diagnostics@Microsoft@@U?$default_delete@VAsimovSyntheticEvent@Diagnostics@Microsoft@@@std@@@1@$$QEAV21@@Z @ 0x1801B631C (--$emplace_back@V-$unique_ptr@VAsimovSyntheticEvent@Diagnostics@Microsoft@@U-$default_delete@VAs.c)
 *     ?Clean@EventMonitorManager@Diagnostics@Microsoft@@AEAAXXZ @ 0x1801B6C1C (-Clean@EventMonitorManager@Diagnostics@Microsoft@@AEAAXXZ.c)
 *     ?Load@EventMonitorManager@Diagnostics@Microsoft@@AEAAXXZ @ 0x1801B7098 (-Load@EventMonitorManager@Diagnostics@Microsoft@@AEAAXXZ.c)
 *     ?clear@?$_Tree@V?$_Tmap_traits@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$shared_ptr@VEventMonitor@Diagnostics@Microsoft@@@2@U?$less@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@V?$allocator@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$shared_ptr@VEventMonitor@Diagnostics@Microsoft@@@2@@std@@@2@$0A@@std@@@std@@QEAAXXZ @ 0x1801B79D8 (-clear@-$_Tree@V-$_Tmap_traits@V-$basic_string@GU-$char_traits@G@std@@V-$allocator@_ea_1801B79D8.c)
 *     ??E?$_Tree_unchecked_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBU_GUID@@V?$shared_ptr@$$CBUProviderGroupInfo@Diagnostics@Microsoft@@@std@@@std@@@std@@@std@@U_Iterator_base0@2@@std@@QEAAAEAV01@XZ @ 0x1801C3CC0 (--E-$_Tree_unchecked_const_iterator@V-$_Tree_val@U-$_Tree_simple_types@U-$pair@$$CBU_GUID@@V-$sh.c)
 *     ??R?$default_delete@VEtmWorkItem@EventTranscriptManager@Diagnostics@Microsoft@@@std@@QEBAXPEAVEtmWorkItem@EventTranscriptManager@Diagnostics@Microsoft@@@Z @ 0x1801CF008 (--R-$default_delete@VEtmWorkItem@EventTranscriptManager@Diagnostics@Microsoft@@@std@@QEBAXPEAVEt.c)
 */

// Hidden C++ exception states: #wind=5
void __fastcall Microsoft::Diagnostics::EventMonitorManager::LogMonitors(__int64 **this)
{
  char *v2; // rbx
  ULONGLONG TickCount64; // rax
  __int64 v4; // r8
  const char *v5; // r9
  __int64 *v6; // rdx
  struct Microsoft::Diagnostics::AsimovSyntheticEvent *v7; // rcx
  __int64 *v8; // rbx
  __int64 v9; // rax
  __int64 *v10; // rax
  __int64 v11; // rcx
  __int64 *v12; // rbx
  __int64 v13; // rax
  __int64 *v14; // rax
  __int64 v15; // rcx
  int v16; // eax
  struct Microsoft::Diagnostics::AsimovSyntheticEvent **v17; // rdi
  struct Microsoft::Diagnostics::AsimovSyntheticEvent **v18; // rsi
  char *i; // rdi
  _Mtx_t v20; // [rsp+28h] [rbp-28h] BYREF
  char v21; // [rsp+30h] [rbp-20h]
  char *v22; // [rsp+38h] [rbp-18h] BYREF
  __int128 v23; // [rsp+40h] [rbp-10h]
  __int64 v24; // [rsp+70h] [rbp+20h] BYREF
  __int64 v25; // [rsp+78h] [rbp+28h] BYREF

  v2 = 0LL;
  v22 = 0LL;
  v23 = 0LL;
  std::unique_lock<std::recursive_mutex>::unique_lock<std::recursive_mutex>(
    (__int64)&v20,
    (struct _Mtx_internal_imp_t *)(this + 160));
  TickCount64 = GetTickCount64();
  v6 = this[159];
  if ( !v6
    || (v7 = (struct Microsoft::Diagnostics::AsimovSyntheticEvent *)(TickCount64 - (_QWORD)v6),
        TickCount64 - (unsigned __int64)v6 > 0x1499700) )
  {
    this[159] = (__int64 *)TickCount64;
    v8 = *this;
    v9 = **this;
    v24 = v9;
    while ( (__int64 *)v9 != v8 )
    {
      v10 = (__int64 *)(***(__int64 (__fastcall ****)(_QWORD, __int64 *))(v9 + 64))(*(_QWORD *)(v9 + 64), &v25);
      std::vector<std::unique_ptr<Microsoft::Diagnostics::AsimovSyntheticEvent>>::emplace_back<std::unique_ptr<Microsoft::Diagnostics::AsimovSyntheticEvent>>(
        (__int64)&v22,
        v10);
      if ( v25 )
        std::default_delete<Microsoft::Diagnostics::EventTranscriptManager::EtmWorkItem>::operator()(v11);
      std::_Tree_unchecked_const_iterator<std::_Tree_val<std::_Tree_simple_types<std::pair<_GUID const,std::shared_ptr<Microsoft::Diagnostics::ProviderGroupInfo const>>>>,std::_Iterator_base0>::operator++(&v24);
      v9 = v24;
    }
    std::_Tree<std::_Tmap_traits<std::wstring,std::shared_ptr<Microsoft::Diagnostics::EventMonitor>,std::less<std::wstring>,std::allocator<std::pair<std::wstring const,std::shared_ptr<Microsoft::Diagnostics::EventMonitor>>>,0>>::clear(this);
    v12 = this[2];
    v13 = *v12;
    v24 = *v12;
    while ( (__int64 *)v13 != v12 )
    {
      v14 = (__int64 *)(***(__int64 (__fastcall ****)(_QWORD, __int64 *))(v13 + 64))(*(_QWORD *)(v13 + 64), &v25);
      std::vector<std::unique_ptr<Microsoft::Diagnostics::AsimovSyntheticEvent>>::emplace_back<std::unique_ptr<Microsoft::Diagnostics::AsimovSyntheticEvent>>(
        (__int64)&v22,
        v14);
      if ( v25 )
        std::default_delete<Microsoft::Diagnostics::EventTranscriptManager::EtmWorkItem>::operator()(v15);
      std::_Tree_unchecked_const_iterator<std::_Tree_val<std::_Tree_simple_types<std::pair<_GUID const,std::shared_ptr<Microsoft::Diagnostics::ProviderGroupInfo const>>>>,std::_Iterator_base0>::operator++(&v24);
      v13 = v24;
    }
    std::_Tree<std::_Tmap_traits<std::wstring,std::shared_ptr<Microsoft::Diagnostics::EventMonitor>,std::less<std::wstring>,std::allocator<std::pair<std::wstring const,std::shared_ptr<Microsoft::Diagnostics::EventMonitor>>>,0>>::clear(this + 2);
    Microsoft::Diagnostics::EventMonitorManager::Load((Microsoft::Diagnostics::EventMonitorManager *)this);
    Microsoft::Diagnostics::EventMonitorManager::Clean((Microsoft::Diagnostics::EventMonitorManager *)this);
    v2 = v22;
  }
  if ( v21 )
  {
    v16 = _Mtx_unlock(v20);
    if ( v16 )
      std::_Throw_C_error(v16);
  }
  v17 = (struct Microsoft::Diagnostics::AsimovSyntheticEvent **)v2;
  v18 = (struct Microsoft::Diagnostics::AsimovSyntheticEvent **)v23;
  if ( v2 != (char *)v23 )
  {
    do
    {
      v7 = *v17;
      if ( *v17 )
        Microsoft::Diagnostics::AsimovEventSerializer::PersistSyntheticEvent(v7, 0, v4, v5);
      ++v17;
    }
    while ( v17 != v18 );
  }
  if ( v2 )
  {
    for ( i = v2; i != (char *)v18; i += 8 )
    {
      if ( *(_QWORD *)i )
        std::default_delete<Microsoft::Diagnostics::EventTranscriptManager::EtmWorkItem>::operator()(v7);
    }
    std::_Deallocate(v2, (__int64)(*((_QWORD *)&v23 + 1) - (_QWORD)v2) >> 3, 8uLL);
  }
}
