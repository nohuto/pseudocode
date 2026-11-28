/*
 * XREFs of TcpStopPartitionModule @ 0x1C01450F0
 * Callers:
 *     <none>
 * Callees:
 *     TcpPartitionShiftForProcessorCount @ 0x1C00A8CF0 (TcpPartitionShiftForProcessorCount.c)
 *     McTemplateK0z @ 0x1C0137210 (McTemplateK0z.c)
 *     TcpCleanupPartitionModule @ 0x1C01440E0 (TcpCleanupPartitionModule.c)
 */

void TcpStopPartitionModule()
{
  ULONG MaximumProcessorCount; // eax
  unsigned __int8 v1; // al
  __int64 v2; // r8

  MaximumProcessorCount = KeQueryMaximumProcessorCountEx(0xFFFFu);
  v1 = TcpPartitionShiftForProcessorCount(MaximumProcessorCount);
  TcpCleanupPartitionModule(1 << v1);
  TcpStartedModules &= ~0x200000uLL;
  if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1 && (byte_1C020AC93 & 1) != 0 )
    McTemplateK0z(
      (PMCGEN_TRACE_CONTEXT)&MICROSOFT_TCPIP_PROVIDER_Context,
      &TCPIP_MODULE_STOPPED,
      v2,
      L"PartitionModule");
}
