/*
 * XREFs of ??1ScenarioReportEntry@Diagnostics@Microsoft@@QEAA@XZ @ 0x18015B450
 * Callers:
 *     _Microsoft::Diagnostics::EventBlockCache::IsTriggerAllowedByPrivacyPolicy_::_1_::dtor$0 @ 0x1802A6B60 (_Microsoft--Diagnostics--EventBlockCache--IsTriggerAllowedByPrivacyPolicy_--_1_--dtor$0.c)
 *     _Microsoft::Diagnostics::UsageAnalyzer::LogScenarioReportToEtw_::_1_::dtor$4 @ 0x1802B6746 (_Microsoft--Diagnostics--UsageAnalyzer--LogScenarioReportToEtw_--_1_--dtor$4.c)
 * Callees:
 *     <none>
 */

void __fastcall Microsoft::Diagnostics::ScenarioReportEntry::~ScenarioReportEntry(
        Microsoft::Diagnostics::ScenarioReportEntry *this)
{
  std::wstring::_Tidy_deallocate((__int64)this + 16);
}
