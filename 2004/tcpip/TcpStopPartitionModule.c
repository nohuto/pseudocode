/*
 * XREFs of TcpStopPartitionModule @ 0x1C010EFB0
 * Callers:
 *     <none>
 * Callees:
 *     McTemplateK0z_EtwWriteTransfer @ 0x1C00FA994 (McTemplateK0z_EtwWriteTransfer.c)
 *     TcpCleanupPartitionModule @ 0x1C010D544 (TcpCleanupPartitionModule.c)
 *     TcpNumPartitionsForProcessorCount @ 0x1C010D72C (TcpNumPartitionsForProcessorCount.c)
 */

void TcpStopPartitionModule()
{
  ULONG MaximumProcessorCount; // eax
  __int64 v1; // rdx
  __int64 v2; // r8
  unsigned __int16 v3; // ax
  __int64 v4; // r8

  MaximumProcessorCount = KeQueryMaximumProcessorCountEx(0xFFFFu);
  v3 = TcpNumPartitionsForProcessorCount(MaximumProcessorCount, v1, v2);
  TcpCleanupPartitionModule(v3);
  TcpStartedModules &= ~0x200000uLL;
  if ( dword_1C01FECA4 == 1 && (byte_1C0206D43 & 1) != 0 )
    McTemplateK0z_EtwWriteTransfer(MICROSOFT_TCPIP_PROVIDER_Context, &TCPIP_MODULE_STOPPED, v4, L"PartitionModule");
}
