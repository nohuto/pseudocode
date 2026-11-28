/*
 * XREFs of TcpStopPartitionModule @ 0x1C01000D0
 * Callers:
 *     <none>
 * Callees:
 *     McTemplateK0z @ 0x1C00EF19C (McTemplateK0z.c)
 *     TcpCleanupPartitionModule @ 0x1C00FE728 (TcpCleanupPartitionModule.c)
 *     TcpPartitionShiftForProcessorCount @ 0x1C00FE894 (TcpPartitionShiftForProcessorCount.c)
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
  if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1 && (Microsoft_Windows_TCPIPEnableBits & 0x1000000) != 0 )
    McTemplateK0z(&MICROSOFT_TCPIP_PROVIDER_Context, &TCPIP_MODULE_STOPPED, v4, L"PartitionModule");
}
