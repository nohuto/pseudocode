/*
 * XREFs of ??1?$map@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$shared_ptr@VIForwarder@Diagnostics@Microsoft@@@2@U?$less@X@2@V?$allocator@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$shared_ptr@VIForwarder@Diagnostics@Microsoft@@@2@@std@@@2@@std@@QEAA@XZ @ 0x1800BF9E8
 * Callers:
 *     _Microsoft::Diagnostics::MetadataEngine::MetadataEngine_::_1_::dtor$7 @ 0x1800BF933 (_Microsoft--Diagnostics--MetadataEngine--MetadataEngine_--_1_--dtor$7.c)
 *     _Microsoft::Diagnostics::RemoteAggregatorManager::RemoteAggregatorManager_::_1_::dtor$23 @ 0x1800F3E0A (_Microsoft--Diagnostics--RemoteAggregatorManager--RemoteAggregatorManager_--_1_--dtor$23.c)
 *     _Microsoft::Diagnostics::ScenarioManager::ScenarioManager_::_1_::dtor$18 @ 0x18010A57A (_Microsoft--Diagnostics--ScenarioManager--ScenarioManager_--_1_--dtor$18.c)
 *     _Microsoft::Diagnostics::ScenarioManager::ScenarioManager_::_1_::dtor$19 @ 0x18010A58D (_Microsoft--Diagnostics--ScenarioManager--ScenarioManager_--_1_--dtor$19.c)
 *     _Microsoft::Diagnostics::ScenarioManager::UpdateRules_::_1_::dtor$3 @ 0x18011B4EF (_Microsoft--Diagnostics--ScenarioManager--UpdateRules_--_1_--dtor$3.c)
 *     _Microsoft::Diagnostics::ScenarioManager::UpdateRules_::_1_::dtor$4 @ 0x18011B4FB (_Microsoft--Diagnostics--ScenarioManager--UpdateRules_--_1_--dtor$4.c)
 *     _Microsoft::Diagnostics::AgentETWConsumer::AgentETWConsumer_::_1_::dtor$15 @ 0x1801BE420 (_Microsoft--Diagnostics--AgentETWConsumer--AgentETWConsumer_--_1_--dtor$15.c)
 *     _Microsoft::Diagnostics::AgentETWConsumer::UpdateEtwSession_::_1_::dtor$1 @ 0x1801C1545 (_Microsoft--Diagnostics--AgentETWConsumer--UpdateEtwSession_--_1_--dtor$1.c)
 * Callees:
 *     ?erase@?$_Tree@V?$_Tmap_traits@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$shared_ptr@VIForwarder@Diagnostics@Microsoft@@@2@U?$less@X@2@V?$allocator@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$shared_ptr@VIForwarder@Diagnostics@Microsoft@@@2@@std@@@2@$0A@@std@@@std@@QEAA?AV?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$shared_ptr@VIForwarder@Diagnostics@Microsoft@@@2@@std@@@std@@@std@@@2@V?$_Tree_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$shared_ptr@VIForwarder@Diagnostics@Microsoft@@@2@@std@@@std@@@std@@@2@0@Z @ 0x1800C1888 (-erase@-$_Tree@V-$_Tmap_traits@V-$basic_string@_WU-$char_traits@_W@std@@V-$allocato_ea_1800C1888.c)
 */

void __fastcall std::map<std::wstring,std::shared_ptr<Microsoft::Diagnostics::IForwarder>>::~map<std::wstring,std::shared_ptr<Microsoft::Diagnostics::IForwarder>>(
        void **a1)
{
  char v2; // [rsp+30h] [rbp+8h] BYREF

  std::_Tree<std::_Tmap_traits<std::wstring,std::shared_ptr<Microsoft::Diagnostics::IForwarder>,std::less<void>,std::allocator<std::pair<std::wstring const,std::shared_ptr<Microsoft::Diagnostics::IForwarder>>>,0>>::erase(
    a1,
    &v2,
    *(_QWORD *)*a1);
  std::_Deallocate<16,0>(*a1, 0x50uLL);
}
