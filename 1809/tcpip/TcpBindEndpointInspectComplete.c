/*
 * XREFs of TcpBindEndpointInspectComplete @ 0x1C0049650
 * Callers:
 *     TcpBindEndpointRequestInspectComplete @ 0x1C0048FC0 (TcpBindEndpointRequestInspectComplete.c)
 * Callees:
 *     InetReleasePort @ 0x1C0040E04 (InetReleasePort.c)
 *     TcpCleanupEndpointWorkQueueRoutine @ 0x1C0048570 (TcpCleanupEndpointWorkQueueRoutine.c)
 *     _InetDereferenceAf @ 0x1C005E1F0 (_InetDereferenceAf.c)
 *     InetGetCompartmentContext @ 0x1C0096C1C (InetGetCompartmentContext.c)
 *     SOCKADDR_SIZE @ 0x1C009B200 (SOCKADDR_SIZE.c)
 *     TcpCheckAndDeplumbWakePattern @ 0x1C00DA210 (TcpCheckAndDeplumbWakePattern.c)
 *     __security_check_cookie @ 0x1C00E2880 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1C00E5800 (_guard_dispatch_icall_nop.c)
 *     memset @ 0x1C00E5B80 (memset.c)
 *     InetFormatLocalSockAddrAtDispatchLevel @ 0x1C0133CC8 (InetFormatLocalSockAddrAtDispatchLevel.c)
 *     McTemplateK0phqp @ 0x1C013633C (McTemplateK0phqp.c)
 *     McTemplateK0qbr0q @ 0x1C01370B4 (McTemplateK0qbr0q.c)
 */

__int64 __fastcall TcpBindEndpointInspectComplete(__int64 a1, int a2)
{
  __int64 v2; // rdi
  char v5; // r15
  __int16 v6; // bx
  __int64 v7; // r12
  __int64 v8; // r8
  __int64 v9; // r14
  __int64 v10; // rcx
  __int64 v11; // rcx
  _QWORD *v13; // rdx
  __int64 v14; // rcx
  int v15; // eax
  ADDRESS_FAMILY v16; // r14
  __int64 v17; // r9
  __int64 v18; // r8
  UCHAR v19; // al
  __int64 v20; // rdx
  int v21; // ecx
  PERESOURCE *CompartmentContext; // rax
  __int64 v23; // rbx
  __int64 v24; // rax
  KIRQL NewIrql; // [rsp+40h] [rbp-39h]
  _QWORD v26[6]; // [rsp+48h] [rbp-31h] BYREF
  _QWORD v27[2]; // [rsp+78h] [rbp-1h] BYREF
  _QWORD v28[2]; // [rsp+88h] [rbp+Fh] BYREF

  v2 = *(_QWORD *)(a1 + 8);
  v5 = 0;
  v6 = 0;
  v7 = 0LL;
  NewIrql = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)v2);
  if ( a2 < 0 )
  {
    v21 = *(_DWORD *)(v2 + 12);
    if ( (v21 & 1) != 0 )
    {
      v6 = *(_WORD *)(v2 + 106);
      v21 &= ~1u;
      v7 = *(_QWORD *)(v2 + 88);
      v5 = 1;
      *(_DWORD *)(v2 + 12) = v21;
    }
    *(_QWORD *)(v2 + 96) = *(_QWORD *)(v2 + 24);
    *(_DWORD *)(v2 + 12) = v21 & 0xFFFFFFF7;
    *(_QWORD *)(v2 + 88) = 0LL;
    *(_DWORD *)(v2 + 104) = 0;
  }
  else
  {
    *(_QWORD *)(a1 + 40) = *(_QWORD *)(v2 + 24);
    *(_QWORD *)(a1 + 32) = 0LL;
    if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1 && (Microsoft_Windows_TCPIPEnableBits & 8) != 0 )
    {
      v14 = *(_QWORD *)(v2 + 24);
      v15 = *(_DWORD *)(v2 + 12) & 8;
      if ( v15 )
        v16 = 23;
      else
        v16 = *(_WORD *)(v14 + 24);
      v17 = *(unsigned __int16 *)(v2 + 106);
      v18 = *(_QWORD *)(v2 + 88);
      v27[1] = 0LL;
      v27[0] = v2;
      InetFormatLocalSockAddrAtDispatchLevel(v14, v15 != 0, v18, v17);
      v19 = SOCKADDR_SIZE(v16);
      McTemplateK0qbr0q(
        (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
        (unsigned int)&TCP_BIND_ENDPOINT_COMPLETE,
        (unsigned int)v27,
        v19,
        v20,
        0);
    }
  }
  KeReleaseSpinLock((PKSPIN_LOCK)v2, NewIrql);
  KeReleaseSemaphore((PRKSEMAPHORE)(v2 + 232), 0, 1, 0);
  if ( v5 )
  {
    _InterlockedDecrement(&TcpBoundEndpointCount);
    CompartmentContext = (PERESOURCE *)InetGetCompartmentContext(TcpCompartmentSet, **(unsigned int **)(v2 + 80));
    InetReleasePort(*CompartmentContext, v6, v2 + 112, v7);
    if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1 && byte_1C0206F35 < 0 )
    {
      v28[1] = 0LL;
      v28[0] = v2;
      McTemplateK0phqp(
        (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
        (unsigned int)&TCP_RELEASE_PORT,
        (unsigned int)v28,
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
      v2 + 144);
  }
  (*(void (__fastcall **)(_QWORD, _QWORD, _QWORD))(a1 + 16))(*(_QWORD *)(a1 + 24), (unsigned int)a2, 0LL);
  v9 = *(_QWORD *)(a1 + 32);
  if ( v9 )
  {
    v23 = *(_QWORD *)(a1 + 40);
    memset(v26, 0, sizeof(v26));
    v26[0] = *(_QWORD *)(v23 + 40);
    v24 = *(_QWORD *)(v23 + 48);
    v26[3] = v9;
    (*(void (__fastcall **)(_QWORD *))(v24 + 160))(v26);
  }
  v10 = *(_QWORD *)(a1 + 40);
  if ( v10 && v10 != *(_QWORD *)(v2 + 24) )
    InetDereferenceAf(v10);
  v11 = *(_QWORD *)(a1 + 8);
  if ( !*(_DWORD *)(v11 + 8) )
    KeBugCheck(0x1Cu);
  if ( _InterlockedExchangeAdd((volatile signed __int32 *)(v11 + 8), 0xFFFFFFFF) == 1 )
  {
    v13 = (_QWORD *)(v11 + 120);
    if ( KeGetCurrentIrql() )
    {
      NetioInsertWorkQueue(&TcpCleanupEndpointWorkQueue, v13);
    }
    else
    {
      *v13 = 0LL;
      TcpCleanupEndpointWorkQueueRoutine((_QWORD *)(v11 + 120), (__int64)v13, v8);
    }
  }
  return FsbFree(a1);
}
