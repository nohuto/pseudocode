/*
 * XREFs of UdpBindEndpointInspectComplete @ 0x1C007C470
 * Callers:
 *     UdpBindEndpointRequestInspectComplete @ 0x1C004FFE0 (UdpBindEndpointRequestInspectComplete.c)
 * Callees:
 *     _InetDereferenceAf @ 0x1C002360C (_InetDereferenceAf.c)
 *     UdpCleanupEndpointWorkQueueRoutine @ 0x1C0073270 (UdpCleanupEndpointWorkQueueRoutine.c)
 *     InetFormatLocalSockAddrAtDispatchLevel @ 0x1C007DEF0 (InetFormatLocalSockAddrAtDispatchLevel.c)
 *     InetGetCompartmentContext @ 0x1C0080BD0 (InetGetCompartmentContext.c)
 *     SOCKADDR_SIZE @ 0x1C0081050 (SOCKADDR_SIZE.c)
 *     InetReleasePort @ 0x1C00929CC (InetReleasePort.c)
 *     __security_check_cookie @ 0x1C009DD80 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1C00A0050 (_guard_dispatch_icall_nop.c)
 *     McTemplateK0qbr0qp_EtwWriteTransfer @ 0x1C011B518 (McTemplateK0qbr0qp_EtwWriteTransfer.c)
 *     UdpCheckAndDeplumbWakePattern @ 0x1C011B7FC (UdpCheckAndDeplumbWakePattern.c)
 */

__int64 __fastcall UdpBindEndpointInspectComplete(__int64 a1, int a2)
{
  __int64 v2; // rbx
  char v5; // r12
  __int64 v6; // rdx
  __int64 v7; // rcx
  __int64 v8; // rdx
  __int64 v10; // rdx
  KIRQL v11; // r14
  __int64 v12; // r10
  int v13; // ecx
  ADDRESS_FAMILY v14; // si
  __int64 v15; // r9
  __int64 v16; // r8
  UCHAR v17; // al
  __int64 v18; // rdx
  int v19; // ecx
  PERESOURCE *CompartmentContext; // rax
  __int64 v21; // rcx
  __int64 v22; // rax
  _QWORD *v23; // rdx
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+40h] [rbp-39h] BYREF
  __int64 v25; // [rsp+58h] [rbp-21h] BYREF
  __int128 v26; // [rsp+60h] [rbp-19h]
  __int64 v27; // [rsp+70h] [rbp-9h]
  __int128 v28; // [rsp+78h] [rbp-1h]
  __int64 v29; // [rsp+88h] [rbp+Fh] BYREF
  __int64 v30; // [rsp+90h] [rbp+17h]

  v2 = *(_QWORD *)(a1 + 8);
  memset(&LockHandle, 0, sizeof(LockHandle));
  v5 = 0;
  KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)v2, &LockHandle);
  while ( *(_DWORD *)(v2 + 8) )
    ;
  if ( a2 < 0 )
  {
    v19 = *(_DWORD *)(v2 + 20);
    if ( (v19 & 1) != 0 )
    {
      v5 = 1;
      v19 &= ~1u;
    }
    *(_QWORD *)(v2 + 104) = *(_QWORD *)(v2 + 32);
    *(_DWORD *)(v2 + 20) = v19 & 0xFFFFFFDF;
    *(_QWORD *)(v2 + 96) = 0LL;
    *(_WORD *)(v2 + 166) = 0;
    *(_WORD *)(v2 + 160) = 0;
  }
  else
  {
    *(_QWORD *)(a1 + 40) = *(_QWORD *)(v2 + 32);
    *(_QWORD *)(a1 + 32) = 0LL;
    if ( (Microsoft_Windows_TCPIPEnableBits & 8) != 0 )
    {
      v11 = KfRaiseIrql(2u);
      if ( dword_1C01FECA4 == 1 )
      {
        v30 = 0LL;
        if ( (Microsoft_Windows_TCPIPEnableBits & 8) != 0 )
        {
          v12 = *(_QWORD *)(v2 + 32);
          v13 = *(_DWORD *)(v2 + 20) & 0x20;
          if ( v13 )
            v14 = 23;
          else
            v14 = *(_WORD *)(v12 + 24);
          v30 = 0LL;
          v15 = *(unsigned __int16 *)(v2 + 160);
          v16 = *(_QWORD *)(v2 + 96);
          LOBYTE(v10) = v13 != 0;
          v29 = v2;
          InetFormatLocalSockAddrAtDispatchLevel(v12, v10, v16, v15);
          v17 = SOCKADDR_SIZE(v14);
          McTemplateK0qbr0qp_EtwWriteTransfer(
            (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
            (unsigned int)&UDP_BIND_ENDPOINT_COMPLETE,
            (unsigned int)&v29,
            v17,
            v18,
            0,
            v2);
        }
      }
      KeLowerIrql(v11);
    }
  }
  KeReleaseInStackQueuedSpinLock(&LockHandle);
  KeReleaseSemaphore((PRKSEMAPHORE)(v2 + 320), 0, 1, 0);
  if ( v5 )
  {
    CompartmentContext = (PERESOURCE *)InetGetCompartmentContext(UdpCompartmentSet, **(unsigned int **)(v2 + 72));
    InetReleasePort(*CompartmentContext);
    UdpCheckAndDeplumbWakePattern(v2);
  }
  (*(void (__fastcall **)(_QWORD, _QWORD, _QWORD))(a1 + 16))(*(_QWORD *)(a1 + 24), (unsigned int)a2, 0LL);
  v6 = *(_QWORD *)(a1 + 32);
  if ( v6 )
  {
    v21 = *(_QWORD *)(a1 + 40);
    v27 = *(_QWORD *)(a1 + 32);
    v26 = 0LL;
    v25 = *(_QWORD *)(v21 + 40);
    v22 = *(_QWORD *)(v21 + 48);
    v28 = 0LL;
    (*(void (__fastcall **)(__int64 *))(v22 + 152))(&v25);
  }
  v7 = *(_QWORD *)(a1 + 40);
  if ( v7 && v7 != *(_QWORD *)(v2 + 32) )
    InetDereferenceAf(v7, v6);
  v8 = *(_QWORD *)(a1 + 8);
  if ( _InterlockedExchangeAdd((volatile signed __int32 *)(v8 + 16), 0xFFFFFFFF) == 1 )
  {
    v23 = (_QWORD *)(v8 + 200);
    if ( KeGetCurrentIrql() )
    {
      NetioInsertWorkQueue(&UdpCleanupEndpointWorkQueue, v23);
    }
    else
    {
      *v23 = 0LL;
      UdpCleanupEndpointWorkQueueRoutine(v23);
    }
  }
  return FsbFree(a1);
}
