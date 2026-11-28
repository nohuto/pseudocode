/*
 * XREFs of ??1ScenarioStateModelInst@Diagnostics@Microsoft@@QEAA@XZ @ 0x180121CB4
 * Callers:
 *     ??0ScenarioInst@Diagnostics@Microsoft@@QEAA@AEBV?$shared_ptr@$$CBVIScenarioDef@Diagnostics@Microsoft@@@std@@AEBU_GUID@@_N@Z @ 0x18012183C (--0ScenarioInst@Diagnostics@Microsoft@@QEAA@AEBV-$shared_ptr@$$CBVIScenarioDef@Diagnostics@Micro.c)
 *     ??1?$unique_ptr@VScenarioStateModelInst@Diagnostics@Microsoft@@U?$default_delete@VScenarioStateModelInst@Diagnostics@Microsoft@@@std@@@std@@QEAA@XZ @ 0x180121B4C (--1-$unique_ptr@VScenarioStateModelInst@Diagnostics@Microsoft@@U-$default_delete@VScenarioStateM.c)
 *     ??1ScenarioInst@Diagnostics@Microsoft@@QEAA@XZ @ 0x180121B7C (--1ScenarioInst@Diagnostics@Microsoft@@QEAA@XZ.c)
 * Callees:
 *     ??$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z @ 0x180004EF8 (--$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z.c)
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x18000B46C (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAXXZ @ 0x18003DE0C (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAXXZ.c)
 *     ?_Tidy@?$vector@V?$unique_ptr@VTriggerFilterInst@Diagnostics@Microsoft@@U?$default_delete@VTriggerFilterInst@Diagnostics@Microsoft@@@std@@@std@@V?$allocator@V?$unique_ptr@VTriggerFilterInst@Diagnostics@Microsoft@@U?$default_delete@VTriggerFilterInst@Diagnostics@Microsoft@@@std@@@std@@@2@@std@@AEAAXXZ @ 0x180120708 (-_Tidy@-$vector@V-$unique_ptr@VTriggerFilterInst@Diagnostics@Microsoft@@U-$default_delete@VTrigg.c)
 *     ?erase@?$_Tree@V?$_Tmap_traits@U?$pair@VDataModelType@Diagnostics@Microsoft@@_K@std@@JU?$less@U?$pair@VDataModelType@Diagnostics@Microsoft@@_K@std@@@2@V?$allocator@U?$pair@$$CBU?$pair@VDataModelType@Diagnostics@Microsoft@@_K@std@@J@std@@@2@$0A@@std@@@std@@QEAA?AV?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBU?$pair@VDataModelType@Diagnostics@Microsoft@@_K@std@@J@std@@@std@@@std@@@2@V?$_Tree_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBU?$pair@VDataModelType@Diagnostics@Microsoft@@_K@std@@J@std@@@std@@@std@@@2@0@Z @ 0x180120800 (-erase@-$_Tree@V-$_Tmap_traits@U-$pair@VDataModelType@Diagnostics@Microsoft@@_K@std@@JU-$less@U-.c)
 *     ?erase@?$_Tree@V?$_Tmap_traits@_KV?$vector@U?$pair@_NPEAVTriggerFilterInst@Diagnostics@Microsoft@@@std@@V?$allocator@U?$pair@_NPEAVTriggerFilterInst@Diagnostics@Microsoft@@@std@@@2@@std@@U?$less@_K@2@V?$allocator@U?$pair@$$CB_KV?$vector@U?$pair@_NPEAVTriggerFilterInst@Diagnostics@Microsoft@@@std@@V?$allocator@U?$pair@_NPEAVTriggerFilterInst@Diagnostics@Microsoft@@@std@@@2@@std@@@std@@@2@$0A@@std@@@std@@QEAA?AV?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CB_KV?$vector@U?$pair@_NPEAVTriggerFilterInst@Diagnostics@Microsoft@@@std@@V?$allocator@U?$pair@_NPEAVTriggerFilterInst@Diagnostics@Microsoft@@@std@@@2@@std@@@std@@@std@@@std@@@2@V?$_Tree_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CB_KV?$vector@U?$pair@_NPEAVTriggerFilterInst@Diagnostics@Microsoft@@@std@@V?$allocator@U?$pair@_NPEAVTriggerFilterInst@Diagnostics@Microsoft@@@std@@@2@@std@@@std@@@std@@@std@@@2@0@Z @ 0x180120A64 (-erase@-$_Tree@V-$_Tmap_traits@_KV-$vector@U-$pair@_NPEAVTriggerFilterInst@Diagnostics@Microsoft.c)
 *     ?erase@?$_Tree@V?$_Tmap_traits@_KV?$vector@UMatchedTrigger@Diagnostics@Microsoft@@V?$allocator@UMatchedTrigger@Diagnostics@Microsoft@@@std@@@std@@U?$less@_K@2@V?$allocator@U?$pair@$$CB_KV?$vector@UMatchedTrigger@Diagnostics@Microsoft@@V?$allocator@UMatchedTrigger@Diagnostics@Microsoft@@@std@@@std@@@std@@@2@$0A@@std@@@std@@QEAA?AV?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CB_KV?$vector@UMatchedTrigger@Diagnostics@Microsoft@@V?$allocator@UMatchedTrigger@Diagnostics@Microsoft@@@std@@@std@@@std@@@std@@@std@@@2@V?$_Tree_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CB_KV?$vector@UMatchedTrigger@Diagnostics@Microsoft@@V?$allocator@UMatchedTrigger@Diagnostics@Microsoft@@@std@@@std@@@std@@@std@@@std@@@2@0@Z @ 0x180120BE0 (-erase@-$_Tree@V-$_Tmap_traits@_KV-$vector@UMatchedTrigger@Diagnostics@Microsoft@@V-$allocator@U.c)
 */

