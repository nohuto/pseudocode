/*
 * XREFs of ??1?$map@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$shared_ptr@VEventMonitor@Diagnostics@Microsoft@@@2@U?$less@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@V?$allocator@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$shared_ptr@VEventMonitor@Diagnostics@Microsoft@@@2@@std@@@2@@std@@QEAA@XZ @ 0x1801B69A8
 * Callers:
 *     _Microsoft::Diagnostics::MetadataEngine::MetadataEngine_::_1_::dtor$7 @ 0x1800AB612 (_Microsoft--Diagnostics--MetadataEngine--MetadataEngine_--_1_--dtor$7.c)
 *     _Microsoft::Diagnostics::ScenarioManager::ScenarioManager_::_1_::dtor$18 @ 0x1800E2347 (_Microsoft--Diagnostics--ScenarioManager--ScenarioManager_--_1_--dtor$18.c)
 *     _Microsoft::Diagnostics::ScenarioManager::ScenarioManager_::_1_::dtor$19 @ 0x1800E235A (_Microsoft--Diagnostics--ScenarioManager--ScenarioManager_--_1_--dtor$19.c)
 *     _Microsoft::Diagnostics::ScenarioManager::UpdateRules_::_1_::dtor$2 @ 0x1800EF6CB (_Microsoft--Diagnostics--ScenarioManager--UpdateRules_--_1_--dtor$2.c)
 *     _Microsoft::Diagnostics::ScenarioManager::UpdateRules_::_1_::dtor$3 @ 0x1800EF6D7 (_Microsoft--Diagnostics--ScenarioManager--UpdateRules_--_1_--dtor$3.c)
 *     _Microsoft::Diagnostics::AgentETWConsumer::AgentETWConsumer_::_1_::dtor$18 @ 0x180163569 (_Microsoft--Diagnostics--AgentETWConsumer--AgentETWConsumer_--_1_--dtor$18.c)
 *     _Microsoft::Diagnostics::AgentETWConsumer::UpdateEtwSession_::_1_::dtor$1 @ 0x1801664A5 (_Microsoft--Diagnostics--AgentETWConsumer--UpdateEtwSession_--_1_--dtor$1.c)
 *     _Microsoft::Diagnostics::EventMonitorManager::EventMonitorManager_::_1_::dtor$0 @ 0x1801B6889 (_Microsoft--Diagnostics--EventMonitorManager--EventMonitorManager_--_1_--dtor$0.c)
 *     _Microsoft::Diagnostics::EventMonitorManager::EventMonitorManager_::_1_::dtor$1 @ 0x1801B6895 (_Microsoft--Diagnostics--EventMonitorManager--EventMonitorManager_--_1_--dtor$1.c)
 * Callees:
 *     ?clear@?$_Tree@V?$_Tmap_traits@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$shared_ptr@VEventMonitor@Diagnostics@Microsoft@@@2@U?$less@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@V?$allocator@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$shared_ptr@VEventMonitor@Diagnostics@Microsoft@@@2@@std@@@2@$0A@@std@@@std@@QEAAXXZ @ 0x1801B79D8 (-clear@-$_Tree@V-$_Tmap_traits@V-$basic_string@GU-$char_traits@G@std@@V-$allocator@_ea_1801B79D8.c)
 */

void __fastcall std::map<std::wstring,std::shared_ptr<Microsoft::Diagnostics::EventMonitor>>::~map<std::wstring,std::shared_ptr<Microsoft::Diagnostics::EventMonitor>>(
        char **a1)
{
  std::_Tree<std::_Tmap_traits<std::wstring,std::shared_ptr<Microsoft::Diagnostics::EventMonitor>,std::less<std::wstring>,std::allocator<std::pair<std::wstring const,std::shared_ptr<Microsoft::Diagnostics::EventMonitor>>>,0>>::clear(a1);
  std::_Deallocate(*a1, 1uLL, 0x50uLL);
}
