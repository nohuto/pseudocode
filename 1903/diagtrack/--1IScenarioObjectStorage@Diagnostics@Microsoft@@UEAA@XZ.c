/*
 * XREFs of ??1IScenarioObjectStorage@Diagnostics@Microsoft@@UEAA@XZ @ 0x180005104
 * Callers:
 *     _Microsoft::Diagnostics::UserManager::UserManager_::_1_::dtor$0 @ 0x18008360E (_Microsoft--Diagnostics--UserManager--UserManager_--_1_--dtor$0.c)
 *     _Microsoft::Diagnostics::SettingsManager::SettingsManager_::_1_::dtor$0 @ 0x180095997 (_Microsoft--Diagnostics--SettingsManager--SettingsManager_--_1_--dtor$0.c)
 *     _Microsoft::Diagnostics::RemoteAggregatorManager::RemoteAggregatorManager_::_1_::dtor$0 @ 0x1800F4040 (_Microsoft--Diagnostics--RemoteAggregatorManager--RemoteAggregatorManager_--_1_--dtor$0.c)
 *     _Microsoft::Diagnostics::ScenarioManager::ScenarioManager_::_1_::dtor$1 @ 0x18010A707 (_Microsoft--Diagnostics--ScenarioManager--ScenarioManager_--_1_--dtor$1.c)
 *     _Microsoft::Diagnostics::ScenariosSqliteTable::ScenariosSqliteTable_::_1_::dtor$0 @ 0x180131F47 (_Microsoft--Diagnostics--ScenariosSqliteTable--ScenariosSqliteTable_--_1_--dtor$0.c)
 *     _Microsoft::Diagnostics::TraceManager::TraceManager_::_1_::dtor$0 @ 0x18018A360 (_Microsoft--Diagnostics--TraceManager--TraceManager_--_1_--dtor$0.c)
 *     _Microsoft::Diagnostics::TraceSlot::TraceSlot_::_1_::dtor$0 @ 0x18018FECB (_Microsoft--Diagnostics--TraceSlot--TraceSlot_--_1_--dtor$0.c)
 *     _Microsoft::Diagnostics::ETWConsumer::ETWConsumer_::_1_::dtor$2 @ 0x1801B3D9B (_Microsoft--Diagnostics--ETWConsumer--ETWConsumer_--_1_--dtor$2.c)
 *     _Microsoft::Diagnostics::AgentETWConsumer::AgentETWConsumer_::_1_::dtor$2 @ 0x1801BE4F5 (_Microsoft--Diagnostics--AgentETWConsumer--AgentETWConsumer_--_1_--dtor$2.c)
 *     _Microsoft::Diagnostics::TriggerAggregator::TriggerAggregator_::_1_::dtor$0 @ 0x1801D0306 (_Microsoft--Diagnostics--TriggerAggregator--TriggerAggregator_--_1_--dtor$0.c)
 *     _Microsoft::Diagnostics::TriggerAggregator::TriggerAggregator_::_1_::dtor$0_0 @ 0x1801D0429 (_Microsoft--Diagnostics--TriggerAggregator--TriggerAggregator_--_1_--dtor$0_0.c)
 *     _Microsoft::Diagnostics::DifferentialPrivacyManager::DifferentialPrivacyManager_::_1_::dtor$0 @ 0x1801D6153 (_Microsoft--Diagnostics--DifferentialPrivacyManager--DifferentialPrivacyManager_--_1_--dtor$0.c)
 *     _Microsoft::Diagnostics::UsageAnalyzer::UsageAnalyzer_::_1_::dtor$1 @ 0x180207A30 (_Microsoft--Diagnostics--UsageAnalyzer--UsageAnalyzer_--_1_--dtor$1.c)
 *     _Microsoft::Diagnostics::WebAccountUserIdentity::WebAccountUserIdentity_::_1_::dtor$0 @ 0x1802469FC (_Microsoft--Diagnostics--WebAccountUserIdentity--WebAccountUserIdentity_--_1_--dtor$0.c)
 *     _std::_Tree_comp_alloc_std::_Tmap_traits_std::basic_string_wchar_t_std::char_traits_wchar_t__std::allocator_wchar_t____Microsoft::Diagnostics::CustomInspector_std::less_std::basic_string_wchar_t_std::char_traits_wchar_t__std::allocator_wchar_t______std::allocator_std::pair_std::basic_string_wchar_t_std::char_traits_wchar_t__std::allocator_wchar_t____const__Microsoft::Diagnostics::CustomInspector____0___::_Buynode_wchar_t_const_(&)[26]_Microsoft::Diagnostics::CustomInspector__::_1_::dtor$4 @ 0x18024789A (_std--_Tree_comp_alloc_std--_Tmap_traits_std--basic_string_wchar_t_std--char_traits_ea_18024789A.c)
 *     _Microsoft::Diagnostics::CustomInspector::CustomInspector_::_1_::dtor$1 @ 0x180248540 (_Microsoft--Diagnostics--CustomInspector--CustomInspector_--_1_--dtor$1.c)
 *     _Microsoft::Diagnostics::IStringInspector::IStringInspector_::_1_::dtor$0 @ 0x180248596 (_Microsoft--Diagnostics--IStringInspector--IStringInspector_--_1_--dtor$0.c)
 * Callees:
 *     <none>
 */

void __fastcall Microsoft::Diagnostics::IScenarioObjectStorage::~IScenarioObjectStorage(
        Microsoft::Diagnostics::IScenarioObjectStorage *this)
{
  *(_QWORD *)this = &Microsoft::Diagnostics::IEventStore::IUsageChangedCallback::`vftable';
}
