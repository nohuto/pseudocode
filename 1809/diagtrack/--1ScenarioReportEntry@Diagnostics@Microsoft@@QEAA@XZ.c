/*
 * XREFs of ??1ScenarioReportEntry@Diagnostics@Microsoft@@QEAA@XZ @ 0x1801FE52C
 * Callers:
 *     _Microsoft::Diagnostics::UsageAnalyzer::LogScenarioReportToEtw_::_1_::dtor$4 @ 0x180200A74 (_Microsoft--Diagnostics--UsageAnalyzer--LogScenarioReportToEtw_--_1_--dtor$4.c)
 * Callees:
 *     <none>
 */

void __fastcall Microsoft::Diagnostics::ScenarioReportEntry::~ScenarioReportEntry(
        Microsoft::Diagnostics::ScenarioReportEntry *this)
{
  std::wstring::_Tidy_deallocate((__int64)this + 16);
}
