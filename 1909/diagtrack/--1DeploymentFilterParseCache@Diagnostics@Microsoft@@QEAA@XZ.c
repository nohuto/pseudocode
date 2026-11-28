/*
 * XREFs of ??1DeploymentFilterParseCache@Diagnostics@Microsoft@@QEAA@XZ @ 0x18010AF10
 * Callers:
 *     _Microsoft::Diagnostics::ScenarioStorageState::ScenarioStorageState_::_1_::dtor$6 @ 0x18010A8C7 (_Microsoft--Diagnostics--ScenarioStorageState--ScenarioStorageState_--_1_--dtor$6.c)
 * Callees:
 *     ?erase@?$_Tree@V?$_Tmap_traits@_KV?$tuple@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V12@VResult@Filters@Diagnostics@Microsoft@@@std@@U?$less@_K@2@V?$allocator@U?$pair@$$CB_KV?$tuple@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V12@VResult@Filters@Diagnostics@Microsoft@@@std@@@std@@@2@$0A@@std@@@std@@QEAA?AV?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CB_KV?$tuple@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V12@VResult@Filters@Diagnostics@Microsoft@@@std@@@std@@@std@@@std@@@2@V?$_Tree_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CB_KV?$tuple@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V12@VResult@Filters@Diagnostics@Microsoft@@@std@@@std@@@std@@@std@@@2@0@Z @ 0x18011CC00 (-erase@-$_Tree@V-$_Tmap_traits@_KV-$tuple@V-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@.c)
 */

void __fastcall Microsoft::Diagnostics::DeploymentFilterParseCache::~DeploymentFilterParseCache(void **this)
{
  char v2; // [rsp+30h] [rbp+8h] BYREF

  std::_Tree<std::_Tmap_traits<unsigned __int64,std::tuple<std::wstring,std::wstring,Microsoft::Diagnostics::Filters::Result>,std::less<unsigned __int64>,std::allocator<std::pair<unsigned __int64 const,std::tuple<std::wstring,std::wstring,Microsoft::Diagnostics::Filters::Result>>>,0>>::erase(
    this,
    &v2,
    *(_QWORD *)*this);
  std::_Deallocate<16,0>(*this, 0x70uLL);
}
