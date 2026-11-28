/*
 * XREFs of ??1ScenarioStorageState@Diagnostics@Microsoft@@QEAA@XZ @ 0x18010CD28
 * Callers:
 *     ?LoadScenarios@ScenarioManager@Diagnostics@Microsoft@@AEAAJAEAV?$map@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$shared_ptr@VIForwarder@Diagnostics@Microsoft@@@2@U?$less@X@2@V?$allocator@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$shared_ptr@VIForwarder@Diagnostics@Microsoft@@@2@@std@@@2@@std@@PEAV?$vector@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$allocator@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@2@@5@@Z @ 0x18011336C (-LoadScenarios@ScenarioManager@Diagnostics@Microsoft@@AEAAJAEAV-$map@V-$basic_string@_WU-$char_t.c)
 *     _Microsoft::Diagnostics::ScenarioManager::LoadScenarios_::_1_::dtor$1 @ 0x180113D4D (_Microsoft--Diagnostics--ScenarioManager--LoadScenarios_--_1_--dtor$1.c)
 * Callees:
 *     ??$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z @ 0x180004EF8 (--$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z.c)
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x18000B46C (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ?_Tidy@?$vector@U?$pair@KK@std@@V?$allocator@U?$pair@KK@std@@@2@@std@@AEAAXXZ @ 0x18001C868 (-_Tidy@-$vector@U-$pair@KK@std@@V-$allocator@U-$pair@KK@std@@@2@@std@@AEAAXXZ.c)
 *     ??1?$vector@V?$shared_ptr@VTimeTriggerInst@Diagnostics@Microsoft@@@std@@V?$allocator@V?$shared_ptr@VTimeTriggerInst@Diagnostics@Microsoft@@@std@@@2@@std@@QEAA@XZ @ 0x18006BBC0 (--1-$vector@V-$shared_ptr@VTimeTriggerInst@Diagnostics@Microsoft@@@std@@V-$allocator@V-$shared_p.c)
 *     ?clear@?$list@U?$pair@$$CBU_GUID@@VScenarioActivityState@Diagnostics@Microsoft@@@std@@V?$allocator@U?$pair@$$CBU_GUID@@VScenarioActivityState@Diagnostics@Microsoft@@@std@@@2@@std@@QEAAXXZ @ 0x1800EA494 (-clear@-$list@U-$pair@$$CBU_GUID@@VScenarioActivityState@Diagnostics@Microsoft@@@std@@V-$allocat.c)
 *     ?clear@?$list@U?$pair@QEBVITriggerDef@Diagnostics@Microsoft@@V?$set@U_GUID@@ULessGuid@@V?$allocator@U_GUID@@@std@@@std@@@std@@V?$allocator@U?$pair@QEBVITriggerDef@Diagnostics@Microsoft@@V?$set@U_GUID@@ULessGuid@@V?$allocator@U_GUID@@@std@@@std@@@std@@@2@@std@@QEAAXXZ @ 0x18011CC10 (-clear@-$list@U-$pair@QEBVITriggerDef@Diagnostics@Microsoft@@V-$set@U_GUID@@ULessGuid@@V-$alloca.c)
 *     ?erase@?$_Tree@V?$_Tmap_traits@_KV?$tuple@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V12@VResult@Filters@Diagnostics@Microsoft@@@std@@U?$less@_K@2@V?$allocator@U?$pair@$$CB_KV?$tuple@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V12@VResult@Filters@Diagnostics@Microsoft@@@std@@@std@@@2@$0A@@std@@@std@@QEAA?AV?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CB_KV?$tuple@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V12@VResult@Filters@Diagnostics@Microsoft@@@std@@@std@@@std@@@std@@@2@V?$_Tree_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CB_KV?$tuple@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V12@VResult@Filters@Diagnostics@Microsoft@@@std@@@std@@@std@@@std@@@2@0@Z @ 0x18011CEE0 (-erase@-$_Tree@V-$_Tmap_traits@_KV-$tuple@V-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@.c)
 */

