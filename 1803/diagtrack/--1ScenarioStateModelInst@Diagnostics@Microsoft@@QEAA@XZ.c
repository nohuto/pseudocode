/*
 * XREFs of ??1ScenarioStateModelInst@Diagnostics@Microsoft@@QEAA@XZ @ 0x1800F5B9C
 * Callers:
 *     ??0ScenarioInst@Diagnostics@Microsoft@@QEAA@AEBV?$shared_ptr@$$CBVIScenarioDef@Diagnostics@Microsoft@@@std@@AEBU_GUID@@@Z @ 0x1800F581C (--0ScenarioInst@Diagnostics@Microsoft@@QEAA@AEBV-$shared_ptr@$$CBVIScenarioDef@Diagnostics@Micro.c)
 *     ??1?$unique_ptr@VScenarioStateModelInst@Diagnostics@Microsoft@@U?$default_delete@VScenarioStateModelInst@Diagnostics@Microsoft@@@std@@@std@@QEAA@XZ @ 0x1800F5A60 (--1-$unique_ptr@VScenarioStateModelInst@Diagnostics@Microsoft@@U-$default_delete@VScenarioStateM.c)
 *     ??1ScenarioInst@Diagnostics@Microsoft@@QEAA@XZ @ 0x1800F5A8C (--1ScenarioInst@Diagnostics@Microsoft@@QEAA@XZ.c)
 * Callees:
 *     ?_Tidy_deallocate@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAXXZ @ 0x180003EF0 (-_Tidy_deallocate@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAXXZ.c)
 *     ?_Deallocate@std@@YAXPEAX_K1@Z @ 0x180005D90 (-_Deallocate@std@@YAXPEAX_K1@Z.c)
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x18000AF7C (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ?erase@?$_Tree@V?$_Tmap_traits@PEBVTransitionDef@Diagnostics@Microsoft@@V?$vector@U?$pair@_NPEAVTriggerFilterInst@Diagnostics@Microsoft@@@std@@V?$allocator@U?$pair@_NPEAVTriggerFilterInst@Diagnostics@Microsoft@@@std@@@2@@std@@U?$less@PEBVTransitionDef@Diagnostics@Microsoft@@@5@V?$allocator@U?$pair@QEBVTransitionDef@Diagnostics@Microsoft@@V?$vector@U?$pair@_NPEAVTriggerFilterInst@Diagnostics@Microsoft@@@std@@V?$allocator@U?$pair@_NPEAVTriggerFilterInst@Diagnostics@Microsoft@@@std@@@2@@std@@@std@@@5@$0A@@std@@@std@@QEAA?AV?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@QEBVTransitionDef@Diagnostics@Microsoft@@V?$vector@U?$pair@_NPEAVTriggerFilterInst@Diagnostics@Microsoft@@@std@@V?$allocator@U?$pair@_NPEAVTriggerFilterInst@Diagnostics@Microsoft@@@std@@@2@@std@@@std@@@std@@@std@@@2@V?$_Tree_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@QEBVTransitionDef@Diagnostics@Microsoft@@V?$vector@U?$pair@_NPEAVTriggerFilterInst@Diagnostics@Microsoft@@@std@@V?$allocator@U?$pair@_NPEAVTriggerFilterInst@Diagnostics@Microsoft@@@std@@@2@@std@@@std@@@std@@@std@@@2@0@Z @ 0x1800F43DC (-erase@-$_Tree@V-$_Tmap_traits@PEBVTransitionDef@Diagnostics@Microsoft@@V-$vector@U-$pair@_NPEAV.c)
 *     ?erase@?$_Tree@V?$_Tmap_traits@U?$pair@VDataModelType@Diagnostics@Microsoft@@_K@std@@JU?$less@U?$pair@VDataModelType@Diagnostics@Microsoft@@_K@std@@@2@V?$allocator@U?$pair@$$CBU?$pair@VDataModelType@Diagnostics@Microsoft@@_K@std@@J@std@@@2@$0A@@std@@@std@@QEAA?AV?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBU?$pair@VDataModelType@Diagnostics@Microsoft@@_K@std@@J@std@@@std@@@std@@@2@V?$_Tree_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBU?$pair@VDataModelType@Diagnostics@Microsoft@@_K@std@@J@std@@@std@@@std@@@2@0@Z @ 0x1800F47CC (-erase@-$_Tree@V-$_Tmap_traits@U-$pair@VDataModelType@Diagnostics@Microsoft@@_K@std@@JU-$less@U-.c)
 *     ?erase@?$_Tree@V?$_Tmap_traits@_KV?$vector@UMatchedTrigger@Diagnostics@Microsoft@@V?$allocator@UMatchedTrigger@Diagnostics@Microsoft@@@std@@@std@@U?$less@_K@2@V?$allocator@U?$pair@$$CB_KV?$vector@UMatchedTrigger@Diagnostics@Microsoft@@V?$allocator@UMatchedTrigger@Diagnostics@Microsoft@@@std@@@std@@@std@@@2@$0A@@std@@@std@@QEAA?AV?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CB_KV?$vector@UMatchedTrigger@Diagnostics@Microsoft@@V?$allocator@UMatchedTrigger@Diagnostics@Microsoft@@@std@@@std@@@std@@@std@@@std@@@2@V?$_Tree_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CB_KV?$vector@UMatchedTrigger@Diagnostics@Microsoft@@V?$allocator@UMatchedTrigger@Diagnostics@Microsoft@@@std@@@std@@@std@@@std@@@std@@@2@0@Z @ 0x1800F4F34 (-erase@-$_Tree@V-$_Tmap_traits@_KV-$vector@UMatchedTrigger@Diagnostics@Microsoft@@V-$allocator@U.c)
 */

