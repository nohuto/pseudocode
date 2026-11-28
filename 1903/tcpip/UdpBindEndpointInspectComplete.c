/*
 * XREFs of UdpBindEndpointInspectComplete @ 0x1C000CE80
 * Callers:
 *     UdpBindEndpointRequestInspectComplete @ 0x1C000B770 (UdpBindEndpointRequestInspectComplete.c)
 * Callees:
 *     InetGetCompartmentContext @ 0x1C0040984 (InetGetCompartmentContext.c)
 *     InetReleasePort @ 0x1C00675A8 (InetReleasePort.c)
 *     _InetDereferenceAf @ 0x1C0080700 (_InetDereferenceAf.c)
 *     SOCKADDR_SIZE @ 0x1C00853D0 (SOCKADDR_SIZE.c)
 *     InetFormatLocalSockAddrAtDispatchLevel @ 0x1C00AE078 (InetFormatLocalSockAddrAtDispatchLevel.c)
 *     UdpCleanupEndpointWorkQueueRoutine @ 0x1C00C60C0 (UdpCleanupEndpointWorkQueueRoutine.c)
 *     __security_check_cookie @ 0x1C00D3810 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1C00D4740 (_guard_dispatch_icall_nop.c)
 *     McTemplateK0qbr0qp @ 0x1C014EDB4 (McTemplateK0qbr0qp.c)
 *     UdpCheckAndDeplumbWakePattern @ 0x1C014F088 (UdpCheckAndDeplumbWakePattern.c)
 */

__int64 __fastcall UdpBindEndpointInspectComplete(__int64 a1, int a2)
{
  __int64 v2; // rbx
  char v5; // r12
  __int64 v6; // rcx
  __int64 v7; // rdx
  __int64 v9; // rdx
  KIRQL v10; // r14
  __int64 v11; // r10
  int v12; // ecx
  ADDRESS_FAMILY v13; // si
  __int64 v14; // r9
  __int64 v15; // r8
  UCHAR v16; // al
  __int64 v17; // rdx
  int v18; // ecx
  PERESOURCE *CompartmentContext; // rax
  __int64 v20; // rcx
  __int64 v21; // rax
  _QWORD *v22; // rdx
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+40h] [rbp-39h] BYREF
  __int64 v24; // [rsp+58h] [rbp-21h] BYREF
  __int128 v25; // [rsp+60h] [rbp-19h]
  __int64 v26; // [rsp+70h] [rbp-9h]
  __int128 v27; // [rsp+78h] [rbp-1h]
  __int64 v28; // [rsp+88h] [rbp+Fh] BYREF
  __int64 v29; // [rsp+90h] [rbp+17h]

  v2 = *(_QWORD *)(a1 + 8);
  memset(&LockHandle, 0, sizeof(LockHandle));
  v5 = 0;
  KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)v2, &LockHandle);
  while ( *(_DWORD *)(v2 + 8) )
    ;
  if ( a2 < 0 )
  {
    v18 = *(_DWORD *)(v2 + 20);
    if ( (v18 & 1) != 0 )
    {
      v5 = 1;
      v18 &= ~1u;
    }
    *(_QWORD *)(v2 + 104) = *(_QWORD *)(v2 + 32);
    *(_DWORD *)(v2 + 20) = v18 & 0xFFFFFFDF;
    *(_QWORD *)(v2 + 96) = 0LL;
    *(_WORD *)(v2 + 132) = 0;
    *(_WORD *)(v2 + 128) = 0;
  }
  else
  {
    *(_QWORD *)(a1 + 40) = *(_QWORD *)(v2 + 32);
    *(_QWORD *)(a1 + 32) = 0LL;
    if ( (Microsoft_Windows_TCPIPEnableBits & 8) != 0 )
    {
      v10 = KfRaiseIrql(2u);
      if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1 )
      {
        v29 = 0LL;
        if ( (Microsoft_Windows_TCPIPEnableBits & 8) != 0 )
        {
          v11 = *(_QWORD *)(v2 + 32);
          v12 = *(_DWORD *)(v2 + 20) & 0x20;
          if ( v12 )
            v13 = 23;
          else
            v13 = *(_WORD *)(v11 + 24);
          v29 = 0LL;
          v14 = *(unsigned __int16 *)(v2 + 128);
          v15 = *(_QWORD *)(v2 + 96);
          LOBYTE(v9) = v12 != 0;
          v28 = v2;
          InetFormatLocalSockAddrAtDispatchLevel(v11, v9, v15, v14);
          v16 = SOCKADDR_SIZE(v13);
          McTemplateK0qbr0qp(
            (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
            (unsigned int)&UDP_BIND_ENDPOINT_COMPLETE,
            (unsigned int)&v28,
            v16,
            v17,
            0,
            v2);
        }
      }
      KeLowerIrql(v10);
    }
  }
  KeReleaseInStackQueuedSpinLock(&LockHandle);
  KeReleaseSemaphore((PRKSEMAPHORE)(v2 + 288), 0, 1, 0);
  if ( v5 )
  {
    CompartmentContext = (PERESOURCE *)InetGetCompartmentContext(UdpCompartmentSet, **(unsigned int **)(v2 + 72));
    InetReleasePort(*CompartmentContext);
    UdpCheckAndDeplumbWakePattern(v2);
  }
  (*(void (__fastcall **)(_QWORD, _QWORD, _QWORD))(a1 + 16))(*(_QWORD *)(a1 + 24), (unsigned int)a2, 0LL);
  if ( *(_QWORD *)(a1 + 32) )
  {
    v20 = *(_QWORD *)(a1 + 40);
    v26 = *(_QWORD *)(a1 + 32);
    v25 = 0LL;
    v24 = *(_QWORD *)(v20 + 40);
    v21 = *(_QWORD *)(v20 + 48);
    v27 = 0LL;
    (*(void (__fastcall **)(__int64 *))(v21 + 160))(&v24);
  }
  v6 = *(_QWORD *)(a1 + 40);
  if ( v6 && v6 != *(_QWORD *)(v2 + 32) )
    InetDereferenceAf(v6);
  v7 = *(_QWORD *)(a1 + 8);
  if ( _InterlockedExchangeAdd((volatile signed __int32 *)(v7 + 16), 0xFFFFFFFF) == 1 )
  {
    v22 = (_QWORD *)(v7 + 168);
    if ( KeGetCurrentIrql() )
    {
      NetioInsertWorkQueue(&UdpCleanupEndpointWorkQueue, v22);
    }
    else
    {
      *v22 = 0LL;
      UdpCleanupEndpointWorkQueueRoutine(v22);
    }
  }
  return FsbFree(a1);
}
