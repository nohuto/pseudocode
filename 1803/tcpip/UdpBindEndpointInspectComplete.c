/*
 * XREFs of UdpBindEndpointInspectComplete @ 0x1C0114A50
 * Callers:
 *     <none>
 * Callees:
 *     _InetDereferenceAf @ 0x1C006B99C (_InetDereferenceAf.c)
 *     InetGetCompartmentContext @ 0x1C0078634 (InetGetCompartmentContext.c)
 *     SOCKADDR_SIZE @ 0x1C00790E0 (SOCKADDR_SIZE.c)
 *     InetReleasePort @ 0x1C008ADE4 (InetReleasePort.c)
 *     UdpCleanupEndpointWorkQueueRoutine @ 0x1C008D310 (UdpCleanupEndpointWorkQueueRoutine.c)
 *     __security_check_cookie @ 0x1C0094880 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1C00950D0 (_guard_dispatch_icall_nop.c)
 *     memset @ 0x1C0095440 (memset.c)
 *     InetFormatLocalSockAddrAtDispatchLevel @ 0x1C00EE5E0 (InetFormatLocalSockAddrAtDispatchLevel.c)
 *     McTemplateK0qbqp @ 0x1C011477C (McTemplateK0qbqp.c)
 *     UdpCheckAndDeplumbWakePattern @ 0x1C0114CD0 (UdpCheckAndDeplumbWakePattern.c)
 */

__int64 __fastcall UdpBindEndpointInspectComplete(__int64 a1, int a2)
{
  __int64 v2; // rdi
  char v5; // r15
  __int16 v6; // r12
  KIRQL v7; // bp
  __int64 v8; // rax
  int v9; // ecx
  ADDRESS_FAMILY v10; // bx
  __int16 v11; // r9
  __int64 v12; // r8
  UCHAR v13; // al
  __int64 v14; // rdx
  int v15; // ecx
  PERESOURCE *CompartmentContext; // rax
  __int64 v17; // rdx
  __int64 v18; // rbp
  __int64 v19; // rbx
  __int64 v20; // rax
  __int64 v21; // rcx
  __int64 v22; // rdx
  _QWORD *v23; // rdx
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+40h] [rbp-98h] BYREF
  _QWORD v26[6]; // [rsp+58h] [rbp-80h] BYREF
  GUID v27; // [rsp+88h] [rbp-50h] BYREF

  v2 = *(_QWORD *)(a1 + 8);
  v5 = 0;
  v6 = 0;
  KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)v2, &LockHandle);
  while ( *(_DWORD *)(v2 + 8) )
    ;
  if ( a2 < 0 )
  {
    v15 = *(_DWORD *)(v2 + 20);
    if ( (v15 & 1) != 0 )
    {
      v6 = *(_WORD *)(v2 + 120);
      v15 &= ~1u;
      *(_DWORD *)(v2 + 20) = v15;
      v5 = 1;
    }
    *(_QWORD *)(v2 + 104) = *(_QWORD *)(v2 + 32);
    *(_DWORD *)(v2 + 20) = v15 & 0xFFFFFFDF;
    *(_QWORD *)(v2 + 96) = 0LL;
    *(_WORD *)(v2 + 124) = 0;
    *(_WORD *)(v2 + 120) = 0;
  }
  else
  {
    *(_QWORD *)(a1 + 40) = *(_QWORD *)(v2 + 32);
    *(_QWORD *)(a1 + 32) = 0LL;
    if ( (Microsoft_Windows_TCPIPEnableBits & 8) != 0 )
    {
      v7 = KfRaiseIrql(2u);
      if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1 && (Microsoft_Windows_TCPIPEnableBits & 8) != 0 )
      {
        v8 = *(_QWORD *)(v2 + 32);
        v9 = (*(_DWORD *)(v2 + 20) >> 5) & 1;
        if ( v9 )
          v10 = 23;
        else
          v10 = *(_WORD *)(v8 + 24);
        v11 = *(_WORD *)(v2 + 120);
        v12 = *(_QWORD *)(v2 + 96);
        *(_QWORD *)v27.Data4 = 0LL;
        *(_QWORD *)&v27.Data1 = v2;
        InetFormatLocalSockAddrAtDispatchLevel(v8, (unsigned __int8)v9, v12, v11);
        v13 = SOCKADDR_SIZE(v10);
        McTemplateK0qbqp(&MICROSOFT_TCPIP_PROVIDER_Context, &UDP_BIND_ENDPOINT_COMPLETE, &v27, v13, v14, 0, v2);
      }
      KeLowerIrql(v7);
    }
  }
  KeReleaseInStackQueuedSpinLock(&LockHandle);
  KeReleaseSemaphore((PRKSEMAPHORE)(v2 + 280), 0, 1, 0);
  if ( v5 )
  {
    CompartmentContext = (PERESOURCE *)InetGetCompartmentContext(UdpCompartmentSet, **(_DWORD **)(v2 + 72));
    InetReleasePort(*CompartmentContext, v6, v2 + 112, 0LL);
    UdpCheckAndDeplumbWakePattern(v2);
  }
  (*(void (__fastcall **)(_QWORD, _QWORD, _QWORD))(a1 + 16))(*(_QWORD *)(a1 + 24), (unsigned int)a2, 0LL);
  v18 = *(_QWORD *)(a1 + 32);
  if ( v18 )
  {
    v19 = *(_QWORD *)(a1 + 40);
    memset(v26, 0, sizeof(v26));
    v26[0] = *(_QWORD *)(v19 + 40);
    v20 = *(_QWORD *)(v19 + 48);
    v26[3] = v18;
    (*(void (__fastcall **)(_QWORD *))(v20 + 184))(v26);
  }
  v21 = *(_QWORD *)(a1 + 40);
  if ( v21 && v21 != *(_QWORD *)(v2 + 32) )
    InetDereferenceAf(v21, v17);
  v22 = *(_QWORD *)(a1 + 8);
  if ( _InterlockedExchangeAdd((volatile signed __int32 *)(v22 + 16), 0xFFFFFFFF) == 1 )
  {
    v23 = (_QWORD *)(v22 + 160);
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
