/*
 * XREFs of IppDeferNetworkStateUpdateProcessing @ 0x1C0098DB4
 * Callers:
 *     IppUpdateNetworkCategoryState @ 0x1C0097A40 (IppUpdateNetworkCategoryState.c)
 *     IppLocalitySetOtherStatefulAddressConfig @ 0x1C009BEB0 (IppLocalitySetOtherStatefulAddressConfig.c)
 *     IppInitializeLocalityModule @ 0x1C009E290 (IppInitializeLocalityModule.c)
 *     IppPersistNetworkTable @ 0x1C00CC8DC (IppPersistNetworkTable.c)
 *     TcpipPowerSettingCallback @ 0x1C00CE210 (TcpipPowerSettingCallback.c)
 *     IppCleanupInterfaceWorkerRoutine @ 0x1C01786E0 (IppCleanupInterfaceWorkerRoutine.c)
 *     IppLocalitySetManagedAddressConfig @ 0x1C018A01C (IppLocalitySetManagedAddressConfig.c)
 * Callees:
 *     RoReferenceEx @ 0x1C007E2B4 (RoReferenceEx.c)
 *     McTemplateK0z @ 0x1C0137210 (McTemplateK0z.c)
 */

void __fastcall IppDeferNetworkStateUpdateProcessing(_OWORD *a1, int a2, __int64 a3, int a4)
{
  PIO_WORKITEM *PoolWithTag; // rbx
  PIO_WORKITEM WorkItem; // rax
  _DWORD *v10; // r8

  PoolWithTag = (PIO_WORKITEM *)ExAllocatePoolWithTag((POOL_TYPE)512, 0x10uLL, 0x69777049u);
  if ( !PoolWithTag )
  {
    if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) != 1 || (byte_1C020AC93 & 8) == 0 )
      return;
LABEL_11:
    McTemplateK0z((PMCGEN_TRACE_CONTEXT)&MICROSOFT_TCPIP_PROVIDER_Context);
    return;
  }
  WorkItem = IoAllocateWorkItem(IppDeviceObject);
  *PoolWithTag = WorkItem;
  if ( !WorkItem )
  {
    ExFreePoolWithTag(PoolWithTag, 0);
    if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) != 1 || (byte_1C020AC93 & 8) == 0 )
      return;
    goto LABEL_11;
  }
  if ( !ExAllocatePoolWithTag((POOL_TYPE)512, 0x28uLL, 0x69777049u) )
  {
    IoFreeWorkItem(*PoolWithTag);
    ExFreePoolWithTag(PoolWithTag, 0);
    if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) != 1 || (byte_1C020AC93 & 8) == 0 )
      return;
    goto LABEL_11;
  }
  if ( RoReferenceEx(&dword_1C020AD60) )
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
