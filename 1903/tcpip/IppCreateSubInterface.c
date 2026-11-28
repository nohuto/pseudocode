/*
 * XREFs of IppCreateSubInterface @ 0x1C00C2D58
 * Callers:
 *     IpFlcAddSubInterface @ 0x1C00C2C00 (IpFlcAddSubInterface.c)
 * Callees:
 *     IppRecomputeMetric @ 0x1C00961E4 (IppRecomputeMetric.c)
 *     IppNotifyInterfaceChange @ 0x1C00989E0 (IppNotifyInterfaceChange.c)
 *     IppStartRouterDiscovery @ 0x1C009C694 (IppStartRouterDiscovery.c)
 *     IppInsertSubInterfaceInSet @ 0x1C00C3064 (IppInsertSubInterfaceInSet.c)
 *     IppSetSubInterfaceMtuUnderLock @ 0x1C00C30C4 (IppSetSubInterfaceMtuUnderLock.c)
 *     memset @ 0x1C00D4AC0 (memset.c)
 *     McTemplateK0z @ 0x1C0137210 (McTemplateK0z.c)
 *     McTemplateK0qqqqq @ 0x1C014E974 (McTemplateK0qqqqq.c)
 *     McTemplateK0qsq @ 0x1C017ADF0 (McTemplateK0qsq.c)
 */

