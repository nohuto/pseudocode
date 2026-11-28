/*
 * XREFs of IppCleanupInterfaceWorkerRoutine @ 0x1C00019E0
 * Callers:
 *     <none>
 * Callees:
 *     IppUninitializeProxyNeighborSet @ 0x1C0001D00 (IppUninitializeProxyNeighborSet.c)
 *     IppUninitializeIpsServiceChain @ 0x1C0001D2C (IppUninitializeIpsServiceChain.c)
 *     IppDereferenceCompartment @ 0x1C0029BF0 (IppDereferenceCompartment.c)
 *     IppNotifyInterfaceChangeToNlClients @ 0x1C007CFB4 (IppNotifyInterfaceChangeToNlClients.c)
 *     IppDeferNetworkStateUpdateProcessing @ 0x1C0081918 (IppDeferNetworkStateUpdateProcessing.c)
 *     __security_check_cookie @ 0x1C009DD80 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1C00A0050 (_guard_dispatch_icall_nop.c)
 *     McTemplateK0qqqqq_EtwWriteTransfer @ 0x1C00FA844 (McTemplateK0qqqqq_EtwWriteTransfer.c)
 */

void __fastcall IppCleanupInterfaceWorkerRoutine(PDEVICE_OBJECT DeviceObject, unsigned int *Context)
{
  __int64 v3; // rax
  __int64 v4; // rbx
  __int64 v5; // rax
  __int64 v6; // rdx
  __int64 v7; // rax
  void (__fastcall *v8)(_QWORD *); // rbp
  void (__fastcall *v9)(unsigned int *); // rax
  void *v10; // rbx
  void **v11; // rcx
  void *v12; // rbx
  void *v13; // rbx
  void *v14; // rbx
  void *v15; // rbx
  void *v16; // rbx
  ULONG MaximumProcessorCount; // eax
  __int64 v18; // rcx
  __int64 v19; // r8
  _QWORD *v20; // rdx
  void **v21; // rbx
  _QWORD v22[2]; // [rsp+40h] [rbp-48h] BYREF
  int v23; // [rsp+50h] [rbp-38h]
  int v24; // [rsp+54h] [rbp-34h]
  __int128 v25; // [rsp+60h] [rbp-28h] BYREF

  v22[1] = 0LL;
  v24 = 0;
  v3 = *((_QWORD *)Context + 15);
  v25 = 0LL;
  v4 = *(_QWORD *)(v3 + 64);
  if ( dword_1C01FECA4 == 1 && (byte_1C0206D41 & 0x40) != 0 )
    McTemplateK0qqqqq_EtwWriteTransfer(
      (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
      (unsigned int)&IP_INTERFACE_CLEANUP,
      (unsigned int)&MICROSOFT_TCPIP_PROVIDER,
      Context[2],
      **(_DWORD **)Context,
      *(_WORD *)(v4 + 28),
      0,
      0);
  IppNotifyInterfaceChangeToNlClients(Context, 3LL);
  v5 = *((_QWORD *)Context + 116) - v25;
  if ( !v5 )
    v5 = *((_QWORD *)Context + 117) - *((_QWORD *)&v25 + 1);
  if ( v5 )
  {
    v6 = Context[14];
    v25 = *((_OWORD *)Context + 58);
    IppDeferNetworkStateUpdateProcessing(&v25, v6, 0LL, 1LL);
  }
  v7 = *((_QWORD *)Context + 14);
  v23 = 0;
  v8 = (void (__fastcall *)(_QWORD *))*((_QWORD *)Context + 17);
  v22[0] = v7;
  IppUninitializeIpsServiceChain(Context);
  v9 = *(void (__fastcall **)(unsigned int *))(v4 + 352);
  if ( v9 )
    v9(Context);
  v10 = (void *)*((_QWORD *)Context + 42);
  RtlCleanupTimerWheel(v10);
  ExFreePoolWithTag(v10, 0);
  *((_QWORD *)Context + 42) = 0LL;
  IppUninitializeProxyNeighborSet(Context + 146);
  if ( !*((_QWORD *)Context + 77) )
    ExFreePoolWithTag(*((PVOID *)Context + 76), 0);
  if ( !*((_QWORD *)Context + 80) )
    ExFreePoolWithTag(*((PVOID *)Context + 79), 0);
  if ( !*((_QWORD *)Context + 83) )
    ExFreePoolWithTag(*((PVOID *)Context + 82), 0);
  if ( !*((_QWORD *)Context + 86) )
    ExFreePoolWithTag(*((PVOID *)Context + 85), 0);
  v11 = (void **)*((_QWORD *)Context + 59);
  if ( v11 != (void **)(Context + 118) )
  {
    do
    {
      v21 = (void **)*v11;
      ExFreePoolWithTag(v11, 0);
      v11 = v21;
    }
    while ( v21 != (void **)(Context + 118) );
  }
  v12 = (void *)*((_QWORD *)Context + 89);
  if ( v12 )
  {
    RtlCleanupTimerWheel(*((_QWORD *)Context + 89));
    ExFreePoolWithTag(v12, 0);
  }
  v13 = (void *)*((_QWORD *)Context + 90);
  if ( v13 )
  {
    RtlCleanupTimerWheel(*((_QWORD *)Context + 90));
    ExFreePoolWithTag(v13, 0);
  }
  v14 = (void *)*((_QWORD *)Context + 91);
  if ( v14 )
  {
    RtlCleanupTimerWheel(*((_QWORD *)Context + 91));
    ExFreePoolWithTag(v14, 0);
  }
  v15 = (void *)*((_QWORD *)Context + 92);
  if ( v15 )
  {
    RtlCleanupTimerWheel(*((_QWORD *)Context + 92));
    ExFreePoolWithTag(v15, 0);
  }
  v16 = (void *)*((_QWORD *)Context + 93);
  if ( v16 )
  {
    RtlCleanupTimerWheel(*((_QWORD *)Context + 93));
    ExFreePoolWithTag(v16, 0);
  }
  IoFreeWorkItem(*((PIO_WORKITEM *)Context + 94));
  IoFreeWorkItem(*((PIO_WORKITEM *)Context + 18));
  NetioShutdownWorkQueue(Context + 62);
  IppDereferenceCompartment(*(PVOID *)Context);
  MaximumProcessorCount = KeQueryMaximumProcessorCountEx(0xFFFFu);
  if ( MaximumProcessorCount > 1 )
  {
    v18 = 1LL;
    v19 = MaximumProcessorCount - 1;
    do
    {
      v20 = (_QWORD *)*((_QWORD *)Context + 113);
      if ( v20[v18] == *v20 )
        v20[v18] = 0LL;
      ++v18;
      --v19;
    }
    while ( v19 );
  }
  NetioFreeOpaquePerProcessorContext(*((_QWORD *)Context + 113), 0LL);
  ExFreePoolWithTag(Context, 0);
  v8(v22);
}
