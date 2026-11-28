/*
 * XREFs of TcpBindEndpointInspectComplete @ 0x1C0051380
 * Callers:
 *     TcpBindEndpointRequestInspectComplete @ 0x1C004FA10 (TcpBindEndpointRequestInspectComplete.c)
 * Callees:
 *     _InetDereferenceAf @ 0x1C002360C (_InetDereferenceAf.c)
 *     TcpCleanupEndpointWorkQueueRoutine @ 0x1C0047AA0 (TcpCleanupEndpointWorkQueueRoutine.c)
 *     InetFormatLocalSockAddrAtDispatchLevel @ 0x1C007DEF0 (InetFormatLocalSockAddrAtDispatchLevel.c)
 *     InetGetCompartmentContext @ 0x1C0080BD0 (InetGetCompartmentContext.c)
 *     SOCKADDR_SIZE @ 0x1C0081050 (SOCKADDR_SIZE.c)
 *     TcpCheckAndDeplumbWakePattern @ 0x1C00929A4 (TcpCheckAndDeplumbWakePattern.c)
 *     InetReleasePort @ 0x1C00929CC (InetReleasePort.c)
 *     __security_check_cookie @ 0x1C009DD80 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1C00A0050 (_guard_dispatch_icall_nop.c)
 *     McTemplateK0phqp_EtwWriteTransfer @ 0x1C00F3520 (McTemplateK0phqp_EtwWriteTransfer.c)
 *     McTemplateK0qbr0q_EtwWriteTransfer @ 0x1C0101284 (McTemplateK0qbr0q_EtwWriteTransfer.c)
 */

__int64 __fastcall TcpBindEndpointInspectComplete(__int64 a1, int a2)
{
  __int64 v2; // rbx
  char v5; // r15
  __int16 v6; // si
  __int64 v7; // rdx
  __int64 v8; // rdx
  __int64 v9; // rcx
  __int64 v10; // rcx
  _QWORD *v12; // rdx
  __int64 v13; // rcx
  int v14; // eax
  ADDRESS_FAMILY v15; // r14
  __int64 v16; // r9
  __int64 v17; // r8
  UCHAR v18; // al
  __int64 v19; // rdx
  int v20; // ecx
  PERESOURCE *CompartmentContext; // rax
  __int64 v22; // rcx
  __int64 v23; // rax
  KIRQL NewIrql; // [rsp+40h] [rbp-39h]
  __int64 v25; // [rsp+48h] [rbp-31h] BYREF
  __int128 v26; // [rsp+50h] [rbp-29h]
  __int64 v27; // [rsp+60h] [rbp-19h]
  __int128 v28; // [rsp+68h] [rbp-11h]
  __int64 v29; // [rsp+78h] [rbp-1h] BYREF
  __int64 v30; // [rsp+80h] [rbp+7h]
  _QWORD v31[2]; // [rsp+88h] [rbp+Fh] BYREF

  v2 = *(_QWORD *)(a1 + 8);
  v5 = 0;
  v6 = 0;
  NewIrql = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)v2);
  if ( a2 < 0 )
  {
    v20 = *(_DWORD *)(v2 + 12);
    if ( (v20 & 1) != 0 )
    {
      v6 = *(_WORD *)(v2 + 106);
      v5 = 1;
      v20 &= ~1u;
    }
    *(_QWORD *)(v2 + 96) = *(_QWORD *)(v2 + 24);
    *(_DWORD *)(v2 + 12) = v20 & 0xFFFFFFF7;
    *(_QWORD *)(v2 + 88) = 0LL;
    *(_DWORD *)(v2 + 104) = 0;
  }
  else
  {
    *(_QWORD *)(a1 + 40) = *(_QWORD *)(v2 + 24);
    *(_QWORD *)(a1 + 32) = 0LL;
    if ( dword_1C01FECA4 == 1 )
    {
      v30 = 0LL;
      if ( (Microsoft_Windows_TCPIPEnableBits & 8) != 0 )
      {
        v13 = *(_QWORD *)(v2 + 24);
        v14 = *(_DWORD *)(v2 + 12) & 8;
        if ( v14 )
          v15 = 23;
        else
          v15 = *(_WORD *)(v13 + 24);
        v30 = 0LL;
        v16 = *(unsigned __int16 *)(v2 + 106);
        v17 = *(_QWORD *)(v2 + 88);
        LOBYTE(v7) = v14 != 0;
        v29 = v2;
        InetFormatLocalSockAddrAtDispatchLevel(v13, v7, v17, v16);
        v18 = SOCKADDR_SIZE(v15);
        McTemplateK0qbr0q_EtwWriteTransfer(
          (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
          (unsigned int)&TCP_BIND_ENDPOINT_COMPLETE,
          (unsigned int)&v29,
          v18,
          v19,
          0);
      }
    }
  }
  KeReleaseSpinLock((PKSPIN_LOCK)v2, NewIrql);
  KeReleaseSemaphore((PRKSEMAPHORE)(v2 + 248), 0, 1, 0);
  if ( v5 )
  {
    _InterlockedDecrement(&TcpBoundEndpointCount);
    CompartmentContext = (PERESOURCE *)InetGetCompartmentContext(TcpCompartmentSet, **(unsigned int **)(v2 + 80));
    InetReleasePort(*CompartmentContext);
    if ( dword_1C01FECA4 == 1 && byte_1C0206D45 < 0 )
    {
      v31[1] = 0LL;
      v31[0] = v2;
      McTemplateK0phqp_EtwWriteTransfer(
        (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
        (unsigned int)&TCP_RELEASE_PORT,
        (unsigned int)v31,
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
      v2 + 160);
  }
  (*(void (__fastcall **)(_QWORD, _QWORD, _QWORD))(a1 + 16))(*(_QWORD *)(a1 + 24), (unsigned int)a2, 0LL);
  v8 = *(_QWORD *)(a1 + 32);
  if ( v8 )
  {
    v22 = *(_QWORD *)(a1 + 40);
    v27 = *(_QWORD *)(a1 + 32);
    v26 = 0LL;
    v25 = *(_QWORD *)(v22 + 40);
    v23 = *(_QWORD *)(v22 + 48);
    v28 = 0LL;
    (*(void (__fastcall **)(__int64 *))(v23 + 152))(&v25);
  }
  v9 = *(_QWORD *)(a1 + 40);
  if ( v9 && v9 != *(_QWORD *)(v2 + 24) )
    InetDereferenceAf(v9, v8);
  v10 = *(_QWORD *)(a1 + 8);
  if ( !*(_DWORD *)(v10 + 8) )
    KeBugCheck(0x1Cu);
  if ( _InterlockedExchangeAdd((volatile signed __int32 *)(v10 + 8), 0xFFFFFFFF) == 1 )
  {
    v12 = (_QWORD *)(v10 + 136);
    if ( KeGetCurrentIrql() )
    {
      NetioInsertWorkQueue(&TcpCleanupEndpointWorkQueue, v12);
    }
    else
    {
      *v12 = 0LL;
      TcpCleanupEndpointWorkQueueRoutine((_QWORD *)(v10 + 136));
    }
  }
  return FsbFree(a1);
}
