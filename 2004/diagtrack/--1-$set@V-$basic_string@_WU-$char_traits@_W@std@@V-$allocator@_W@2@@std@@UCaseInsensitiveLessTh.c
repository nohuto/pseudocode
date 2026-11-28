/*
 * XREFs of ??1?$set@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@UCaseInsensitiveLessThanPredicate@String@Utils@Diagnostics@Microsoft@@V?$allocator@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@2@@std@@QEAA@XZ @ 0x18013EC64
 * Callers:
 *     _Microsoft::Diagnostics::ScenarioDef::ParseFromXml_::_1_::dtor$17 @ 0x1802AC716 (_Microsoft--Diagnostics--ScenarioDef--ParseFromXml_--_1_--dtor$17.c)
 *     _Microsoft::Diagnostics::RemoteAggregatorManager::LoadTriggerCriteria_::_1_::dtor$2 @ 0x1802AC856 (_Microsoft--Diagnostics--RemoteAggregatorManager--LoadTriggerCriteria_--_1_--dtor$2.c)
 *     _Microsoft::Diagnostics::Utils::String::SplitToSet_::_1_::dtor$0 @ 0x1802B01B8 (_Microsoft--Diagnostics--Utils--String--SplitToSet_--_1_--dtor$0.c)
 *     _Microsoft::Diagnostics::AsimovEventBuffer::AsimovEventBuffer_::_1_::dtor$1 @ 0x1802B8A34 (_Microsoft--Diagnostics--AsimovEventBuffer--AsimovEventBuffer_--_1_--dtor$1.c)
 *     _Microsoft::Diagnostics::ETWConsumer::ETWConsumer_::_1_::dtor$6 @ 0x1802C344B (_Microsoft--Diagnostics--ETWConsumer--ETWConsumer_--_1_--dtor$6.c)
 *     _Microsoft::Diagnostics::AgentETWConsumer::AgentETWConsumer_::_1_::dtor$12 @ 0x1802C3D3A (_Microsoft--Diagnostics--AgentETWConsumer--AgentETWConsumer_--_1_--dtor$12.c)
 *     _Microsoft::Diagnostics::DevHealthMonTenant::DevHealthMonTenant_::_1_::dtor$3 @ 0x1802C57AD (_Microsoft--Diagnostics--DevHealthMonTenant--DevHealthMonTenant_--_1_--dtor$3.c)
 *     _Microsoft::Diagnostics::DevHealthMonTenant::DevHealthMonTenant_::_1_::dtor$4 @ 0x1802C57C6 (_Microsoft--Diagnostics--DevHealthMonTenant--DevHealthMonTenant_--_1_--dtor$4.c)
 *     _Microsoft::Diagnostics::AriaTenant::AriaTenant_::_1_::dtor$2 @ 0x1802C5AFC (_Microsoft--Diagnostics--AriaTenant--AriaTenant_--_1_--dtor$2.c)
 *     _Microsoft::Diagnostics::EventTranscriptManager::ReceiveSetting_::_1_::dtor$2 @ 0x1802C8380 (_Microsoft--Diagnostics--EventTranscriptManager--ReceiveSetting_--_1_--dtor$2.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
void __fastcall std::set<std::wstring,Microsoft::Diagnostics::Utils::String::CaseInsensitiveLessThanPredicate,std::allocator<std::wstring>>::~set<std::wstring,Microsoft::Diagnostics::Utils::String::CaseInsensitiveLessThanPredicate,std::allocator<std::wstring>>(
        void **a1)
{
  std::_Tree<std::_Tset_traits<std::wstring,std::less<void>,std::allocator<std::wstring>,0>>::~_Tree<std::_Tset_traits<std::wstring,std::less<void>,std::allocator<std::wstring>,0>>(a1);
}
