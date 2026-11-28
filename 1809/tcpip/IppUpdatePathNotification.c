/*
 * XREFs of IppUpdatePathNotification @ 0x1C017C8AC
 * Callers:
 *     Ipv4pPathMtuDiscoveryTimeout @ 0x1C0094150 (Ipv4pPathMtuDiscoveryTimeout.c)
 *     Ipv6pPathMtuDiscoveryTimeout @ 0x1C0098300 (Ipv6pPathMtuDiscoveryTimeout.c)
 *     Ipv4pUpdatePathMtu @ 0x1C01A3098 (Ipv4pUpdatePathMtu.c)
 *     Ipv6pUpdatePathMtu @ 0x1C01A8660 (Ipv6pUpdatePathMtu.c)
 * Callees:
 *     McTemplateK0z @ 0x1C0134864 (McTemplateK0z.c)
 *     IppUpdatePathNotificationAtPassiveLevel @ 0x1C017C9FC (IppUpdatePathNotificationAtPassiveLevel.c)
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
      WorkItem = IoAllocateWorkItem((PDEVICE_OBJECT)IppDeviceObject);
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
        if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1 && (byte_1C0206F33 & 8) != 0 )
          McTemplateK0z(
            (PMCGEN_TRACE_CONTEXT)&MICROSOFT_TCPIP_PROVIDER_Context,
            &TCPIP_MEMORY_FAILURES,
            v6,
            L"update path notification workitem (IPNG)");
        ExFreePoolWithTag(PoolWithTag, 0);
      }
    }
    else if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1 && (byte_1C0206F33 & 8) != 0 )
    {
      McTemplateK0z(
        (PMCGEN_TRACE_CONTEXT)&MICROSOFT_TCPIP_PROVIDER_Context,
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
