/*
 * XREFs of ??1?$set@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@UCaseInsensitiveLessThanPredicate@String@Utils@Diagnostics@Microsoft@@V?$allocator@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@2@@std@@QEAA@XZ @ 0x1800F3E24
 * Callers:
 *     _Microsoft::Diagnostics::RemoteAggregatorManager::LoadTriggerCriteria_::_1_::dtor$2 @ 0x1800F61E6 (_Microsoft--Diagnostics--RemoteAggregatorManager--LoadTriggerCriteria_--_1_--dtor$2.c)
 *     _Microsoft::Diagnostics::Utils::String::SplitToSet_::_1_::dtor$0 @ 0x1800F6934 (_Microsoft--Diagnostics--Utils--String--SplitToSet_--_1_--dtor$0.c)
 *     _Microsoft::Diagnostics::ScenarioDef::ParseFromXml_::_1_::dtor$17 @ 0x180156558 (_Microsoft--Diagnostics--ScenarioDef--ParseFromXml_--_1_--dtor$17.c)
 *     _Microsoft::Diagnostics::ETWConsumer::ETWConsumer_::_1_::dtor$6 @ 0x1801B3A15 (_Microsoft--Diagnostics--ETWConsumer--ETWConsumer_--_1_--dtor$6.c)
 *     _Microsoft::Diagnostics::AgentETWConsumer::AgentETWConsumer_::_1_::dtor$12 @ 0x1801BE3E7 (_Microsoft--Diagnostics--AgentETWConsumer--AgentETWConsumer_--_1_--dtor$12.c)
 *     _Microsoft::Diagnostics::DevHealthMonTenant::DevHealthMonTenant_::_1_::dtor$2 @ 0x1801DF3B0 (_Microsoft--Diagnostics--DevHealthMonTenant--DevHealthMonTenant_--_1_--dtor$2.c)
 *     _Microsoft::Diagnostics::DevHealthMonTenant::DevHealthMonTenant_::_1_::dtor$3 @ 0x1801DF3C3 (_Microsoft--Diagnostics--DevHealthMonTenant--DevHealthMonTenant_--_1_--dtor$3.c)
 *     _Microsoft::Diagnostics::AriaTenant::AriaTenant_::_1_::dtor$2 @ 0x1801E1510 (_Microsoft--Diagnostics--AriaTenant--AriaTenant_--_1_--dtor$2.c)
 *     _Microsoft::Diagnostics::EventTranscriptManager::ReceiveSetting_::_1_::dtor$2 @ 0x1802249D3 (_Microsoft--Diagnostics--EventTranscriptManager--ReceiveSetting_--_1_--dtor$2.c)
 * Callees:
 *     ?clear@?$_Tree@V?$_Tset_traits@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@U?$less@X@2@V?$allocator@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@2@$0A@@std@@@std@@QEAAXXZ @ 0x1800F6DB4 (-clear@-$_Tree@V-$_Tset_traits@V-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@.c)
 */

void __fastcall std::set<std::wstring,Microsoft::Diagnostics::Utils::String::CaseInsensitiveLessThanPredicate,std::allocator<std::wstring>>::~set<std::wstring,Microsoft::Diagnostics::Utils::String::CaseInsensitiveLessThanPredicate,std::allocator<std::wstring>>(
        void **a1)
{
  std::_Tree<std::_Tset_traits<std::wstring,std::less<void>,std::allocator<std::wstring>,0>>::clear();
  std::_Deallocate<16,0>(*a1, 0x40uLL);
}
