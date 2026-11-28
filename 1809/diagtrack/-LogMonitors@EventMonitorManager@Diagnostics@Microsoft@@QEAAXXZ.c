/*
 * XREFs of ?LogMonitors@EventMonitorManager@Diagnostics@Microsoft@@QEAAXXZ @ 0x18021263C
 * Callers:
 *     ?OnWorkItemCompletion@AsimovUploadWorkItem@Diagnostics@Microsoft@@AEAAXXZ @ 0x18007ADDC (-OnWorkItemCompletion@AsimovUploadWorkItem@Diagnostics@Microsoft@@AEAAXXZ.c)
 * Callees:
 *     ??$MakeEnumSet@VPersistSyntheticOptions@Diagnostics@Microsoft@@@Enum@Utils@Diagnostics@Microsoft@@SA?AV?$bitset@$01@std@@V?$initializer_list@VPersistSyntheticOptions@Diagnostics@Microsoft@@@5@@Z @ 0x180012DD4 (--$MakeEnumSet@VPersistSyntheticOptions@Diagnostics@Microsoft@@@Enum@Utils@Diagnostics@Microsoft.c)
 *     ?PersistSyntheticEvent@AsimovEventSerializer@Diagnostics@Microsoft@@SAJAEAVAsimovSyntheticEvent@23@V?$bitset@$01@std@@@Z @ 0x1800136D4 (-PersistSyntheticEvent@AsimovEventSerializer@Diagnostics@Microsoft@@SAJAEAVAsimovSyntheticEvent@.c)
 *     _guard_dispatch_icall_nop @ 0x18002C400 (_guard_dispatch_icall_nop.c)
 *     ??0?$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z @ 0x180040910 (--0-$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z.c)
 *     ??E?$_Tree_unchecked_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBU_GUID@@V?$shared_ptr@$$CBUProviderGroupInfo@Diagnostics@Microsoft@@@std@@@std@@@std@@@std@@U_Iterator_base0@2@@std@@QEAAAEAV01@XZ @ 0x18004CD08 (--E-$_Tree_unchecked_const_iterator@V-$_Tree_val@U-$_Tree_simple_types@U-$pair@$$CBU_GUID@@V-$sh.c)
 *     ??R?$default_delete@VBandwidthMonitor@Diagnostics@Microsoft@@@std@@QEBAXPEAVBandwidthMonitor@Diagnostics@Microsoft@@@Z @ 0x18006C43C (--R-$default_delete@VBandwidthMonitor@Diagnostics@Microsoft@@@std@@QEBAXPEAVBandwidthMonitor@Dia.c)
 *     ?clear@?$_Tree@V?$_Tmap_traits@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$shared_ptr@VSentinelMonitor@Diagnostics@Microsoft@@@2@U?$less@X@2@V?$allocator@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$shared_ptr@VSentinelMonitor@Diagnostics@Microsoft@@@2@@std@@@2@$0A@@std@@@std@@QEAAXXZ @ 0x1800CDA4C (-clear@-$_Tree@V-$_Tmap_traits@V-$basic_string@_WU-$char_traits@_W@std@@V-$allocato_ea_1800CDA4C.c)
 *     ??$emplace_back@V?$unique_ptr@VAsimovSyntheticEvent@Diagnostics@Microsoft@@U?$default_delete@VAsimovSyntheticEvent@Diagnostics@Microsoft@@@std@@@std@@@?$vector@V?$unique_ptr@VAsimovSyntheticEvent@Diagnostics@Microsoft@@U?$default_delete@VAsimovSyntheticEvent@Diagnostics@Microsoft@@@std@@@std@@V?$allocator@V?$unique_ptr@VAsimovSyntheticEvent@Diagnostics@Microsoft@@U?$default_delete@VAsimovSyntheticEvent@Diagnostics@Microsoft@@@std@@@std@@@2@@std@@QEAAAEAV?$unique_ptr@VAsimovSyntheticEvent@Diagnostics@Microsoft@@U?$default_delete@VAsimovSyntheticEvent@Diagnostics@Microsoft@@@std@@@1@$$QEAV21@@Z @ 0x1802114E0 (--$emplace_back@V-$unique_ptr@VAsimovSyntheticEvent@Diagnostics@Microsoft@@U-$default_delete@VAs.c)
 *     ?_Tidy@?$vector@V?$unique_ptr@VAsimovSyntheticEvent@Diagnostics@Microsoft@@U?$default_delete@VAsimovSyntheticEvent@Diagnostics@Microsoft@@@std@@@std@@V?$allocator@V?$unique_ptr@VAsimovSyntheticEvent@Diagnostics@Microsoft@@U?$default_delete@VAsimovSyntheticEvent@Diagnostics@Microsoft@@@std@@@std@@@2@@std@@AEAAXXZ @ 0x180211974 (-_Tidy@-$vector@V-$unique_ptr@VAsimovSyntheticEvent@Diagnostics@Microsoft@@U-$default_delete@VAs.c)
 *     ?Clean@EventMonitorManager@Diagnostics@Microsoft@@AEAAXXZ @ 0x180211BA0 (-Clean@EventMonitorManager@Diagnostics@Microsoft@@AEAAXXZ.c)
 *     ?Load@EventMonitorManager@Diagnostics@Microsoft@@AEAAXXZ @ 0x180212054 (-Load@EventMonitorManager@Diagnostics@Microsoft@@AEAAXXZ.c)
 */

