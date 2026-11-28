/*
 * XREFs of IppValidateSettingsOnReconnect @ 0x1C007F758
 * Callers:
 *     IppReconnectSubInterface @ 0x1C007CEFC (IppReconnectSubInterface.c)
 * Callees:
 *     McTemplateK0z @ 0x1C00EF19C (McTemplateK0z.c)
 */

void __fastcall IppValidateSettingsOnReconnect(__int64 a1)
{
  _QWORD *PoolWithTag; // rbx
  __int64 v3; // r8
  struct _IO_WORKITEM *WorkItem; // rax
  __int64 v5; // r8

  if ( (*(_DWORD *)(*(_QWORD *)(a1 + 40) + 36LL) & 0x10) != 0 )
  {
    PoolWithTag = ExAllocatePoolWithTag((POOL_TYPE)512, 0x18uLL, 0x676E7049u);
    if ( PoolWithTag )
    {
      WorkItem = IoAllocateWorkItem(IppDeviceObject);
      if ( WorkItem )
      {
        *PoolWithTag = WorkItem;
        _InterlockedIncrement((volatile signed __int32 *)(a1 + 144));
        PoolWithTag[1] = a1;
        PoolWithTag[2] = *(_QWORD *)(a1 + 72);
        IoQueueWorkItem(WorkItem, IppValidateSettingsOnReconnectWorker, DelayedWorkQueue, PoolWithTag);
      }
      else
      {
        if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1
          && (Microsoft_Windows_TCPIPEnableBits & 0x8000000) != 0 )
        {
          McTemplateK0z(
            &MICROSOFT_TCPIP_PROVIDER_Context,
            &TCPIP_MEMORY_FAILURES,
            v5,
            L"validate interface settings workitem (IPNG)");
        }
        ExFreePoolWithTag(PoolWithTag, 0);
      }
    }
    else if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1
           && (Microsoft_Windows_TCPIPEnableBits & 0x8000000) != 0 )
    {
      McTemplateK0z(
        &MICROSOFT_TCPIP_PROVIDER_Context,
        &TCPIP_MEMORY_FAILURES,
        v3,
        L"validate interface settings context (IPNG)");
    }
  }
}
