/*
 * XREFs of ??1?$map@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$vector@V?$tuple@KKVScenarioType@Diagnostics@Microsoft@@@std@@V?$allocator@V?$tuple@KKVScenarioType@Diagnostics@Microsoft@@@std@@@2@@2@U?$less@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@V?$allocator@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$vector@V?$tuple@KKVScenarioType@Diagnostics@Microsoft@@@std@@V?$allocator@V?$tuple@KKVScenarioType@Diagnostics@Microsoft@@@std@@@2@@2@@std@@@2@@std@@QEAA@XZ @ 0x180103AE0
 * Callers:
 *     _Microsoft::Diagnostics::ScenarioStorageXmlFile::LoadScenariosById_::_1_::dtor$1 @ 0x180104CE1 (_Microsoft--Diagnostics--ScenarioStorageXmlFile--LoadScenariosById_--_1_--dtor$1.c)
 * Callees:
 *     ?erase@?$_Tree@V?$_Tmap_traits@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$vector@V?$tuple@KKVScenarioType@Diagnostics@Microsoft@@@std@@V?$allocator@V?$tuple@KKVScenarioType@Diagnostics@Microsoft@@@std@@@2@@2@U?$less@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@V?$allocator@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$vector@V?$tuple@KKVScenarioType@Diagnostics@Microsoft@@@std@@V?$allocator@V?$tuple@KKVScenarioType@Diagnostics@Microsoft@@@std@@@2@@2@@std@@@2@$0A@@std@@@std@@QEAA?AV?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$vector@V?$tuple@KKVScenarioType@Diagnostics@Microsoft@@@std@@V?$allocator@V?$tuple@KKVScenarioType@Diagnostics@Microsoft@@@std@@@2@@2@@std@@@std@@@std@@@2@V?$_Tree_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$vector@V?$tuple@KKVScenarioType@Diagnostics@Microsoft@@@std@@V?$allocator@V?$tuple@KKVScenarioType@Diagnostics@Microsoft@@@std@@@2@@2@@std@@@std@@@std@@@2@0@Z @ 0x1801063C0 (-erase@-$_Tree@V-$_Tmap_traits@V-$basic_string@GU-$char_traits@G@std@@V-$allocator@_ea_1801063C0.c)
 */

void __fastcall std::map<std::wstring,std::vector<std::tuple<unsigned long,unsigned long,Microsoft::Diagnostics::ScenarioType>>>::~map<std::wstring,std::vector<std::tuple<unsigned long,unsigned long,Microsoft::Diagnostics::ScenarioType>>>(
        char **a1)
{
  char v2; // [rsp+30h] [rbp+8h] BYREF

  std::_Tree<std::_Tmap_traits<std::wstring,std::vector<std::tuple<unsigned long,unsigned long,Microsoft::Diagnostics::ScenarioType>>,std::less<std::wstring>,std::allocator<std::pair<std::wstring const,std::vector<std::tuple<unsigned long,unsigned long,Microsoft::Diagnostics::ScenarioType>>>>,0>>::erase(
    a1,
    &v2,
    *(_QWORD *)*a1);
  std::_Deallocate(*a1, 1uLL, 0x58uLL);
}
