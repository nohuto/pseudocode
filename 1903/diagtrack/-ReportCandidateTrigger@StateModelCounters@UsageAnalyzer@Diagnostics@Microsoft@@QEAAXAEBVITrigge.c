/*
 * XREFs of ?ReportCandidateTrigger@StateModelCounters@UsageAnalyzer@Diagnostics@Microsoft@@QEAAXAEBVITriggerInst@34@K@Z @ 0x18020C004
 * Callers:
 *     ?ReportCandidateTrigger@UsageAnalyzer@Diagnostics@Microsoft@@QEAAXAEBU_GUID@@AEBVITriggerInst@23@K_K2@Z @ 0x18020C08C (-ReportCandidateTrigger@UsageAnalyzer@Diagnostics@Microsoft@@QEAAXAEBU_GUID@@AEBVITriggerInst@23.c)
 * Callees:
 *     ??$SafeAddInplace@G@Math@Utils@Diagnostics@Microsoft@@SAGAEAGG@Z @ 0x1802033A8 (--$SafeAddInplace@G@Math@Utils@Diagnostics@Microsoft@@SAGAEAGG@Z.c)
 */

void __fastcall Microsoft::Diagnostics::UsageAnalyzer::StateModelCounters::ReportCandidateTrigger(
        Microsoft::Diagnostics::UsageAnalyzer::StateModelCounters *this,
        const struct Microsoft::Diagnostics::ITriggerInst *a2,
        int a3)
{
  bool v4; // r10
  unsigned int v5; // eax
  int v6; // ecx
  float v7; // xmm1_4

  v4 = (unsigned int)a3 > 1 && (*((_BYTE *)a2 + 573) & 0x10) == 0;
  v5 = *((_DWORD *)this + v4 + 5);
  v6 = v5 + 1;
  if ( v5 + 1 < v5 )
    v6 = -1;
  *((_DWORD *)this + v4 + 5) = v6;
  v7 = FLOAT_1_0;
  if ( v4 )
    v7 = 1.0 / (float)a3;
  *((float *)this + 7) = v7 + *((float *)this + 7);
  if ( (*((_BYTE *)a2 + 572) & 8) != 0 )
    Microsoft::Diagnostics::Utils::Math::SafeAddInplace<unsigned short>((unsigned __int16 *)this + 20, 1u);
}