void __fastcall Microsoft::Diagnostics::ScenarioStateModelInst::~ScenarioStateModelInst(
        Microsoft::Diagnostics::ScenarioStateModelInst *this)
{
  std::_Ref_count_base *v2; // rcx
  std::_Ref_count_base *v3; // rcx
  char *v4; // rbx
  char *v5; // rsi
  std::_Ref_count_base *v6; // rcx
  __int64 v7; // [rsp+30h] [rbp+8h] BYREF

  v2 = (std::_Ref_count_base *)*((_QWORD *)this + 21);
  if ( v2 )
    std::_Ref_count_base::_Decref(v2);
  v3 = (std::_Ref_count_base *)*((_QWORD *)this + 19);
  if ( v3 )
    std::_Ref_count_base::_Decref(v3);
  v4 = (char *)*((_QWORD *)this + 14);
  if ( v4 )
  {
    v5 = (char *)*((_QWORD *)this + 15);
    if ( v4 != v5 )
    {
      do
      {
        std::wstring::_Tidy_deallocate((__int64)(v4 + 8));
        v4 += 40;
      }
      while ( v4 != v5 );
      v4 = (char *)*((_QWORD *)this + 14);
    }
    std::_Deallocate<16,0>(v4, (const struct std::nothrow_t *)(40 * ((*((_QWORD *)this + 16) - (_QWORD)v4) / 40LL)));
    *((_QWORD *)this + 14) = 0LL;
    *((_QWORD *)this + 15) = 0LL;
    *((_QWORD *)this + 16) = 0LL;
  }
  std::_Tree<std::_Tmap_traits<unsigned __int64,std::vector<Microsoft::Diagnostics::MatchedTrigger>,std::less<unsigned __int64>,std::allocator<std::pair<unsigned __int64 const,std::vector<Microsoft::Diagnostics::MatchedTrigger>>>,0>>::erase(
    (__int64 **)this + 12,
    &v7,
    **((_QWORD **)this + 12),
    *((__int64 **)this + 12));
  std::_Deallocate<16,0>(*((void **)this + 12), (const struct std::nothrow_t *)0x40);
  std::_Tree<std::_Tmap_traits<std::pair<Microsoft::Diagnostics::DataModelType,unsigned __int64>,long,std::less<std::pair<Microsoft::Diagnostics::DataModelType,unsigned __int64>>,std::allocator<std::pair<std::pair<Microsoft::Diagnostics::DataModelType,unsigned __int64> const,long>>,0>>::erase(
    (_QWORD *)this + 10,
    &v7,
    **((_QWORD ***)this + 10),
    *((_QWORD **)this + 10));
  std::_Deallocate<16,0>(*((void **)this + 10), (const struct std::nothrow_t *)0x38);
  std::_Tree<std::_Tmap_traits<unsigned __int64,std::vector<std::pair<bool,Microsoft::Diagnostics::TriggerFilterInst *>>,std::less<unsigned __int64>,std::allocator<std::pair<unsigned __int64 const,std::vector<std::pair<bool,Microsoft::Diagnostics::TriggerFilterInst *>>>>,0>>::erase(
    (_QWORD **)this + 7,
    &v7,
    **((_QWORD ***)this + 7),
    *((_QWORD **)this + 7));
  std::_Deallocate<16,0>(*((void **)this + 7), (const struct std::nothrow_t *)0x40);
  std::vector<std::unique_ptr<Microsoft::Diagnostics::TriggerFilterInst>>::_Tidy((__int64)this + 32);
  v6 = (std::_Ref_count_base *)*((_QWORD *)this + 1);
  if ( v6 )
    std::_Ref_count_base::_Decref(v6);
}
