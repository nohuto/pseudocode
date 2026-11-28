/*
 * XREFs of IppCreateSubInterface @ 0x1C0148DE0
 * Callers:
 *     IpFlcAddSubInterface @ 0x1C0146560 (IpFlcAddSubInterface.c)
 * Callees:
 *     IppStartRouterDiscovery @ 0x1C007CC7C (IppStartRouterDiscovery.c)
 *     IppRecomputeMetric @ 0x1C007E2F8 (IppRecomputeMetric.c)
 *     IppNotifyInterfaceChange @ 0x1C007F0A4 (IppNotifyInterfaceChange.c)
 *     McTemplateK0z @ 0x1C00EF19C (McTemplateK0z.c)
 *     McTemplateK0qqqqq @ 0x1C01126E4 (McTemplateK0qqqqq.c)
 *     IppAllocateSubInterface @ 0x1C0147B94 (IppAllocateSubInterface.c)
 *     IppInsertSubInterfaceInSet @ 0x1C01494F8 (IppInsertSubInterfaceInSet.c)
 *     IppSetSubInterfaceMtuUnderLock @ 0x1C014AED8 (IppSetSubInterfaceMtuUnderLock.c)
 *     McTemplateK0qsq @ 0x1C014BE58 (McTemplateK0qsq.c)
 */

_QWORD *__fastcall IppCreateSubInterface(__int64 a1, __int64 a2, int *a3, _DWORD *a4, __int64 a5, bool *a6)
{
  _QWORD *SubInterface; // rax
  _QWORD *v11; // rbx
  int OpaquePerProcessorContext; // esi
  _DEVICE_OBJECT *v13; // rcx
  PIO_WORKITEM WorkItem; // rax
  __int64 v15; // r8
  ULONG MaximumProcessorCount; // eax
  __int64 v17; // rcx
  __int64 v18; // r8
  _QWORD *v19; // rdx
  int v20; // eax
  int v21; // r8d
  unsigned int v22; // eax
  int v24; // [rsp+40h] [rbp-58h] BYREF
  __int64 v25; // [rsp+48h] [rbp-50h]
  int v26; // [rsp+50h] [rbp-48h]
  int v27; // [rsp+54h] [rbp-44h]
  struct _KLOCK_QUEUE_HANDLE v28; // [rsp+58h] [rbp-40h] BYREF
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+70h] [rbp-28h] BYREF

  SubInterface = IppAllocateSubInterface();
  v11 = SubInterface;
  if ( !SubInterface )
  {
    LOBYTE(OpaquePerProcessorContext) = -102;
    goto LABEL_38;
  }
  v13 = IppDeviceObject;
  *(_DWORD *)SubInterface = 1769173065;
  WorkItem = IoAllocateWorkItem(v13);
  v11[7] = WorkItem;
  if ( !WorkItem )
  {
    LOBYTE(OpaquePerProcessorContext) = -102;
LABEL_37:
    ExFreePoolWithTag(v11, 0);
    v11 = 0LL;
    goto LABEL_38;
  }
  v11[1] = a1;
  _InterlockedIncrement((volatile signed __int32 *)(a1 + 144));
  v11[2] = *(_QWORD *)a2;
  *((_DWORD *)v11 + 6) = *(_DWORD *)(a2 + 8);
  v11[4] = a5;
  *((_DWORD *)v11 + 1) = 2;
  *((_DWORD *)v11 + 20) = *a4;
  v11[5] = a3;
  *((_BYTE *)v11 + 104) = 0;
  KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)(a1 + 384), &LockHandle);
  while ( *(_DWORD *)(a1 + 392) )
    ;
  KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)(a1 + 288), &v28);
  while ( *(_DWORD *)(a1 + 296) )
    ;
  OpaquePerProcessorContext = NetioAllocateOpaquePerProcessorContext(
                                v11[12],
                                64LL,
                                1769164873LL,
                                (unsigned int)dword_1C01E9F68,
                                0LL,
                                0LL,
                                0LL);
  if ( OpaquePerProcessorContext >= 0 )
  {
    MaximumProcessorCount = KeQueryMaximumProcessorCountEx(0xFFFFu);
    if ( MaximumProcessorCount > 1 )
    {
      v17 = 1LL;
      v18 = MaximumProcessorCount - 1;
      do
      {
        v19 = (_QWORD *)v11[12];
        if ( !v19[v17] )
          v19[v17] = *v19;
        ++v17;
        --v18;
      }
      while ( v18 );
    }
    v20 = 1;
    if ( !*(_BYTE *)(*(_QWORD *)(*(_QWORD *)a1 + 40LL) + 17620LL) )
      v20 = *a3;
    *((_DWORD *)v11 + 22) = v20;
    IppSetSubInterfaceMtuUnderLock(v11, (unsigned int)a3[2]);
    *a6 = *(_QWORD *)(a1 + 360) == a1 + 360;
    IppInsertSubInterfaceInSet(a1 + 360, v11);
    v22 = *(_DWORD *)(a1 + 376);
    if ( !v22 || v22 > *((_DWORD *)v11 + 21) )
      *(_DWORD *)(a1 + 376) = *((_DWORD *)v11 + 21);
    if ( (*(_BYTE *)(a1 + 401) & 0x20) != 0 )
      IppRecomputeMetric(a1);
    if ( *((_DWORD *)v11 + 22) == 1 )
    {
      if ( ++*(_DWORD *)(a1 + 32) == 1 )
      {
        v24 = 1;
        v26 = 4;
        v27 = 16;
        v25 = a1 + 32;
        if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1
          && (!TcpipTraceFiltersExist || (*(_BYTE *)(a1 + 404) & 2) != 0)
          && (Microsoft_Windows_TCPIPEnableBits & 0x4000000) != 0 )
        {
          McTemplateK0qsq(
            (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
            (unsigned int)&TCPIP_MEDIA_CONNECT,
            v21,
            *(_DWORD *)(a1 + 8),
            *(_QWORD *)(*(_QWORD *)(*(_QWORD *)a1 + 40LL) + 8LL),
            **(_DWORD **)a1);
        }
        IppNotifyInterfaceChange(a1, 1073746025, 0, (__int64)&v24, 10);
      }
      if ( (*(_BYTE *)(a1 + 401) & 8) != 0 )
        IppStartRouterDiscovery(a1);
    }
    KeReleaseInStackQueuedSpinLockFromDpcLevel(&v28);
    KeReleaseInStackQueuedSpinLock(&LockHandle);
  }
  else
  {
    KeReleaseInStackQueuedSpinLockFromDpcLevel(&v28);
    KeReleaseInStackQueuedSpinLock(&LockHandle);
    if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1 && (Microsoft_Windows_TCPIPEnableBits & 0x8000000) != 0 )
      McTemplateK0z(&MICROSOFT_TCPIP_PROVIDER_Context, &TCPIP_MEMORY_FAILURES, v15, L"per proc subinterface statistics");
  }
  if ( OpaquePerProcessorContext < 0 )
    goto LABEL_37;
LABEL_38:
  if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1 && (Microsoft_Windows_TCPIPEnableBits & 0x4000) != 0 )
    McTemplateK0qqqqq(
      &MICROSOFT_TCPIP_PROVIDER_Context,
      &IP_SUBINTERFACE_CREATION,
      &MICROSOFT_TCPIP_PROVIDER,
      *(_DWORD *)(a2 + 8),
      *(_DWORD *)(a1 + 8),
      **(_DWORD **)a1,
      *(_WORD *)(*(_QWORD *)(*(_QWORD *)a1 + 40LL) + 28LL),
      OpaquePerProcessorContext);
  return v11;
}
