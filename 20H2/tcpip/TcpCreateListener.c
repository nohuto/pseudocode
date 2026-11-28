/*
 * XREFs of TcpCreateListener @ 0x1C00044F4
 * Callers:
 *     TcpTlProviderListen @ 0x1C00043D0 (TcpTlProviderListen.c)
 * Callees:
 *     TcpipTraceActivityIDStart @ 0x1C00043E8 (TcpipTraceActivityIDStart.c)
 *     InetInitializeSs @ 0x1C0004424 (InetInitializeSs.c)
 *     TcpCreateListenerWorkQueueRoutine @ 0x1C0004750 (TcpCreateListenerWorkQueueRoutine.c)
 *     InetGetProcessTag @ 0x1C0019874 (InetGetProcessTag.c)
 *     InetFindAndReferenceAf @ 0x1C002F574 (InetFindAndReferenceAf.c)
 *     _InetDereferenceAf @ 0x1C0030160 (_InetDereferenceAf.c)
 *     CarAcquireCacheAwareReference @ 0x1C0084D78 (CarAcquireCacheAwareReference.c)
 *     SOCKADDR_SIZE @ 0x1C0088000 (SOCKADDR_SIZE.c)
 *     InetGetClientProcess @ 0x1C008842C (InetGetClientProcess.c)
 *     TcpCloseEndpoint @ 0x1C0095F7C (TcpCloseEndpoint.c)
 *     TcpCloseListener @ 0x1C009970C (TcpCloseListener.c)
 *     __security_check_cookie @ 0x1C00A4E90 (__security_check_cookie.c)
 *     memmove @ 0x1C00A8400 (memmove.c)
 *     memset @ 0x1C00A86C0 (memset.c)
 *     TcpipEtwTransferActivity @ 0x1C00EF814 (TcpipEtwTransferActivity.c)
 *     McTemplateK0pqbr1qqqqx_EtwWriteTransfer @ 0x1C010AFA0 (McTemplateK0pqbr1qqqqx_EtwWriteTransfer.c)
 *     TcpInitializeOptions @ 0x1C011AB70 (TcpInitializeOptions.c)
 */

