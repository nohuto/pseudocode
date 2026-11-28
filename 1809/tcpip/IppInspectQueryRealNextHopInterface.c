/*
 * XREFs of IppInspectQueryRealNextHopInterface @ 0x1C01776FC
 * Callers:
 *     WfpQueryOutgoingPhysicalInterfaceForTunnel @ 0x1C00D0904 (WfpQueryOutgoingPhysicalInterfaceForTunnel.c)
 * Callees:
 *     CarAcquireCacheAwareReference @ 0x1C00994F8 (CarAcquireCacheAwareReference.c)
 *     McTemplateK0z @ 0x1C0134864 (McTemplateK0z.c)
 *     IppInspectQueryRealNextHopInterfaceInternal @ 0x1C0177854 (IppInspectQueryRealNextHopInterfaceInternal.c)
 */

__int64 __fastcall IppInspectQueryRealNextHopInterface(__int64 a1, __int64 a2, int a3, __int64 a4)
{
  _QWORD *PoolWithTag; // rbx
  __int64 v8; // r8
  const wchar_t *v9; // r9
  PIO_WORKITEM WorkItem; // rax
  struct _IO_WORKITEM *v11; // r10
  __int64 v12; // [rsp+48h] [rbp+10h] BYREF

  v12 = a2;
  if ( !a4 )
  {
    v12 = 0LL;
    return IppInspectQueryRealNextHopInterfaceInternal(a1, 0, a3, (unsigned int)&v12, KeGetCurrentIrql() < 2u);
  }
  PoolWithTag = ExAllocatePoolWithTag((POOL_TYPE)512, 0x28uLL, 0x676E7049u);
  if ( !PoolWithTag )
  {
    if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) != 1 || (byte_1C0206F33 & 8) == 0 )
      return 3221225473LL;
    v9 = L"query real nexthop context (IPNG)";
LABEL_11:
    McTemplateK0z((PMCGEN_TRACE_CONTEXT)&MICROSOFT_TCPIP_PROVIDER_Context, &TCPIP_MEMORY_FAILURES, v8, v9);
    return 3221225473LL;
  }
  WorkItem = IoAllocateWorkItem((PDEVICE_OBJECT)IppDeviceObject);
  v11 = WorkItem;
  if ( !WorkItem )
  {
    ExFreePoolWithTag(PoolWithTag, 0);
    if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) != 1 || (byte_1C0206F33 & 8) == 0 )
      return 3221225473LL;
    v9 = L"query real nexthop workitem (IPNG)";
    goto LABEL_11;
  }
  PoolWithTag[3] = 0LL;
  PoolWithTag[2] = a1;
  PoolWithTag[4] = a4;
  PoolWithTag[1] = 0LL;
  *PoolWithTag = WorkItem;
  if ( a1 )
  {
    if ( *(_DWORD *)a1 == 1634496585 )
    {
      CarAcquireCacheAwareReference(*(_QWORD *)(a1 + 32), 1);
    }
    else if ( *(_DWORD *)a1 == 1701736521 )
    {
      _InterlockedIncrement((volatile signed __int32 *)(a1 + 4));
    }
  }
  IoQueueWorkItem(v11, IppInspectQueryRealNextHopInterfaceWorker, DelayedWorkQueue, PoolWithTag);
  return 259LL;
}
