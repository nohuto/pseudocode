/*
 * XREFs of ?LogStatsToSynthetic@UsageAnalyzer@Diagnostics@Microsoft@@AEAAXXZ @ 0x180087694
 * Callers:
 *     ?UninitializeComponent@LifetimeManager@Diagnostics@Microsoft@@QEAAJXZ @ 0x180088A0C (-UninitializeComponent@LifetimeManager@Diagnostics@Microsoft@@QEAAJXZ.c)
 *     ??$MethodToTpCallbackAdapterInternal@VUsageAnalyzer@Diagnostics@Microsoft@@$H?LogStatsToSynthetic@123@AEAAXXZA@@Os@Utils@Diagnostics@Microsoft@@CAXAEAVUsageAnalyzer@23@@Z @ 0x1802080F8 (--$MethodToTpCallbackAdapterInternal@VUsageAnalyzer@Diagnostics@Microsoft@@$H-LogStatsToSyntheti.c)
 * Callees:
 *     ?LogScenarioStatsToSynthetic@UsageAnalyzer@Diagnostics@Microsoft@@AEAAXXZ @ 0x18020F778 (-LogScenarioStatsToSynthetic@UsageAnalyzer@Diagnostics@Microsoft@@AEAAXXZ.c)
 *     ?LogThreadCycleStatsToSynthetic@UsageAnalyzer@Diagnostics@Microsoft@@AEAAXXZ @ 0x1802100CC (-LogThreadCycleStatsToSynthetic@UsageAnalyzer@Diagnostics@Microsoft@@AEAAXXZ.c)
 */

void __fastcall Microsoft::Diagnostics::UsageAnalyzer::LogStatsToSynthetic(Microsoft::Diagnostics::UsageAnalyzer *this)
{
  Microsoft::Diagnostics::UsageAnalyzer::LogThreadCycleStatsToSynthetic(this);
  Microsoft::Diagnostics::UsageAnalyzer::LogScenarioStatsToSynthetic(this);
  Microsoft::Diagnostics::UsageAnalyzer::RearmLogStatsToSyntheticTimer(this);
}
