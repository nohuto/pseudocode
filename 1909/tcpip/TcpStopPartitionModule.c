/*
 * XREFs of TcpStopPartitionModule @ 0x1C0144A80
 * Callers:
 *     <none>
 * Callees:
 *     TcpPartitionShiftForProcessorCount @ 0x1C00AA3C0 (TcpPartitionShiftForProcessorCount.c)
 *     McTemplateK0z @ 0x1C0136B80 (McTemplateK0z.c)
 *     TcpCleanupPartitionModule @ 0x1C0143A70 (TcpCleanupPartitionModule.c)
 */

void TcpStopPartitionModule()
{
  ULONG MaximumProcessorCount; // eax
  __int64 v1; // rdx
  __int64 v2; // r8
  unsigned __int8 v3; // al
  __int64 v4; // r8

  MaximumProcessorCount = KeQueryMaximumProcessorCountEx(0xFFFFu);
  v3 = TcpPartitionShiftForProcessorCount(MaximumProcessorCount, v1, v2);
  TcpCleanupPartitionModule(1 << v3);
  TcpStartedModules &= ~0x200000uLL;
  if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1 && (byte_1C020ACB3 & 1) != 0 )
    McTemplateK0z(
      (PMCGEN_TRACE_CONTEXT)&MICROSOFT_TCPIP_PROVIDER_Context,
      &TCPIP_MODULE_STOPPED,
      v4,
      L"PartitionModule");
}
