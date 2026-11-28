/*
 * XREFs of ??1IUserIdentity@Diagnostics@Microsoft@@UEAA@XZ @ 0x1800065D8
 * Callers:
 *     _Microsoft::Diagnostics::SettingsManager::SettingsManager_::_1_::dtor$0 @ 0x18008ECF5 (_Microsoft--Diagnostics--SettingsManager--SettingsManager_--_1_--dtor$0.c)
 *     _Microsoft::Diagnostics::ScenarioManager::ScenarioManager_::_1_::dtor$1 @ 0x1800E2231 (_Microsoft--Diagnostics--ScenarioManager--ScenarioManager_--_1_--dtor$1.c)
 *     _Microsoft::Diagnostics::FileLineTracker::FileLineTracker_::_1_::dtor$0 @ 0x18011D0EE (_Microsoft--Diagnostics--FileLineTracker--FileLineTracker_--_1_--dtor$0.c)
 *     _Microsoft::Diagnostics::TraceManager::TraceManager_::_1_::dtor$0 @ 0x180138EAE (_Microsoft--Diagnostics--TraceManager--TraceManager_--_1_--dtor$0.c)
 *     _Microsoft::Diagnostics::TraceSlot::TraceSlot_::_1_::dtor$0 @ 0x18013E0E4 (_Microsoft--Diagnostics--TraceSlot--TraceSlot_--_1_--dtor$0.c)
 *     _Microsoft::Diagnostics::ETWConsumer::ETWConsumer_::_1_::dtor$2 @ 0x180153F7C (_Microsoft--Diagnostics--ETWConsumer--ETWConsumer_--_1_--dtor$2.c)
 *     _Microsoft::Diagnostics::AgentETWConsumer::AgentETWConsumer_::_1_::dtor$2 @ 0x180163476 (_Microsoft--Diagnostics--AgentETWConsumer--AgentETWConsumer_--_1_--dtor$2.c)
 *     _Microsoft::Diagnostics::TriggerAggregator::TriggerAggregator_::_1_::dtor$0 @ 0x1801745F3 (_Microsoft--Diagnostics--TriggerAggregator--TriggerAggregator_--_1_--dtor$0.c)
 *     _Microsoft::Diagnostics::TriggerAggregator::TriggerAggregator_::_1_::dtor$0_0 @ 0x1801746F4 (_Microsoft--Diagnostics--TriggerAggregator--TriggerAggregator_--_1_--dtor$0_0.c)
 *     _Microsoft::Diagnostics::DifferentialPrivacyManager::DifferentialPrivacyManager_::_1_::dtor$0 @ 0x18017AAF1 (_Microsoft--Diagnostics--DifferentialPrivacyManager--DifferentialPrivacyManager_--_1_--dtor$0.c)
 *     _Microsoft::Diagnostics::UsageAnalyzer::UsageAnalyzer_::_1_::dtor$1 @ 0x1801A2CB0 (_Microsoft--Diagnostics--UsageAnalyzer--UsageAnalyzer_--_1_--dtor$1.c)
 *     _Microsoft::Diagnostics::WebAccountUserIdentity::WebAccountUserIdentity_::_1_::dtor$0 @ 0x1801CCF8E (_Microsoft--Diagnostics--WebAccountUserIdentity--WebAccountUserIdentity_--_1_--dtor$0.c)
 *     _Microsoft::Diagnostics::LikeInspector::LikeInspector_::_1_::dtor$0 @ 0x1801CEF56 (_Microsoft--Diagnostics--LikeInspector--LikeInspector_--_1_--dtor$0.c)
 *     _Microsoft::Diagnostics::RegexInspector::RegexInspector_::_1_::dtor$0 @ 0x1801CEFA6 (_Microsoft--Diagnostics--RegexInspector--RegexInspector_--_1_--dtor$0.c)
 *     _Microsoft::Diagnostics::CustomInspector::CustomInspector_::_1_::dtor$1 @ 0x1801E6C0F (_Microsoft--Diagnostics--CustomInspector--CustomInspector_--_1_--dtor$1.c)
 *     _Microsoft::Diagnostics::EqualInspector::EqualInspector_::_1_::dtor$0 @ 0x1801E6C6A (_Microsoft--Diagnostics--EqualInspector--EqualInspector_--_1_--dtor$0.c)
 * Callees:
 *     <none>
 */

void __fastcall Microsoft::Diagnostics::IUserIdentity::~IUserIdentity(Microsoft::Diagnostics::IUserIdentity *this)
{
  *(_QWORD *)this = &Microsoft::Diagnostics::IStringInspector::`vftable';
}
