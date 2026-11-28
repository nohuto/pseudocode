/*
 * XREFs of ?StaticEtlProcessingThreadProc@ETWConsumer@Diagnostics@Microsoft@@CAKPEAX@Z @ 0x1801BB450
 * Callers:
 *     <none>
 * Callees:
 *     ?EtlProcessingThreadProc@ETWConsumer@Diagnostics@Microsoft@@AEAAJXZ @ 0x1801B5ED8 (-EtlProcessingThreadProc@ETWConsumer@Diagnostics@Microsoft@@AEAAJXZ.c)
 *     ?ClearReportState@UsageAnalyzer@Diagnostics@Microsoft@@QEAAXXZ @ 0x18020DB9C (-ClearReportState@UsageAnalyzer@Diagnostics@Microsoft@@QEAAXXZ.c)
 */

__int64 __fastcall Microsoft::Diagnostics::ETWConsumer::StaticEtlProcessingThreadProc(
        Microsoft::Diagnostics::ETWConsumer *a1,
        unsigned int a2,
        bool a3)
{
  unsigned int v4; // ebx
  __int64 result; // rax

  v4 = Microsoft::Diagnostics::ETWConsumer::EtlProcessingThreadProc(a1, a2, a3);
  Microsoft::Diagnostics::UsageAnalyzer::ClearReportState(*(&xmmword_1803863F0 + 1));
  result = v4;
  *(_BYTE *)(qword_180386368 + 256) = 1;
  *((_BYTE *)a1 + 856) = 0;
  return result;
}
