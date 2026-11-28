/*
 * XREFs of IppSetOffloadChange @ 0x1C014AB18
 * Callers:
 *     IpFlcUpdateInterface @ 0x1C0146E50 (IpFlcUpdateInterface.c)
 * Callees:
 *     McTemplateK0z @ 0x1C00EF19C (McTemplateK0z.c)
 */

void __fastcall IppSetOffloadChange(__int64 a1)
{
  _QWORD *PoolWithTag; // rbx
  __int64 v3; // r8
  const wchar_t *v4; // r9
  struct _IO_WORKITEM *WorkItem; // rax

  PoolWithTag = ExAllocatePoolWithTag((POOL_TYPE)512, 0x10uLL, 0x676E7049u);
  if ( PoolWithTag )
  {
    WorkItem = IoAllocateWorkItem(IppDeviceObject);
    if ( WorkItem )
    {
      *PoolWithTag = WorkItem;
      _InterlockedIncrement((volatile signed __int32 *)(a1 + 144));
      PoolWithTag[1] = a1;
      IoQueueWorkItem(WorkItem, IppSetOffloadEncapsulationWorker, DelayedWorkQueue, PoolWithTag);
    }
    else
    {
      ExFreePoolWithTag(PoolWithTag, 0);
      if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1
        && (Microsoft_Windows_TCPIPEnableBits & 0x8000000) != 0 )
      {
        v4 = L"set offload workitem (IPNG)";
        goto LABEL_5;
      }
    }
  }
  else if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1
         && (Microsoft_Windows_TCPIPEnableBits & 0x8000000) != 0 )
  {
    v4 = L"set offload context (IPNG)";
LABEL_5:
    McTemplateK0z(&MICROSOFT_TCPIP_PROVIDER_Context, &TCPIP_MEMORY_FAILURES, v3, v4);
  }
}
