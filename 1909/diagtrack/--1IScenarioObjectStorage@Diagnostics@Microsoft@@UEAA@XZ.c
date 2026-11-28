/*
 * XREFs of ??1IScenarioObjectStorage@Diagnostics@Microsoft@@UEAA@XZ @ 0x180005320
 * Callers:
 *     _Microsoft::Diagnostics::UserManager::UserManager_::_1_::dtor$0 @ 0x18008E5FE (_Microsoft--Diagnostics--UserManager--UserManager_--_1_--dtor$0.c)
 *     _Microsoft::Diagnostics::SettingsManager::SettingsManager_::_1_::dtor$0 @ 0x1800A0976 (_Microsoft--Diagnostics--SettingsManager--SettingsManager_--_1_--dtor$0.c)
 *     _Microsoft::Diagnostics::RemoteAggregatorManager::RemoteAggregatorManager_::_1_::dtor$0 @ 0x1800F3C70 (_Microsoft--Diagnostics--RemoteAggregatorManager--RemoteAggregatorManager_--_1_--dtor$0.c)
 *     _Microsoft::Diagnostics::ScenarioManager::ScenarioManager_::_1_::dtor$1 @ 0x18010A464 (_Microsoft--Diagnostics--ScenarioManager--ScenarioManager_--_1_--dtor$1.c)
 *     _Microsoft::Diagnostics::ScenariosSqliteTable::ScenariosSqliteTable_::_1_::dtor$0 @ 0x180131B57 (_Microsoft--Diagnostics--ScenariosSqliteTable--ScenariosSqliteTable_--_1_--dtor$0.c)
 *     _Microsoft::Diagnostics::TraceManager::TraceManager_::_1_::dtor$0 @ 0x180189F90 (_Microsoft--Diagnostics--TraceManager--TraceManager_--_1_--dtor$0.c)
 *     _Microsoft::Diagnostics::TraceSlot::TraceSlot_::_1_::dtor$0 @ 0x18018FAFB (_Microsoft--Diagnostics--TraceSlot--TraceSlot_--_1_--dtor$0.c)
 *     _Microsoft::Diagnostics::ETWConsumer::ETWConsumer_::_1_::dtor$2 @ 0x1801B39D2 (_Microsoft--Diagnostics--ETWConsumer--ETWConsumer_--_1_--dtor$2.c)
 *     _Microsoft::Diagnostics::AgentETWConsumer::AgentETWConsumer_::_1_::dtor$2 @ 0x1801BE345 (_Microsoft--Diagnostics--AgentETWConsumer--AgentETWConsumer_--_1_--dtor$2.c)
 *     _Microsoft::Diagnostics::TriggerAggregator::TriggerAggregator_::_1_::dtor$0 @ 0x1801D0126 (_Microsoft--Diagnostics--TriggerAggregator--TriggerAggregator_--_1_--dtor$0.c)
 *     _Microsoft::Diagnostics::TriggerAggregator::TriggerAggregator_::_1_::dtor$0_0 @ 0x1801D0249 (_Microsoft--Diagnostics--TriggerAggregator--TriggerAggregator_--_1_--dtor$0_0.c)
 *     _Microsoft::Diagnostics::DifferentialPrivacyManager::DifferentialPrivacyManager_::_1_::dtor$0 @ 0x1801D5F73 (_Microsoft--Diagnostics--DifferentialPrivacyManager--DifferentialPrivacyManager_--_1_--dtor$0.c)
 *     _Microsoft::Diagnostics::UsageAnalyzer::UsageAnalyzer_::_1_::dtor$1 @ 0x18020C8F0 (_Microsoft--Diagnostics--UsageAnalyzer--UsageAnalyzer_--_1_--dtor$1.c)
 *     _Microsoft::Diagnostics::WebAccountUserIdentity::WebAccountUserIdentity_::_1_::dtor$0 @ 0x18024ABAC (_Microsoft--Diagnostics--WebAccountUserIdentity--WebAccountUserIdentity_--_1_--dtor$0.c)
 *     _std::_Tree_comp_alloc_std::_Tmap_traits_std::basic_string_wchar_t_std::char_traits_wchar_t__std::allocator_wchar_t____Microsoft::Diagnostics::CustomInspector_std::less_std::basic_string_wchar_t_std::char_traits_wchar_t__std::allocator_wchar_t______std::allocator_std::pair_std::basic_string_wchar_t_std::char_traits_wchar_t__std::allocator_wchar_t____const__Microsoft::Diagnostics::CustomInspector____0___::_Buynode_wchar_t_const_(&)[26]_Microsoft::Diagnostics::CustomInspector__::_1_::dtor$4 @ 0x18024BA4A (_std--_Tree_comp_alloc_std--_Tmap_traits_std--basic_string_wchar_t_std--char_traits_ea_18024BA4A.c)
 *     _Microsoft::Diagnostics::CustomInspector::CustomInspector_::_1_::dtor$1 @ 0x18024C6F0 (_Microsoft--Diagnostics--CustomInspector--CustomInspector_--_1_--dtor$1.c)
 *     _Microsoft::Diagnostics::IStringInspector::IStringInspector_::_1_::dtor$0 @ 0x18024C746 (_Microsoft--Diagnostics--IStringInspector--IStringInspector_--_1_--dtor$0.c)
 * Callees:
 *     <none>
 */

void __fastcall Microsoft::Diagnostics::IScenarioObjectStorage::~IScenarioObjectStorage(
        Microsoft::Diagnostics::IScenarioObjectStorage *this)
{
  *(_QWORD *)this = &Microsoft::Diagnostics::IEventStore::IUsageChangedCallback::`vftable';
}