void __fastcall Microsoft::Diagnostics::ScenarioStorageState::~ScenarioStorageState(
        Microsoft::Diagnostics::ScenarioStorageState *this)
{
  void **v1; // rbx
  void *v3; // rcx
  _QWORD **v4; // rax
  _QWORD *v5; // rbx
  _QWORD *v6; // rcx
  std::_Ref_count_base *v7; // rcx
  _QWORD *v8; // rsi
  char v9; // [rsp+30h] [rbp+8h] BYREF

  v1 = (void **)((char *)this + 344);
  std::_Tree<std::_Tmap_traits<unsigned __int64,std::tuple<std::wstring,std::wstring,Microsoft::Diagnostics::Filters::Result>,std::less<unsigned __int64>,std::allocator<std::pair<unsigned __int64 const,std::tuple<std::wstring,std::wstring,Microsoft::Diagnostics::Filters::Result>>>,0>>::erase(
    (char *)this + 344,
    &v9,
    **((_QWORD **)this + 43));
  std::_Deallocate<16,0>(*v1, (const struct std::nothrow_t *)0x70);
  v3 = (void *)*((_QWORD *)this + 38);
  if ( v3 )
  {
    std::_Deallocate<16,0>(
      v3,
      (const struct std::nothrow_t *)((*((_QWORD *)this + 40) - (_QWORD)v3) & 0xFFFFFFFFFFFFFFF8uLL));
    *((_QWORD *)this + 38) = 0LL;
    *((_QWORD *)this + 39) = 0LL;
    *((_QWORD *)this + 40) = 0LL;
  }
  v4 = (_QWORD **)*((_QWORD *)this + 36);
  v5 = *v4;
  *v4 = v4;
  *(_QWORD *)(*((_QWORD *)this + 36) + 8LL) = *((_QWORD *)this + 36);
  *((_QWORD *)this + 37) = 0LL;
  v6 = (_QWORD *)*((_QWORD *)this + 36);
  if ( v5 != v6 )
  {
    do
    {
      v7 = (std::_Ref_count_base *)v5[5];
      v8 = (_QWORD *)*v5;
      if ( v7 )
        std::_Ref_count_base::_Decref(v7);
      std::_Deallocate<16,0>(v5, (const struct std::nothrow_t *)0x30);
      v6 = (_QWORD *)*((_QWORD *)this + 36);
      v5 = v8;
    }
    while ( v8 != v6 );
  }
  std::_Deallocate<16,0>(v6, (const struct std::nothrow_t *)0x30);
  std::vector<std::shared_ptr<Microsoft::Diagnostics::TimeTriggerInst>>::~vector<std::shared_ptr<Microsoft::Diagnostics::TimeTriggerInst>>((__int64)this + 256);
  std::vector<std::pair<unsigned long,unsigned long>>::_Tidy((__int64)this + 216);
  std::list<std::pair<Microsoft::Diagnostics::ITriggerDef const * const,std::set<_GUID,LessGuid,std::allocator<_GUID>>>>::clear((char *)this + 200);
  std::_Deallocate<16,0>(*((void **)this + 25), (const struct std::nothrow_t *)0x28);
  std::vector<std::pair<unsigned long,unsigned long>>::_Tidy((__int64)this + 152);
  std::list<std::pair<Microsoft::Diagnostics::ITriggerDef const * const,std::set<_GUID,LessGuid,std::allocator<_GUID>>>>::clear((char *)this + 136);
  std::_Deallocate<16,0>(*((void **)this + 17), (const struct std::nothrow_t *)0x28);
  std::vector<std::pair<unsigned long,unsigned long>>::_Tidy((__int64)this + 88);
  std::list<std::pair<_GUID const,Microsoft::Diagnostics::ScenarioActivityState>>::clear((__int64)this + 72);
  std::_Deallocate<16,0>(*((void **)this + 9), (const struct std::nothrow_t *)0x28);
  std::vector<std::pair<unsigned long,unsigned long>>::_Tidy((__int64)this + 24);
  std::list<std::pair<_GUID const,Microsoft::Diagnostics::ScenarioActivityState>>::clear((__int64)this + 8);
  std::_Deallocate<16,0>(*((void **)this + 1), (const struct std::nothrow_t *)0x28);
}