__int64 __fastcall TcpCreateListener(__int64 a1, __int64 a2)
{
  int v2; // ebp
  __int64 v5; // rdi
  char v6; // bp
  __int64 v7; // r13
  PVOID PoolWithTag; // rax
  __int64 v9; // rsi
  void *v10; // rcx
  void *v11; // rbx
  void *v12; // rcx
  __int64 v13; // rax
  _QWORD *v14; // rdx
  ADDRESS_FAMILY **v16; // rsi
  struct _KPROCESS *v17; // rdi
  __int64 v18; // rcx
  char ProcessId; // bl
  UCHAR v20; // al
  char v21; // dl
  void *ClientProcess; // rax
  __int64 v23; // rdx
  __int64 v24; // r8
  _WORD *v25; // rax
  UCHAR v26; // al
  const void *v27; // rdx
  _QWORD v28[2]; // [rsp+60h] [rbp-48h] BYREF

  v2 = *(_DWORD *)(a2 + 16);
  if ( v2 < 0 )
  {
    v5 = *(_QWORD *)(a2 + 24);
    v6 = v2 & 1;
    v7 = *(_QWORD *)(v5 + 24);
    if ( (*(_BYTE *)(v5 + 197) & 8) != 0 )
      return 3221225659LL;
    CarAcquireCacheAwareReference(*(_QWORD *)(v7 + 16), 1LL);
LABEL_4:
    PoolWithTag = ExAllocatePoolWithTag((POOL_TYPE)512, 0x148uLL, 0x4C706354u);
    v9 = (__int64)PoolWithTag;
    if ( !PoolWithTag )
    {
      InetDereferenceAf(v7);
      if ( v5 && !v6 )
        TcpCloseEndpoint((PKSPIN_LOCK)v5);
      return 3221225495LL;
    }
    memset(PoolWithTag, 0, 0x148uLL);
    if ( !RtlCreateHashTable((PRTL_DYNAMIC_HASH_TABLE *)(v9 + 224), 6u, 0) )
    {
      InetDereferenceAf(v7);
      if ( v5 && !v6 )
        TcpCloseEndpoint((PKSPIN_LOCK)v5);
      ExFreePoolWithTag((PVOID)v9, 0);
      return 3221225495LL;
    }
    TcpipTraceActivityIDStart(v9);
    KeInitializeSpinLock((PKSPIN_LOCK)(v9 + 8));
    *(_DWORD *)(v9 + 16) = 0;
    ExInitializeRundownProtection((PEX_RUNDOWN_REF)v9);
    *(_DWORD *)(v9 + 24) = 1;
    *(_QWORD *)(v9 + 40) = v7;
    *(_QWORD *)(v9 + 104) = v7;
    *(_QWORD *)(v9 + 32) = a1;
    _InterlockedIncrement((volatile signed __int32 *)(a1 + 16));
    *(_QWORD *)(v9 + 208) = *(_QWORD *)(a2 + 88);
    *(_QWORD *)(v9 + 216) = *(_QWORD *)(a2 + 72);
    if ( v5 )
    {
      v10 = *(void **)(v5 + 32);
      *(_QWORD *)(v9 + 48) = v10;
      ObfReferenceObject(v10);
      *(_QWORD *)(v9 + 72) = *(_QWORD *)(v5 + 64);
      *(_QWORD *)(v9 + 64) = *(_QWORD *)(v5 + 56);
      *(_OWORD *)(v9 + 232) = *(_OWORD *)(v5 + 160);
      *(_OWORD *)(v9 + 248) = *(_OWORD *)(v5 + 176);
      *(_QWORD *)(v9 + 264) = *(_QWORD *)(v5 + 192);
      InetInitializeSs(v9 + 272, *(_QWORD *)(v5 + 24), v5 + 200);
      if ( !Microsoft_Windows_Networking_CorrelationEnabled )
        goto LABEL_8;
      v24 = 8LL;
      v23 = v5;
    }
    else
    {
      ClientProcess = *(void **)(a2 + 40);
      if ( !ClientProcess )
        ClientProcess = (void *)InetGetClientProcess();
      *(_QWORD *)(v9 + 48) = ClientProcess;
      ObfReferenceObject(ClientProcess);
      *(_QWORD *)(v9 + 72) = InetGetProcessTag(*(_QWORD *)(a2 + 40), *(_QWORD *)(a2 + 48));
      KeQuerySystemTimePrecise(v9 + 64);
      TcpInitializeOptions(v7, v9 + 232);
      InetInitializeSs(v9 + 272, 0LL, 0LL);
      if ( !Microsoft_Windows_Networking_CorrelationEnabled )
        goto LABEL_8;
      v23 = *(_QWORD *)(a2 + 32);
      if ( !v23 )
        goto LABEL_8;
      v24 = 7LL;
    }
    TcpipEtwTransferActivity(v9, v23, v24);
LABEL_8:
    if ( v5 && (*(_DWORD *)(v5 + 12) & 1) != 0 )
    {
      v11 = 0LL;
LABEL_11:
      *(_QWORD *)(v9 + 152) = *(_QWORD *)a2;
      *(_QWORD *)(v9 + 160) = *(_QWORD *)(a2 + 8);
      *(_BYTE *)(v9 + 176) = v6;
      *(_QWORD *)(v9 + 168) = v5;
      if ( v5 )
        _InterlockedIncrement((volatile signed __int32 *)(v5 + 8));
      v12 = *(void **)(a2 + 48);
      *(_QWORD *)(v9 + 184) = v12;
      if ( v12 )
        ObfReferenceObject(v12);
      *(_QWORD *)(v9 + 200) = v11;
      if ( v5 )
        v13 = *(_QWORD *)(v5 + 48);
      else
        v13 = *(_QWORD *)(a2 + 56);
      *(_QWORD *)(v9 + 56) = v13;
      v14 = (_QWORD *)(v9 + 144);
      if ( KeGetCurrentIrql() )
      {
        NetioInsertWorkQueue(&TcpCreateListenerWorkQueue, v14);
      }
      else
      {
        *v14 = 0LL;
        TcpCreateListenerWorkQueueRoutine(v9 + 144);
      }
      return 259LL;
    }
    v25 = ExAllocatePoolWithTag((POOL_TYPE)512, 0x1CuLL, 0x534C6354u);
    v11 = v25;
    if ( v25 )
    {
      *v25 = **(_WORD **)(a2 + 64);
      v26 = SOCKADDR_SIZE(**(_WORD **)(a2 + 64));
      memmove(v11, v27, v26);
      goto LABEL_11;
    }
    if ( v5 && !v6 )
      TcpCloseEndpoint((PKSPIN_LOCK)v5);
    TcpCloseListener(v9, 0LL);
    return 3221225495LL;
  }
  v16 = (ADDRESS_FAMILY **)(a2 + 64);
  v5 = 0LL;
  v6 = 0;
  v7 = InetFindAndReferenceAf(&TcpInetTransport, **(unsigned __int16 **)(a2 + 64));
  if ( v7 )
    goto LABEL_4;
  v17 = *(struct _KPROCESS **)(a2 + 40);
  if ( !v17 )
    v17 = (struct _KPROCESS *)InetGetClientProcess();
  if ( dword_1C0200D24 == 1 && (byte_1C0208D84 & 4) != 0 )
  {
    v18 = *(_QWORD *)(a2 + 32);
    v28[1] = 0LL;
    v28[0] = v18;
    ProcessId = (unsigned __int8)PsGetProcessId(v17);
    PsGetProcessStartKey(v17);
    v20 = SOCKADDR_SIZE(**v16);
    McTemplateK0pqbr1qqqqx_EtwWriteTransfer(
      (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
      (unsigned int)&TCP_LISTENER_ACTIVATION_FAILED_AF,
      (unsigned int)v28,
      0,
      v20,
      (__int64)v16,
      0,
      ProcessId,
      0,
      0,
      v21);
  }
  return 3221266451LL;
}
