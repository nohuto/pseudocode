/*
 * XREFs of IppUpdatePathNotification @ 0x1C015AE60
 * Callers:
 *     Ipv4pPathMtuDiscoveryTimeout @ 0x1C007F3E0 (Ipv4pPathMtuDiscoveryTimeout.c)
 *     Ipv6pPathMtuDiscoveryTimeout @ 0x1C0085680 (Ipv6pPathMtuDiscoveryTimeout.c)
 *     Ipv4pUpdatePathMtu @ 0x1C018D808 (Ipv4pUpdatePathMtu.c)
 *     Ipv6pUpdatePathMtu @ 0x1C01971A8 (Ipv6pUpdatePathMtu.c)
 * Callees:
 *     McTemplateK0z_EtwWriteTransfer @ 0x1C00FB1C4 (McTemplateK0z_EtwWriteTransfer.c)
 *     IppUpdatePathNotificationAtPassiveLevel @ 0x1C015AFB0 (IppUpdatePathNotificationAtPassiveLevel.c)
 */

void __fastcall IppUpdatePathNotification(__int64 a1, __int64 a2)
{
  _QWORD *PoolWithTag; // rbx
  __int64 v4; // r8
  struct _IO_WORKITEM *WorkItem; // rax
  __int64 v6; // r8

  if ( KeGetCurrentIrql() )
  {
    PoolWithTag = ExAllocatePoolWithTag((POOL_TYPE)512, 0x10uLL, 0x676E7049u);
    if ( PoolWithTag )
    {
      WorkItem = IoAllocateWorkItem(IppDeviceObject);
      if ( WorkItem )
      {
        *PoolWithTag = WorkItem;
        _InterlockedIncrement((volatile signed __int32 *)(a2 + 80));
        *(_DWORD *)(a2 + 84) = MEMORY[0xFFFFF78000000008] / 0x2710uLL / 0x1F4;
        PoolWithTag[1] = a2;
        IoQueueWorkItem(WorkItem, IppUpdatePathNotificationWorker, DelayedWorkQueue, PoolWithTag);
      }
      else
      {
        if ( dword_1C0200D24 == 1 && (byte_1C0208D83 & 8) != 0 )
          McTemplateK0z_EtwWriteTransfer(
            MICROSOFT_TCPIP_PROVIDER_Context,
            &TCPIP_MEMORY_FAILURES,
            v6,
            L"update path notification workitem (IPNG)");
        ExFreePoolWithTag(PoolWithTag, 0);
      }
    }
    else if ( dword_1C0200D24 == 1 && (byte_1C0208D83 & 8) != 0 )
    {
      McTemplateK0z_EtwWriteTransfer(
        MICROSOFT_TCPIP_PROVIDER_Context,
        &TCPIP_MEMORY_FAILURES,
        v4,
        L"update path notification context (IPNG)");
    }
  }
  else
  {
    IppUpdatePathNotificationAtPassiveLevel();
  }
}
