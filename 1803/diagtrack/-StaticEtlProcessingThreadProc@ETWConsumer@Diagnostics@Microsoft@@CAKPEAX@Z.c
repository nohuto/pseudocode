/*
 * XREFs of ?StaticEtlProcessingThreadProc@ETWConsumer@Diagnostics@Microsoft@@CAKPEAX@Z @ 0x18015BC20
 * Callers:
 *     <none>
 * Callees:
 *     ?EtlProcessingThreadProc@ETWConsumer@Diagnostics@Microsoft@@AEAAJXZ @ 0x1801565A8 (-EtlProcessingThreadProc@ETWConsumer@Diagnostics@Microsoft@@AEAAJXZ.c)
 *     ?ClearReportState@UsageAnalyzer@Diagnostics@Microsoft@@QEAAXXZ @ 0x1801A3A30 (-ClearReportState@UsageAnalyzer@Diagnostics@Microsoft@@QEAAXXZ.c)
 */

__int64 __fastcall Microsoft::Diagnostics::ETWConsumer::StaticEtlProcessingThreadProc(
        Microsoft::Diagnostics::ETWConsumer *a1,
        unsigned int a2,
        bool a3)
{
  unsigned int v4; // ebx
  __int64 result; // rax

  v4 = Microsoft::Diagnostics::ETWConsumer::EtlProcessingThreadProc(a1, a2, a3);
  Microsoft::Diagnostics::UsageAnalyzer::ClearReportState(xmmword_1802D6898);
  result = v4;
  *(_BYTE *)(xmmword_1802D6808 + 256) = 1;
  *((_BYTE *)a1 + 640) = 0;
  return result;
}
