/*
 * XREFs of IppDeferNetworkStateUpdateProcessing @ 0x1C00A6F94
 * Callers:
 *     IppUpdateNetworkCategoryState @ 0x1C00A4524 (IppUpdateNetworkCategoryState.c)
 *     IppLocalitySetOtherStatefulAddressConfig @ 0x1C00A799C (IppLocalitySetOtherStatefulAddressConfig.c)
 *     IppInitializeLocalityModule @ 0x1C00C5154 (IppInitializeLocalityModule.c)
 *     IppPersistNetworkTable @ 0x1C00DD21C (IppPersistNetworkTable.c)
 *     TcpipPowerSettingCallback @ 0x1C00E1B10 (TcpipPowerSettingCallback.c)
 *     IppCleanupInterfaceWorkerRoutine @ 0x1C0176CA0 (IppCleanupInterfaceWorkerRoutine.c)
 *     IppLocalitySetManagedAddressConfig @ 0x1C018884C (IppLocalitySetManagedAddressConfig.c)
 * Callees:
 *     RoReferenceEx @ 0x1C009A15C (RoReferenceEx.c)
 *     McTemplateK0z @ 0x1C0134864 (McTemplateK0z.c)
 */

void __fastcall IppDeferNetworkStateUpdateProcessing(_OWORD *a1, int a2, __int64 a3, int a4)
{
  PIO_WORKITEM *PoolWithTag; // rbx
  PIO_WORKITEM WorkItem; // rax
  _DWORD *v10; // r8

  PoolWithTag = (PIO_WORKITEM *)ExAllocatePoolWithTag((POOL_TYPE)512, 0x10uLL, 0x69777049u);
  if ( !PoolWithTag )
  {
    if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) != 1 || (byte_1C0206F33 & 8) == 0 )
      return;
LABEL_11:
    McTemplateK0z((PMCGEN_TRACE_CONTEXT)&MICROSOFT_TCPIP_PROVIDER_Context);
    return;
  }
  WorkItem = IoAllocateWorkItem((PDEVICE_OBJECT)IppDeviceObject);
  *PoolWithTag = WorkItem;
  if ( !WorkItem )
  {
    ExFreePoolWithTag(PoolWithTag, 0);
    if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) != 1 || (byte_1C0206F33 & 8) == 0 )
      return;
    goto LABEL_11;
  }
  if ( !ExAllocatePoolWithTag((POOL_TYPE)512, 0x28uLL, 0x69777049u) )
  {
    IoFreeWorkItem(*PoolWithTag);
    ExFreePoolWithTag(PoolWithTag, 0);
    if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) != 1 || (byte_1C0206F33 & 8) == 0 )
      return;
    goto LABEL_11;
  }
  if ( RoReferenceEx(&dword_1C0206FD0) )
  {
    v10[4] = a2;
    *((_QWORD *)v10 + 3) = a3;
    v10[8] = a4;
    *(_OWORD *)v10 = *a1;
    PoolWithTag[1] = (PIO_WORKITEM)v10;
    if ( a3 )
      _InterlockedIncrement((volatile signed __int32 *)(a3 + 144));
    IoQueueWorkItem(*PoolWithTag, IppUpdateNetworkStateWorker, DelayedWorkQueue, PoolWithTag);
  }
  else
  {
    ExFreePoolWithTag(v10, 0);
    IoFreeWorkItem(*PoolWithTag);
    ExFreePoolWithTag(PoolWithTag, 0);
  }
}
