/*
 * XREFs of ??$SafeAddInplace@G@Math@Utils@Diagnostics@Microsoft@@SAGAEAGG@Z @ 0x180208268
 * Callers:
 *     ??YStateModelCounters@UsageAnalyzer@Diagnostics@Microsoft@@QEAAAEAU0123@AEBU0123@@Z @ 0x18020D4D0 (--YStateModelCounters@UsageAnalyzer@Diagnostics@Microsoft@@QEAAAEAU0123@AEBU0123@@Z.c)
 *     ?ReportCandidateTrigger@StateModelCounters@UsageAnalyzer@Diagnostics@Microsoft@@QEAAXAEBVITriggerInst@34@K@Z @ 0x180210EC4 (-ReportCandidateTrigger@StateModelCounters@UsageAnalyzer@Diagnostics@Microsoft@@QEAAXAEBVITrigge.c)
 *     ?ReportEscalation@UsageAnalyzer@Diagnostics@Microsoft@@QEAAXAEBU_GUID@@_N_KK@Z @ 0x180211114 (-ReportEscalation@UsageAnalyzer@Diagnostics@Microsoft@@QEAAXAEBU_GUID@@_N_KK@Z.c)
 *     ?ReportScenarioApplyTrigger@UsageAnalyzer@Diagnostics@Microsoft@@QEAAXAEBU_GUID@@_N1@Z @ 0x180211ACC (-ReportScenarioApplyTrigger@UsageAnalyzer@Diagnostics@Microsoft@@QEAAXAEBU_GUID@@_N1@Z.c)
 *     ?ReportScenarioFinished@UsageAnalyzer@Diagnostics@Microsoft@@QEAAXAEBU_GUID@@VReservedStateOrdinal@23@@Z @ 0x180211BEC (-ReportScenarioFinished@UsageAnalyzer@Diagnostics@Microsoft@@QEAAXAEBU_GUID@@VReservedStateOrdin.c)
 *     ?ReportScenarioThrottled@UsageAnalyzer@Diagnostics@Microsoft@@QEAAXAEBU_GUID@@@Z @ 0x180211D34 (-ReportScenarioThrottled@UsageAnalyzer@Diagnostics@Microsoft@@QEAAXAEBU_GUID@@@Z.c)
 *     ?ReportUploadEvent@StateModelCounters@UsageAnalyzer@Diagnostics@Microsoft@@QEAAXAEBVITriggerInst@34@K@Z @ 0x180211DD4 (-ReportUploadEvent@StateModelCounters@UsageAnalyzer@Diagnostics@Microsoft@@QEAAXAEBVITriggerInst.c)
 *     ?Insert@ConsumerEventRateInfo@Diagnostics@Microsoft@@QEAAXAEBU_GUID@@_K@Z @ 0x180244B34 (-Insert@ConsumerEventRateInfo@Diagnostics@Microsoft@@QEAAXAEBU_GUID@@_K@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall Microsoft::Diagnostics::Utils::Math::SafeAddInplace<unsigned short>(
        unsigned __int16 *a1,
        unsigned __int16 a2)
{
  unsigned int v2; // r8d
  __int64 result; // rax
  unsigned __int16 v4; // r8

  v2 = *a1;
  if ( v2 + a2 >= v2 )
  {
    v4 = a2 + v2;
    *a1 = v4;
    return v4;
  }
  else
  {
    result = 0xFFFFLL;
    *a1 = -1;
  }
  return result;
}
