/*
 * XREFs of TcpBindEndpointInspectComplete @ 0x1C0047AE0
 * Callers:
 *     TcpBindEndpointRequestInspectComplete @ 0x1C0047CE0 (TcpBindEndpointRequestInspectComplete.c)
 * Callees:
 *     TcpCleanupEndpointWorkQueueRoutine @ 0x1C0060910 (TcpCleanupEndpointWorkQueueRoutine.c)
 *     _InetDereferenceAf @ 0x1C006B99C (_InetDereferenceAf.c)
 *     InetGetCompartmentContext @ 0x1C0078634 (InetGetCompartmentContext.c)
 *     SOCKADDR_SIZE @ 0x1C00790E0 (SOCKADDR_SIZE.c)
 *     InetReleasePort @ 0x1C008ADE4 (InetReleasePort.c)
 *     __security_check_cookie @ 0x1C0094880 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1C00950D0 (_guard_dispatch_icall_nop.c)
 *     memset @ 0x1C0095440 (memset.c)
 *     InetFormatLocalSockAddrAtDispatchLevel @ 0x1C00EE5E0 (InetFormatLocalSockAddrAtDispatchLevel.c)
 *     McTemplateK0phqp @ 0x1C00F11E8 (McTemplateK0phqp.c)
 *     McTemplateK0qbq @ 0x1C00F1DA8 (McTemplateK0qbq.c)
 *     TcpCheckAndDeplumbWakePattern @ 0x1C0111E4C (TcpCheckAndDeplumbWakePattern.c)
 */

__int64 __fastcall TcpBindEndpointInspectComplete(__int64 a1, int a2)
{
  __int64 v2; // rdi
  char v5; // r15
  __int16 v6; // bx
  __int64 v7; // r14
  __int64 v8; // rcx
  __int64 v9; // rcx
  __int64 v11; // rcx
  int v12; // eax
  ADDRESS_FAMILY v13; // r14
  __int64 v14; // r9
  __int64 v15; // r8
  UCHAR v16; // al
  __int64 v17; // rdx
  int v18; // ecx
  PERESOURCE *CompartmentContext; // rax
  __int64 v20; // rbx
  __int64 v21; // rax
  _QWORD *v22; // rdx
  KIRQL NewIrql; // [rsp+40h] [rbp-39h]
  _QWORD v24[6]; // [rsp+48h] [rbp-31h] BYREF
  _QWORD v25[2]; // [rsp+78h] [rbp-1h] BYREF
  _QWORD v26[2]; // [rsp+88h] [rbp+Fh] BYREF

  v2 = *(_QWORD *)(a1 + 8);
  v5 = 0;
  v6 = 0;
  NewIrql = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)v2);
  if ( a2 < 0 )
  {
    v18 = *(_DWORD *)(v2 + 12);
    if ( (v18 & 1) != 0 )
    {
      v6 = *(_WORD *)(v2 + 106);
      v18 &= ~1u;
      v5 = 1;
      *(_DWORD *)(v2 + 12) = v18;
    }
    *(_QWORD *)(v2 + 96) = *(_QWORD *)(v2 + 24);
    *(_DWORD *)(v2 + 12) = v18 & 0xFFFFFFF7;
    *(_QWORD *)(v2 + 88) = 0LL;
    *(_DWORD *)(v2 + 104) = 0;
  }
  else
  {
    *(_QWORD *)(a1 + 40) = *(_QWORD *)(v2 + 24);
    *(_QWORD *)(a1 + 32) = 0LL;
    if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1 && (Microsoft_Windows_TCPIPEnableBits & 8) != 0 )
    {
      v11 = *(_QWORD *)(v2 + 24);
      v12 = (*(_DWORD *)(v2 + 12) >> 3) & 1;
      if ( v12 )
        v13 = 23;
      else
        v13 = *(_WORD *)(v11 + 24);
      v14 = *(unsigned __int16 *)(v2 + 106);
      v15 = *(_QWORD *)(v2 + 88);
      v25[1] = 0LL;
      v25[0] = v2;
      InetFormatLocalSockAddrAtDispatchLevel(v11, (unsigned __int8)v12, v15, v14);
      v16 = SOCKADDR_SIZE(v13);
      McTemplateK0qbq(
        (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
        (unsigned int)&TCP_BIND_ENDPOINT_COMPLETE,
        (unsigned int)v25,
        v16,
        v17,
        0);
    }
  }
  KeReleaseSpinLock((PKSPIN_LOCK)v2, NewIrql);
  KeReleaseSemaphore((PRKSEMAPHORE)(v2 + 232), 0, 1, 0);
  if ( v5 )
  {
    _InterlockedDecrement(&TcpBoundEndpointCount);
    CompartmentContext = (PERESOURCE *)InetGetCompartmentContext(TcpCompartmentSet, **(unsigned int **)(v2 + 80));
    InetReleasePort(*CompartmentContext);
    if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1 && (dword_1C01E9F14 & 0x8000) != 0 )
    {
      v26[1] = 0LL;
      v26[0] = v2;
      McTemplateK0phqp(
        (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
        (unsigned int)&TCP_RELEASE_PORT,
        (unsigned int)v26,
        v2,
        __ROR2__(v6, 8),
        0,
        0);
    }
    TcpCheckAndDeplumbWakePattern(
      *(_QWORD *)(v2 + 24),
      *(_QWORD *)(v2 + 96),
      *(_QWORD *)(v2 + 88),
      *(unsigned __int16 *)(v2 + 106),
      *(_DWORD *)(v2 + 264),
      *(_DWORD *)(v2 + 268),
      v2 + 144);
    *(_QWORD *)(v2 + 264) = 0LL;
  }
  (*(void (__fastcall **)(_QWORD, _QWORD, _QWORD))(a1 + 16))(*(_QWORD *)(a1 + 24), (unsigned int)a2, 0LL);
  v7 = *(_QWORD *)(a1 + 32);
  if ( v7 )
  {
    v20 = *(_QWORD *)(a1 + 40);
    memset(v24, 0, sizeof(v24));
    v24[0] = *(_QWORD *)(v20 + 40);
    v21 = *(_QWORD *)(v20 + 48);
    v24[3] = v7;
    (*(void (__fastcall **)(_QWORD *))(v21 + 184))(v24);
  }
  v8 = *(_QWORD *)(a1 + 40);
  if ( v8 && v8 != *(_QWORD *)(v2 + 24) )
    InetDereferenceAf(v8);
  v9 = *(_QWORD *)(a1 + 8);
  if ( !*(_DWORD *)(v9 + 8) )
    KeBugCheck(0x1Cu);
  if ( _InterlockedExchangeAdd((volatile signed __int32 *)(v9 + 8), 0xFFFFFFFF) == 1 )
  {
    v22 = (_QWORD *)(v9 + 120);
    if ( KeGetCurrentIrql() )
    {
      NetioInsertWorkQueue(&TcpCleanupEndpointWorkQueue, v22);
    }
    else
    {
      *v22 = 0LL;
      TcpCleanupEndpointWorkQueueRoutine(v9 + 120);
    }
  }
  return FsbFree(a1);
}