void __fastcall Microsoft::Diagnostics::ScenarioStateModelInst::~ScenarioStateModelInst(
        Microsoft::Diagnostics::ScenarioStateModelInst *this)
{
  std::_Ref_count_base *v2; // rcx
  std::_Ref_count_base *v3; // rcx
  char *v4; // rbx
  char *v5; // rsi
  __int64 v6; // [rsp+30h] [rbp+8h] BYREF

  v2 = (std::_Ref_count_base *)*((_QWORD *)this + 20);
  if ( v2 )
    std::_Ref_count_base::_Decref(v2);
  v3 = (std::_Ref_count_base *)*((_QWORD *)this + 18);
  if ( v3 )
    std::_Ref_count_base::_Decref(v3);
  v4 = (char *)*((_QWORD *)this + 13);
  if ( v4 )
  {
    v5 = (char *)*((_QWORD *)this + 14);
    if ( v4 != v5 )
    {
      do
      {
        std::wstring::_Tidy_deallocate((__int64)(v4 + 8));
        v4 += 40;
      }
      while ( v4 != v5 );
      v4 = (char *)*((_QWORD *)this + 13);
    }
    std::_Deallocate(v4, (*((_QWORD *)this + 15) - (_QWORD)v4) / 40LL, 0x28uLL);
    *((_QWORD *)this + 13) = 0LL;
    *((_QWORD *)this + 14) = 0LL;
    *((_QWORD *)this + 15) = 0LL;
  }
  std::_Tree<std::_Tmap_traits<unsigned __int64,std::vector<Microsoft::Diagnostics::MatchedTrigger>,std::less<unsigned __int64>,std::allocator<std::pair<unsigned __int64 const,std::vector<Microsoft::Diagnostics::MatchedTrigger>>>,0>>::erase(
    (_QWORD **)this + 11,
    &v6,
    **((_QWORD ***)this + 11),
    *((_QWORD **)this + 11));
  std::_Deallocate(*((char **)this + 11), 1uLL, 0x40uLL);
  std::_Tree<std::_Tmap_traits<std::pair<Microsoft::Diagnostics::DataModelType,unsigned __int64>,long,std::less<std::pair<Microsoft::Diagnostics::DataModelType,unsigned __int64>>,std::allocator<std::pair<std::pair<Microsoft::Diagnostics::DataModelType,unsigned __int64> const,long>>,0>>::erase(
    (__int64 **)this + 9,
    &v6,
    **((_QWORD **)this + 9),
    *((__int64 **)this + 9));
  std::_Deallocate(*((char **)this + 9), 1uLL, 0x38uLL);
  std::_Tree<std::_Tmap_traits<Microsoft::Diagnostics::TransitionDef const *,std::vector<std::pair<bool,Microsoft::Diagnostics::TriggerFilterInst *>>,std::less<Microsoft::Diagnostics::TransitionDef const *>,std::allocator<std::pair<Microsoft::Diagnostics::TransitionDef const * const,std::vector<std::pair<bool,Microsoft::Diagnostics::TriggerFilterInst *>>>>,0>>::erase(
    (__int64 **)this + 6,
    &v6,
    **((_QWORD **)this + 6),
    *((__int64 **)this + 6));
  std::_Deallocate(*((char **)this + 6), 1uLL, 0x40uLL);
  std::vector<std::unique_ptr<Microsoft::Diagnostics::TriggerFilterInst>>::_Tidy((__int64)this + 24);
}
