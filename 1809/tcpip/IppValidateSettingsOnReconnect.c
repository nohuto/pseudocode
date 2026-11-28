/*
 * XREFs of IppValidateSettingsOnReconnect @ 0x1C00A2344
 * Callers:
 *     IppReconnectSubInterface @ 0x1C00A23E8 (IppReconnectSubInterface.c)
 * Callees:
 *     McTemplateK0z @ 0x1C0134864 (McTemplateK0z.c)
 */

void __fastcall IppValidateSettingsOnReconnect(__int64 a1)
{
  _QWORD *PoolWithTag; // rbx
  struct _IO_WORKITEM *WorkItem; // rax

  if ( (*(_DWORD *)(*(_QWORD *)(a1 + 40) + 36LL) & 0x10) != 0 )
  {
    PoolWithTag = ExAllocatePoolWithTag((POOL_TYPE)512, 0x18uLL, 0x676E7049u);
    if ( PoolWithTag )
    {
      WorkItem = IoAllocateWorkItem((PDEVICE_OBJECT)IppDeviceObject);
      if ( WorkItem )
      {
        *PoolWithTag = WorkItem;
        _InterlockedIncrement((volatile signed __int32 *)(a1 + 144));
        PoolWithTag[1] = a1;
        PoolWithTag[2] = *(_QWORD *)(a1 + 72);
        IoQueueWorkItem(
          WorkItem,
          (PIO_WORKITEM_ROUTINE)IppValidateSettingsOnReconnectWorker,
          DelayedWorkQueue,
          PoolWithTag);
      }
      else
      {
        if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1 && (byte_1C0206F33 & 8) != 0 )
          McTemplateK0z((PMCGEN_TRACE_CONTEXT)&MICROSOFT_TCPIP_PROVIDER_Context);
        ExFreePoolWithTag(PoolWithTag, 0);
      }
    }
    else if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1 && (byte_1C0206F33 & 8) != 0 )
    {
      McTemplateK0z((PMCGEN_TRACE_CONTEXT)&MICROSOFT_TCPIP_PROVIDER_Context);
    }
  }
}
