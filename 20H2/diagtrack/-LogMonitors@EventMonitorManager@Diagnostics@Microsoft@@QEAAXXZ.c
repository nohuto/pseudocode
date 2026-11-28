/*
 * XREFs of ?LogMonitors@EventMonitorManager@Diagnostics@Microsoft@@QEAAXXZ @ 0x1802667B4
 * Callers:
 *     ?OnWorkItemCompletion@AsimovUploadWorkItem@Diagnostics@Microsoft@@AEAAXXZ @ 0x180173038 (-OnWorkItemCompletion@AsimovUploadWorkItem@Diagnostics@Microsoft@@AEAAXXZ.c)
 * Callees:
 *     ??$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z @ 0x180074150 (--$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z.c)
 *     ??E?$_Tree_unchecked_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBKV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@std@@@std@@@std@@U_Iterator_base0@2@@std@@QEAAAEAV01@XZ @ 0x18009DD68 (--E-$_Tree_unchecked_const_iterator@V-$_Tree_val@U-$_Tree_simple_types@U-$pair@$$CBKV-$basic_str.c)
 *     ?PersistSyntheticEvent@AsimovEventSerializer@Diagnostics@Microsoft@@SAJAEAVAsimovSyntheticEvent@23@V?$bitset@$01@std@@@Z @ 0x1800B1C40 (-PersistSyntheticEvent@AsimovEventSerializer@Diagnostics@Microsoft@@SAJAEAVAsimovSyntheticEvent@.c)
 *     ??0?$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z @ 0x1800F7520 (--0-$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z.c)
 *     ??1?$unique_lock@Vmutex@std@@@std@@QEAA@XZ @ 0x180105B90 (--1-$unique_lock@Vmutex@std@@@std@@QEAA@XZ.c)
 *     ?Load@EventMonitorManager@Diagnostics@Microsoft@@AEAAXXZ @ 0x18011D094 (-Load@EventMonitorManager@Diagnostics@Microsoft@@AEAAXXZ.c)
 *     ??$MakeEnumSet@VPersistSyntheticOptions@Diagnostics@Microsoft@@@Enum@Utils@Diagnostics@Microsoft@@SA?AV?$bitset@$01@std@@V?$initializer_list@VPersistSyntheticOptions@Diagnostics@Microsoft@@@5@@Z @ 0x180134B2C (--$MakeEnumSet@VPersistSyntheticOptions@Diagnostics@Microsoft@@@Enum@Utils@Diagnostics@Microsoft.c)
 *     ??$_Destroy_range@V?$allocator@V?$unique_ptr@VIInspector@Diagnostics@Microsoft@@U?$default_delete@VIInspector@Diagnostics@Microsoft@@@std@@@std@@@std@@@std@@YAXPEAV?$unique_ptr@VIInspector@Diagnostics@Microsoft@@U?$default_delete@VIInspector@Diagnostics@Microsoft@@@std@@@0@0AEAV?$allocator@V?$unique_ptr@VIInspector@Diagnostics@Microsoft@@U?$default_delete@VIInspector@Diagnostics@Microsoft@@@std@@@std@@@0@@Z @ 0x1801387D0 (--$_Destroy_range@V-$allocator@V-$unique_ptr@VIInspector@Diagnostics@Microsoft@@U-$default_delet.c)
 *     ??1?$unique_ptr@VIInspector@Diagnostics@Microsoft@@U?$default_delete@VIInspector@Diagnostics@Microsoft@@@std@@@std@@QEAA@XZ @ 0x180138808 (--1-$unique_ptr@VIInspector@Diagnostics@Microsoft@@U-$default_delete@VIInspector@Diagnostics@Mic.c)
 *     ??$_Erase_tree@V?$allocator@U?$_Tree_node@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$shared_ptr@VEventMonitor@Diagnostics@Microsoft@@@2@@std@@PEAX@std@@@std@@@?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$shared_ptr@VEventMonitor@Diagnostics@Microsoft@@@2@@std@@@std@@@std@@QEAAXAEAV?$allocator@U?$_Tree_node@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$shared_ptr@VEventMonitor@Diagnostics@Microsoft@@@2@@std@@PEAX@std@@@1@PEAU?$_Tree_node@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$shared_ptr@VEventMonitor@Diagnostics@Microsoft@@@2@@std@@PEAX@1@@Z @ 0x18013B610 (--$_Erase_tree@V-$allocator@U-$_Tree_node@U-$pair@$$CBV-$basic_string@_WU-$char_tra_ea_18013B610.c)
 *     ??$emplace_back@V?$unique_ptr@VAsimovSyntheticEvent@Diagnostics@Microsoft@@U?$default_delete@VAsimovSyntheticEvent@Diagnostics@Microsoft@@@std@@@std@@@?$vector@V?$unique_ptr@VAsimovSyntheticEvent@Diagnostics@Microsoft@@U?$default_delete@VAsimovSyntheticEvent@Diagnostics@Microsoft@@@std@@@std@@V?$allocator@V?$unique_ptr@VAsimovSyntheticEvent@Diagnostics@Microsoft@@U?$default_delete@VAsimovSyntheticEvent@Diagnostics@Microsoft@@@std@@@std@@@2@@std@@QEAAAEAV?$unique_ptr@VAsimovSyntheticEvent@Diagnostics@Microsoft@@U?$default_delete@VAsimovSyntheticEvent@Diagnostics@Microsoft@@@std@@@1@$$QEAV21@@Z @ 0x180265FF8 (--$emplace_back@V-$unique_ptr@VAsimovSyntheticEvent@Diagnostics@Microsoft@@U-$default_delete@VAs.c)
 *     ?Clean@EventMonitorManager@Diagnostics@Microsoft@@AEAAXXZ @ 0x1802665F0 (-Clean@EventMonitorManager@Diagnostics@Microsoft@@AEAAXXZ.c)
 *     _guard_dispatch_icall_nop @ 0x1802A89D0 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=4
void __fastcall Microsoft::Diagnostics::EventMonitorManager::LogMonitors(
        Microsoft::Diagnostics::EventMonitorManager *this)
{
  __int64 v2; // rbx
  ULONGLONG TickCount64; // rax
  __int64 v4; // rdx
  __int64 *v5; // rbx
  __int64 *v6; // rax
  __int64 *v7; // rax
  _QWORD *v8; // rbx
  char *v9; // rsi
  __int64 *v10; // rbx
  __int64 *v11; // rax
  __int64 *v12; // rax
  _QWORD *v13; // rbx
  char *v14; // rsi
  struct Microsoft::Diagnostics::AsimovSyntheticEvent **i; // rdi
  unsigned int *v16; // rax
  _QWORD v17[2]; // [rsp+20h] [rbp-30h] BYREF
  __int128 v18; // [rsp+30h] [rbp-20h] BYREF
  __int64 v19; // [rsp+40h] [rbp-10h]
  __int64 *v20; // [rsp+70h] [rbp+20h] BYREF
  __int64 (__fastcall ***v21)(_QWORD, __int64); // [rsp+78h] [rbp+28h] BYREF

  v18 = 0LL;
  v2 = 0LL;
  v19 = 0LL;
  std::unique_lock<std::recursive_mutex>::unique_lock<std::recursive_mutex>(
    (__int64)v17,
    (Microsoft::Diagnostics::EventMonitorManager *)((char *)this + 1280));
  TickCount64 = GetTickCount64();
  v4 = *((_QWORD *)this + 159);
  if ( !v4 || TickCount64 - v4 > 0x1499700 )
  {
    *((_QWORD *)this + 159) = TickCount64;
    v5 = *(__int64 **)this;
    v6 = **(__int64 ***)this;
    v20 = v6;
    while ( v6 != v5 )
    {
      v7 = (__int64 *)(**(__int64 (__fastcall ***)(__int64, _QWORD))v6[8])(v6[8], &v21);
      std::vector<std::unique_ptr<Microsoft::Diagnostics::AsimovSyntheticEvent>>::emplace_back<std::unique_ptr<Microsoft::Diagnostics::AsimovSyntheticEvent>>(
        (unsigned __int64 *)&v18,
        v7);
      std::unique_ptr<Microsoft::Diagnostics::IInspector>::~unique_ptr<Microsoft::Diagnostics::IInspector>(&v21);
      std::_Tree_unchecked_const_iterator<std::_Tree_val<std::_Tree_simple_types<std::pair<unsigned long const,std::string>>>,std::_Iterator_base0>::operator++(&v20);
      v6 = v20;
    }
    v8 = *(_QWORD **)this;
    std::_Tree_val<std::_Tree_simple_types<std::pair<std::wstring const,std::shared_ptr<Microsoft::Diagnostics::EventMonitor>>>>::_Erase_tree<std::allocator<std::_Tree_node<std::pair<std::wstring const,std::shared_ptr<Microsoft::Diagnostics::EventMonitor>>,void *>>>(
      (__int64)this,
      (__int64)this,
      *(char **)(*(_QWORD *)this + 8LL));
    v8[1] = v8;
    *v8 = v8;
    v8[2] = v8;
    *((_QWORD *)this + 1) = 0LL;
    v9 = (char *)this + 16;
    v10 = (__int64 *)*((_QWORD *)this + 2);
    v11 = (__int64 *)*v10;
    v20 = (__int64 *)*v10;
    while ( v11 != v10 )
    {
      v12 = (__int64 *)(**(__int64 (__fastcall ***)(__int64, _QWORD))v11[8])(v11[8], &v21);
      std::vector<std::unique_ptr<Microsoft::Diagnostics::AsimovSyntheticEvent>>::emplace_back<std::unique_ptr<Microsoft::Diagnostics::AsimovSyntheticEvent>>(
        (unsigned __int64 *)&v18,
        v12);
      std::unique_ptr<Microsoft::Diagnostics::IInspector>::~unique_ptr<Microsoft::Diagnostics::IInspector>(&v21);
      std::_Tree_unchecked_const_iterator<std::_Tree_val<std::_Tree_simple_types<std::pair<unsigned long const,std::string>>>,std::_Iterator_base0>::operator++(&v20);
      v11 = v20;
    }
    v13 = *(_QWORD **)v9;
    std::_Tree_val<std::_Tree_simple_types<std::pair<std::wstring const,std::shared_ptr<Microsoft::Diagnostics::EventMonitor>>>>::_Erase_tree<std::allocator<std::_Tree_node<std::pair<std::wstring const,std::shared_ptr<Microsoft::Diagnostics::EventMonitor>>,void *>>>(
      (__int64)this + 16,
      (__int64)this + 16,
      *(char **)(*(_QWORD *)v9 + 8LL));
    v13[1] = v13;
    *v13 = v13;
    v13[2] = v13;
    *((_QWORD *)this + 3) = 0LL;
    Microsoft::Diagnostics::EventMonitorManager::Load(this);
    Microsoft::Diagnostics::EventMonitorManager::Clean(this);
    v2 = v19;
  }
  std::unique_lock<std::mutex>::~unique_lock<std::mutex>((__int64)v17);
  v14 = (char *)v18;
  for ( i = (struct Microsoft::Diagnostics::AsimovSyntheticEvent **)v18;
        i != *((struct Microsoft::Diagnostics::AsimovSyntheticEvent ***)&v18 + 1);
        ++i )
  {
    if ( *i )
    {
      LOBYTE(v20) = 0;
      v17[0] = &v20;
      v17[1] = (char *)&v20 + 1;
      v16 = Microsoft::Diagnostics::Utils::Enum::MakeEnumSet<Microsoft::Diagnostics::PersistSyntheticOptions>(
              &v21,
              (__int64)v17);
      Microsoft::Diagnostics::AsimovEventSerializer::PersistSyntheticEvent(*i, *v16);
    }
  }
  if ( v14 )
  {
    std::_Destroy_range<std::allocator<std::unique_ptr<Microsoft::Diagnostics::IInspector>>>(
      (__int64)v14,
      *((__int64 *)&v18 + 1));
    std::_Deallocate<16,0>(v14, (const struct std::nothrow_t *)((v2 - (_QWORD)v14) & 0xFFFFFFFFFFFFFFF8uLL));
  }
}
