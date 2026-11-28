/*
 * XREFs of ?ReportCandidateTrigger@StateModelCounters@UsageAnalyzer@Diagnostics@Microsoft@@QEAAXAEBVITriggerInst@34@K@Z @ 0x1801A6274
 * Callers:
 *     ?ReportCandidateTrigger@UsageAnalyzer@Diagnostics@Microsoft@@QEAAXAEBU_GUID@@AEBVITriggerInst@23@K@Z @ 0x1801A62F8 (-ReportCandidateTrigger@UsageAnalyzer@Diagnostics@Microsoft@@QEAAXAEBU_GUID@@AEBVITriggerInst@23.c)
 * Callees:
 *     ??$SafeAddInplace@G@Math@Utils@Diagnostics@Microsoft@@SAGAEAGG@Z @ 0x18019DC20 (--$SafeAddInplace@G@Math@Utils@Diagnostics@Microsoft@@SAGAEAGG@Z.c)
 */

void __fastcall Microsoft::Diagnostics::UsageAnalyzer::StateModelCounters::ReportCandidateTrigger(
        Microsoft::Diagnostics::UsageAnalyzer::StateModelCounters *this,
        const struct Microsoft::Diagnostics::ITriggerInst *a2,
        int a3)
{
  bool v5; // r10
  Microsoft::Diagnostics::UsageAnalyzer::StateModelCounters *v6; // rdx
  unsigned int v7; // ecx
  float v8; // xmm1_4

  v5 = (unsigned int)a3 > 1 && (*((_BYTE *)a2 + 381) & 0x10) == 0;
  v6 = (Microsoft::Diagnostics::UsageAnalyzer::StateModelCounters *)((char *)this + 4);
  if ( !v5 )
    v6 = this;
  v7 = *(_DWORD *)v6 + 1;
  if ( v7 < *(_DWORD *)v6 )
    v7 = -1;
  *(_DWORD *)v6 = v7;
  v8 = FLOAT_1_0;
  if ( v5 )
    v8 = 1.0 / (float)a3;
  *((float *)this + 2) = v8 + *((float *)this + 2);
  if ( (*((_BYTE *)a2 + 380) & 8) != 0 )
    Microsoft::Diagnostics::Utils::Math::SafeAddInplace<unsigned short>((unsigned __int16 *)this + 10, 1u);
}
