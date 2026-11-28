/*
 * XREFs of ?StaticEtlProcessingThreadProc@ETWConsumer@Diagnostics@Microsoft@@CAKPEAX@Z @ 0x1801ADF20
 * Callers:
 *     <none>
 * Callees:
 *     ?EtlProcessingThreadProc@ETWConsumer@Diagnostics@Microsoft@@AEAAJXZ @ 0x1801A8098 (-EtlProcessingThreadProc@ETWConsumer@Diagnostics@Microsoft@@AEAAJXZ.c)
 *     ?ClearReportState@UsageAnalyzer@Diagnostics@Microsoft@@QEAAXXZ @ 0x1801FEE7C (-ClearReportState@UsageAnalyzer@Diagnostics@Microsoft@@QEAAXXZ.c)
 */

__int64 __fastcall Microsoft::Diagnostics::ETWConsumer::StaticEtlProcessingThreadProc(
        Microsoft::Diagnostics::ETWConsumer *a1)
{
  unsigned int v2; // ebx
  __int64 result; // rax

  v2 = Microsoft::Diagnostics::ETWConsumer::EtlProcessingThreadProc(a1);
  Microsoft::Diagnostics::UsageAnalyzer::ClearReportState(*(&xmmword_180344FF0 + 1));
  result = v2;
  *(_BYTE *)(qword_180344F68 + 256) = 1;
  *((_BYTE *)a1 + 856) = 0;
  return result;
}