_QWORD *__fastcall IppCreateSubInterface(__int64 a1, __int64 a2, int *a3, int *a4, __int64 a5, bool *a6)
{
  SIZE_T v10; // rsi
  _QWORD *PoolWithTag; // rax
  _QWORD *v12; // rbx
  _DEVICE_OBJECT *v13; // rcx
  PIO_WORKITEM WorkItem; // rax
  int v15; // eax
  int OpaquePerProcessorContext; // esi
  ULONG MaximumProcessorCount; // eax
  __int64 v18; // rcx
  __int64 v19; // r8
  _QWORD *v20; // rdx
  int v21; // eax
  unsigned int v22; // eax
  _QWORD v24[2]; // [rsp+48h] [rbp-19h] BYREF
  int v25; // [rsp+58h] [rbp-9h]
  int v26; // [rsp+5Ch] [rbp-5h]
  struct _KLOCK_QUEUE_HANDLE v27; // [rsp+60h] [rbp-1h] BYREF
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+78h] [rbp+17h] BYREF

  memset(&LockHandle, 0, sizeof(LockHandle));
  memset(&v27, 0, sizeof(v27));
  v10 = 8 * KeQueryMaximumProcessorCountEx(0xFFFFu) + 112;
  PoolWithTag = ExAllocatePoolWithTag((POOL_TYPE)512, v10, 0x69735049u);
  v12 = PoolWithTag;
  if ( PoolWithTag )
  {
    memset(PoolWithTag, 0, (unsigned int)v10);
    v12[12] = v12 + 14;
  }
  else if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1 && (byte_1C020AC93 & 8) != 0 )
  {
    McTemplateK0z((PMCGEN_TRACE_CONTEXT)&MICROSOFT_TCPIP_PROVIDER_Context);
  }
  if ( !v12 )
  {
    LOBYTE(OpaquePerProcessorContext) = -102;
    goto LABEL_24;
  }
  v13 = IppDeviceObject;
  *(_DWORD *)v12 = 1769173065;
  WorkItem = IoAllocateWorkItem(v13);
  v12[7] = WorkItem;
  if ( !WorkItem )
  {
    if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1 && (byte_1C020AC93 & 8) != 0 )
      McTemplateK0z((PMCGEN_TRACE_CONTEXT)&MICROSOFT_TCPIP_PROVIDER_Context);
    LOBYTE(OpaquePerProcessorContext) = -102;
    goto LABEL_44;
  }
  v12[1] = a1;
  _InterlockedIncrement((volatile signed __int32 *)(a1 + 144));
  v12[2] = *(_QWORD *)a2;
  *((_DWORD *)v12 + 6) = *(_DWORD *)(a2 + 8);
  v12[4] = a5;
  *((_DWORD *)v12 + 1) = 2;
  v15 = *a4;
  *((_BYTE *)v12 + 104) = 0;
  *((_DWORD *)v12 + 20) = v15;
  v12[5] = a3;
  KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)(a1 + 384), &LockHandle);
  while ( *(_DWORD *)(a1 + 392) )
    ;
  KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)(a1 + 288), &v27);
  while ( *(_DWORD *)(a1 + 296) )
    ;
  OpaquePerProcessorContext = NetioAllocateOpaquePerProcessorContext(
                                v12[12],
                                128LL,
                                1769164873LL,
                                (unsigned int)dword_1C020AD50,
                                0LL,
                                0LL,
                                0LL);
  if ( OpaquePerProcessorContext < 0 )
  {
    KeReleaseInStackQueuedSpinLockFromDpcLevel(&v27);
    KeReleaseInStackQueuedSpinLock(&LockHandle);
    if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1 && (byte_1C020AC93 & 8) != 0 )
      McTemplateK0z((PMCGEN_TRACE_CONTEXT)&MICROSOFT_TCPIP_PROVIDER_Context);
  }
  else
  {
    MaximumProcessorCount = KeQueryMaximumProcessorCountEx(0xFFFFu);
    if ( MaximumProcessorCount > 1 )
    {
      v18 = 1LL;
      v19 = MaximumProcessorCount - 1;
      do
      {
        v20 = (_QWORD *)v12[12];
        if ( !v20[v18] )
          v20[v18] = *v20;
        ++v18;
        --v19;
      }
      while ( v19 );
    }
    v21 = 1;
    if ( !*(_BYTE *)(*(_QWORD *)(*(_QWORD *)a1 + 40LL) + 17612LL) )
      v21 = *a3;
    *((_DWORD *)v12 + 22) = v21;
    IppSetSubInterfaceMtuUnderLock(v12, (unsigned int)a3[2]);
    *a6 = *(_QWORD *)(a1 + 360) == a1 + 360;
    IppInsertSubInterfaceInSet(a1 + 360, v12);
    v22 = *(_DWORD *)(a1 + 376);
    if ( !v22 || v22 > *((_DWORD *)v12 + 21) )
      *(_DWORD *)(a1 + 376) = *((_DWORD *)v12 + 21);
    if ( (*(_BYTE *)(a1 + 401) & 0x20) != 0 )
      IppRecomputeMetric(a1);
    if ( *((_DWORD *)v12 + 22) == 1 )
    {
      if ( ++*(_DWORD *)(a1 + 32) == 1 )
      {
        v24[0] = 1LL;
        v25 = 4;
        v26 = 16;
        v24[1] = a1 + 32;
        if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1
          && (!TcpipTraceFiltersExist || (*(_BYTE *)(a1 + 404) & 2) != 0)
          && (byte_1C020AC93 & 4) != 0 )
        {
          McTemplateK0qsq(
            (PMCGEN_TRACE_CONTEXT)&MICROSOFT_TCPIP_PROVIDER_Context,
            *(_QWORD *)(*(_QWORD *)(*(_QWORD *)a1 + 40LL) + 8LL),
            **(_DWORD **)a1);
        }
        IppNotifyInterfaceChange(a1, 1073746025, 0, (__int64)v24, 10);
      }
      if ( (*(_BYTE *)(a1 + 401) & 8) != 0 )
        IppStartRouterDiscovery(a1);
    }
    KeReleaseInStackQueuedSpinLockFromDpcLevel(&v27);
    KeReleaseInStackQueuedSpinLock(&LockHandle);
  }
  if ( OpaquePerProcessorContext < 0 )
  {
LABEL_44:
    ExFreePoolWithTag(v12, 0);
    v12 = 0LL;
  }
LABEL_24:
  if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1 && (byte_1C020AC91 & 0x40) != 0 )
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