// Hidden C++ exception states: #wind=5
void __fastcall Microsoft::Diagnostics::EventMonitorManager::LogMonitors(
        Microsoft::Diagnostics::EventMonitorManager *this)
{
  ULONGLONG TickCount64; // rax
  __int64 v3; // rdx
  __int64 v4; // rbx
  __int64 v5; // rax
  __int64 *v6; // rdx
  __int64 v7; // rcx
  __int64 *v8; // rbx
  __int64 v9; // rax
  __int64 *v10; // rdx
  __int64 v11; // rcx
  int v12; // eax
  Microsoft::Diagnostics::AsimovSyntheticEvent **i; // rbx
  Microsoft::Diagnostics::AsimovSyntheticEvent *v14; // rdi
  _DWORD *v15; // rax
  __int64 v16; // r8
  const char *v17; // r9
  _Mtx_t v18[2]; // [rsp+30h] [rbp-40h] BYREF
  __int128 v19; // [rsp+40h] [rbp-30h] BYREF
  __int128 v20; // [rsp+50h] [rbp-20h] BYREF
  __int64 v21; // [rsp+60h] [rbp-10h]
  __int64 v22; // [rsp+90h] [rbp+20h] BYREF
  void (__fastcall ***v23)(_QWORD, __int64); // [rsp+98h] [rbp+28h] BYREF

  v20 = 0LL;
  v21 = 0LL;
  std::unique_lock<std::recursive_mutex>::unique_lock<std::recursive_mutex>(
    (__int64)v18,
    (Microsoft::Diagnostics::EventMonitorManager *)((char *)this + 1280));
  TickCount64 = GetTickCount64();
  v3 = *((_QWORD *)this + 159);
  if ( !v3 || TickCount64 - v3 > 0x1499700 )
  {
    *((_QWORD *)this + 159) = TickCount64;
    v4 = *(_QWORD *)this;
    v5 = **(_QWORD **)this;
    v22 = v5;
    while ( v5 != v4 )
    {
      v6 = (__int64 *)(***(__int64 (__fastcall ****)(_QWORD, _QWORD))(v5 + 64))(*(_QWORD *)(v5 + 64), &v23);
      std::vector<std::unique_ptr<Microsoft::Diagnostics::AsimovSyntheticEvent>>::emplace_back<std::unique_ptr<Microsoft::Diagnostics::AsimovSyntheticEvent>>(
        (__int64)&v20,
        v6);
      if ( v23 )
        std::default_delete<Microsoft::Diagnostics::BandwidthMonitor>::operator()(v7, v23);
      std::_Tree_unchecked_const_iterator<std::_Tree_val<std::_Tree_simple_types<std::pair<_GUID const,std::shared_ptr<Microsoft::Diagnostics::ProviderGroupInfo const>>>>,std::_Iterator_base0>::operator++(&v22);
      v5 = v22;
    }
    std::_Tree<std::_Tmap_traits<std::wstring,std::shared_ptr<Microsoft::Diagnostics::SentinelMonitor>,std::less<void>,std::allocator<std::pair<std::wstring const,std::shared_ptr<Microsoft::Diagnostics::SentinelMonitor>>>,0>>::clear(this);
    v8 = (__int64 *)*((_QWORD *)this + 2);
    v9 = *v8;
    v22 = *v8;
    while ( (__int64 *)v9 != v8 )
    {
      v10 = (__int64 *)(***(__int64 (__fastcall ****)(_QWORD, _QWORD))(v9 + 64))(*(_QWORD *)(v9 + 64), &v23);
      std::vector<std::unique_ptr<Microsoft::Diagnostics::AsimovSyntheticEvent>>::emplace_back<std::unique_ptr<Microsoft::Diagnostics::AsimovSyntheticEvent>>(
        (__int64)&v20,
        v10);
      if ( v23 )
        std::default_delete<Microsoft::Diagnostics::BandwidthMonitor>::operator()(v11, v23);
      std::_Tree_unchecked_const_iterator<std::_Tree_val<std::_Tree_simple_types<std::pair<_GUID const,std::shared_ptr<Microsoft::Diagnostics::ProviderGroupInfo const>>>>,std::_Iterator_base0>::operator++(&v22);
      v9 = v22;
    }
    std::_Tree<std::_Tmap_traits<std::wstring,std::shared_ptr<Microsoft::Diagnostics::SentinelMonitor>,std::less<void>,std::allocator<std::pair<std::wstring const,std::shared_ptr<Microsoft::Diagnostics::SentinelMonitor>>>,0>>::clear((_QWORD *)this + 2);
    Microsoft::Diagnostics::EventMonitorManager::Load(this);
    Microsoft::Diagnostics::EventMonitorManager::Clean(this);
  }
  if ( LOBYTE(v18[1]) )
  {
    v12 = _Mtx_unlock(v18[0]);
    if ( v12 )
      std::_Throw_C_error(v12);
  }
  for ( i = (Microsoft::Diagnostics::AsimovSyntheticEvent **)v20;
        i != *((Microsoft::Diagnostics::AsimovSyntheticEvent ***)&v20 + 1);
        ++i )
  {
    v14 = *i;
    if ( *i )
    {
      LOBYTE(v22) = 0;
      v18[0] = (_Mtx_t)&v22;
      v18[1] = (_Mtx_t)((char *)&v22 + 1);
      v19 = *(_OWORD *)v18;
      v15 = (_DWORD *)Microsoft::Diagnostics::Utils::Enum::MakeEnumSet<Microsoft::Diagnostics::PersistSyntheticOptions>(
                        (unsigned __int64)&v23,
                        (unsigned __int8 **)&v19);
      Microsoft::Diagnostics::AsimovEventSerializer::PersistSyntheticEvent(v14, *v15, v16, v17);
    }
  }
  std::vector<std::unique_ptr<Microsoft::Diagnostics::AsimovSyntheticEvent>>::_Tidy(&v20);
}
