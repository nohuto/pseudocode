/*
 * XREFs of IppCreateSubInterface @ 0x1C00CFF54
 * Callers:
 *     IpFlcAddSubInterface @ 0x1C00CFE00 (IpFlcAddSubInterface.c)
 * Callees:
 *     IppRecomputeMetric @ 0x1C00A3F0C (IppRecomputeMetric.c)
 *     IppNotifyInterfaceChange @ 0x1C00A57F4 (IppNotifyInterfaceChange.c)
 *     IppStartRouterDiscovery @ 0x1C00A78A8 (IppStartRouterDiscovery.c)
 *     IppInsertSubInterfaceInSet @ 0x1C00D0248 (IppInsertSubInterfaceInSet.c)
 *     IppSetSubInterfaceMtuUnderLock @ 0x1C00D02A8 (IppSetSubInterfaceMtuUnderLock.c)
 *     memset @ 0x1C00E5B80 (memset.c)
 *     McTemplateK0z @ 0x1C0134864 (McTemplateK0z.c)
 *     McTemplateK0qqqqq @ 0x1C014B958 (McTemplateK0qqqqq.c)
 *     McTemplateK0qsq @ 0x1C0179110 (McTemplateK0qsq.c)
 */

_QWORD *__fastcall IppCreateSubInterface(__int64 a1, __int64 a2, int *a3, _DWORD *a4, __int64 a5, bool *a6)
{
  SIZE_T v10; // rsi
  _QWORD *PoolWithTag; // rax
  _QWORD *v12; // rbx
  _DEVICE_OBJECT *v13; // rcx
  PIO_WORKITEM WorkItem; // rax
  int OpaquePerProcessorContext; // esi
  ULONG MaximumProcessorCount; // eax
  __int64 v17; // rcx
  __int64 v18; // r8
  _QWORD *v19; // rdx
  int v20; // eax
  unsigned int v21; // eax
  int v23; // [rsp+40h] [rbp-68h] BYREF
  __int64 v24; // [rsp+48h] [rbp-60h]
  int v25; // [rsp+50h] [rbp-58h]
  int v26; // [rsp+54h] [rbp-54h]
  struct _KLOCK_QUEUE_HANDLE v27; // [rsp+58h] [rbp-50h] BYREF
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+70h] [rbp-38h] BYREF

  v10 = 8 * KeQueryMaximumProcessorCountEx(0xFFFFu) + 112;
  PoolWithTag = ExAllocatePoolWithTag((POOL_TYPE)512, v10, 0x69735049u);
  v12 = PoolWithTag;
  if ( PoolWithTag )
  {
    memset(PoolWithTag, 0, (unsigned int)v10);
    v12[12] = v12 + 14;
  }
  else if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1 && (byte_1C0206F33 & 8) != 0 )
  {
    McTemplateK0z((PMCGEN_TRACE_CONTEXT)&MICROSOFT_TCPIP_PROVIDER_Context);
  }
  if ( !v12 )
  {
    LOBYTE(OpaquePerProcessorContext) = -102;
    goto LABEL_24;
  }
  v13 = (_DEVICE_OBJECT *)IppDeviceObject;
  *(_DWORD *)v12 = 1769173065;
  WorkItem = IoAllocateWorkItem(v13);
  v12[7] = WorkItem;
  if ( !WorkItem )
  {
    LOBYTE(OpaquePerProcessorContext) = -102;
LABEL_41:
    ExFreePoolWithTag(v12, 0);
    v12 = 0LL;
    goto LABEL_24;
  }
  v12[1] = a1;
  _InterlockedIncrement((volatile signed __int32 *)(a1 + 144));
  v12[2] = *(_QWORD *)a2;
  *((_DWORD *)v12 + 6) = *(_DWORD *)(a2 + 8);
  v12[4] = a5;
  *((_DWORD *)v12 + 1) = 2;
  *((_DWORD *)v12 + 20) = *a4;
  v12[5] = a3;
  *((_BYTE *)v12 + 104) = 0;
  KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)(a1 + 384), &LockHandle);
  while ( *(_DWORD *)(a1 + 392) )
    ;
  KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)(a1 + 288), &v27);
  while ( *(_DWORD *)(a1 + 296) )
    ;
  OpaquePerProcessorContext = NetioAllocateOpaquePerProcessorContext(
                                v12[12],
                                64LL,
                                1769164873LL,
                                (unsigned int)dword_1C0206FC0,
                                0LL,
                                0LL,
                                0LL);
  if ( OpaquePerProcessorContext < 0 )
  {
    KeReleaseInStackQueuedSpinLockFromDpcLevel(&v27);
    KeReleaseInStackQueuedSpinLock(&LockHandle);
    if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1 && (byte_1C0206F33 & 8) != 0 )
      McTemplateK0z((PMCGEN_TRACE_CONTEXT)&MICROSOFT_TCPIP_PROVIDER_Context);
  }
  else
  {
    MaximumProcessorCount = KeQueryMaximumProcessorCountEx(0xFFFFu);
    if ( MaximumProcessorCount > 1 )
    {
      v17 = 1LL;
      v18 = MaximumProcessorCount - 1;
      do
      {
        v19 = (_QWORD *)v12[12];
        if ( !v19[v17] )
          v19[v17] = *v19;
        ++v17;
        --v18;
      }
      while ( v18 );
    }
    v20 = 1;
    if ( !*(_BYTE *)(*(_QWORD *)(*(_QWORD *)a1 + 40LL) + 19708LL) )
      v20 = *a3;
    *((_DWORD *)v12 + 22) = v20;
    IppSetSubInterfaceMtuUnderLock(v12, (unsigned int)a3[2]);
    *a6 = *(_QWORD *)(a1 + 360) == a1 + 360;
    IppInsertSubInterfaceInSet(a1 + 360, v12);
    v21 = *(_DWORD *)(a1 + 376);
    if ( !v21 || v21 > *((_DWORD *)v12 + 21) )
      *(_DWORD *)(a1 + 376) = *((_DWORD *)v12 + 21);
    if ( (*(_BYTE *)(a1 + 401) & 0x20) != 0 )
      IppRecomputeMetric(a1);
    if ( *((_DWORD *)v12 + 22) == 1 )
    {
      if ( ++*(_DWORD *)(a1 + 32) == 1 )
      {
        v23 = 1;
        v25 = 4;
        v26 = 16;
        v24 = a1 + 32;
        if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1
          && (!TcpipTraceFiltersExist || (*(_BYTE *)(a1 + 404) & 2) != 0)
          && (byte_1C0206F33 & 4) != 0 )
        {
          McTemplateK0qsq(
            (PMCGEN_TRACE_CONTEXT)&MICROSOFT_TCPIP_PROVIDER_Context,
            *(_QWORD *)(*(_QWORD *)(*(_QWORD *)a1 + 40LL) + 8LL),
            **(_DWORD **)a1);
        }
        IppNotifyInterfaceChange(a1, 1073746025, 0, (__int64)&v23, 10);
      }
      if ( (*(_BYTE *)(a1 + 401) & 8) != 0 )
        IppStartRouterDiscovery(a1);
    }
    KeReleaseInStackQueuedSpinLockFromDpcLevel(&v27);
    KeReleaseInStackQueuedSpinLock(&LockHandle);
  }
  if ( OpaquePerProcessorContext < 0 )
    goto LABEL_41;
LABEL_24:
  if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1 && (byte_1C0206F31 & 0x40) != 0 )
    McTemplateK0qqqqq(
      (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
      (unsigned int)&IP_SUBINTERFACE_CREATION,
      (unsigned int)&MICROSOFT_TCPIP_PROVIDER,
      *(_DWORD *)(a2 + 8),
      *(_DWORD *)(a1 + 8),
      **(_DWORD **)a1,
      *(_WORD *)(*(_QWORD *)(*(_QWORD *)a1 + 40LL) + 28LL),
      OpaquePerProcessorContext);
  return v12;
}
