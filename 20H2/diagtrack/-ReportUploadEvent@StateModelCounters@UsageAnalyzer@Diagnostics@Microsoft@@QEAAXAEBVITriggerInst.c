/*
 * XREFs of ?ReportUploadEvent@StateModelCounters@UsageAnalyzer@Diagnostics@Microsoft@@QEAAXAEBVITriggerInst@34@K@Z @ 0x180138B10
 * Callers:
 *     ??1ITriggerInst@Diagnostics@Microsoft@@UEAA@XZ @ 0x18007C324 (--1ITriggerInst@Diagnostics@Microsoft@@UEAA@XZ.c)
 * Callees:
 *     ??$SafeAddInplace@G@Math@Utils@Diagnostics@Microsoft@@SAGAEAGG@Z @ 0x18007C824 (--$SafeAddInplace@G@Math@Utils@Diagnostics@Microsoft@@SAGAEAGG@Z.c)
 */

void __fastcall Microsoft::Diagnostics::UsageAnalyzer::StateModelCounters::ReportUploadEvent(
        Microsoft::Diagnostics::UsageAnalyzer::StateModelCounters *this,
        const struct Microsoft::Diagnostics::ITriggerInst *a2,
        unsigned int a3)
{
  bool v3; // r10
  __int64 v4; // r9
  int v5; // r11d
  float v6; // xmm1_4
  char v7; // r10

  v3 = a3 > 1 && (*((_BYTE *)a2 + 573) & 0x10) == 0;
  Microsoft::Diagnostics::Utils::Math::SafeAddInplace<unsigned short>((unsigned __int16 *)this + v3 + 18, 1u);
  v6 = FLOAT_1_0;
  if ( v7 )
    v6 = 1.0 / (float)v5;
  *(float *)(v4 + 32) = v6 + *(float *)(v4 + 32);
}
