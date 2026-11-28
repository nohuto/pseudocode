/*
 * XREFs of TcpCreateListener @ 0x1C007EB04
 * Callers:
 *     TcpTlProviderListen @ 0x1C007EAF0 (TcpTlProviderListen.c)
 * Callees:
 *     InetGetProcessTag @ 0x1C00134D4 (InetGetProcessTag.c)
 *     CarAcquireCacheAwareReference @ 0x1C003F814 (CarAcquireCacheAwareReference.c)
 *     TcpCreateListenerWorkQueueRoutine @ 0x1C007EFA0 (TcpCreateListenerWorkQueueRoutine.c)
 *     InetInitializeSs @ 0x1C00803B0 (InetInitializeSs.c)
 *     TcpipTraceActivityIDStart @ 0x1C0080434 (TcpipTraceActivityIDStart.c)
 *     _InetDereferenceAf @ 0x1C0080700 (_InetDereferenceAf.c)
 *     SOCKADDR_SIZE @ 0x1C00853D0 (SOCKADDR_SIZE.c)
 *     InetFindAndReferenceAf @ 0x1C008D60C (InetFindAndReferenceAf.c)
 *     TcpCloseListener @ 0x1C009009C (TcpCloseListener.c)
 *     TcpCloseEndpoint @ 0x1C0092E44 (TcpCloseEndpoint.c)
 *     InetGetClientProcess @ 0x1C00D376C (InetGetClientProcess.c)
 *     __security_check_cookie @ 0x1C00D3810 (__security_check_cookie.c)
 *     McTemplateK0pqbr1qqqqx @ 0x1C00D3D74 (McTemplateK0pqbr1qqqqx.c)
 *     memmove @ 0x1C00D4780 (memmove.c)
 *     memset @ 0x1C00D4AC0 (memset.c)
 *     TcpipEtwTransferActivity @ 0x1C013242C (TcpipEtwTransferActivity.c)
 *     TcpInitializeOptions @ 0x1C014E6E8 (TcpInitializeOptions.c)
 */

__int64 __fastcall TcpCreateListener(__int64 a1, __int64 a2)
{
  int v2; // ebp
  __int64 v5; // rdi
  char v6; // bp
  __int64 v7; // r13
  char *PoolWithTag; // rax
  char *v10; // rsi
  ADDRESS_FAMILY **v11; // rsi
  __int64 v12; // rdx
  __int64 v13; // rcx
  __int64 v14; // r8
  __int64 v15; // r9
  struct _KPROCESS *ClientProcess; // rdi
  __int64 v17; // rcx
  char ProcessId; // bl
  UCHAR v19; // al
  char v20; // dl
  __int64 v21; // rdx
  __int64 v22; // rcx
  __int64 v23; // r8
  __int64 v24; // r9
  void *v25; // rax
  __int64 v26; // rdx
  __int64 v27; // r8
  void *v28; // rcx
  void *v29; // rbx
  _WORD *v30; // rax
  UCHAR v31; // al
  const void *v32; // rdx
  void *v33; // rcx
  __int64 v34; // rax
  _QWORD *v35; // rdx
  _QWORD v36[2]; // [rsp+60h] [rbp-48h] BYREF

  v2 = *(_DWORD *)(a2 + 16);
  if ( v2 >= 0 )
  {
    v11 = (ADDRESS_FAMILY **)(a2 + 64);
    v5 = 0LL;
    v6 = 0;
    v7 = InetFindAndReferenceAf(&TcpInetTransport, **(unsigned __int16 **)(a2 + 64));
    if ( !v7 )
    {
      ClientProcess = *(struct _KPROCESS **)(a2 + 40);
      if ( !ClientProcess )
        ClientProcess = (struct _KPROCESS *)InetGetClientProcess(v13, v12, v14, v15);
      if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1 && (byte_1C020AC94 & 4) != 0 )
      {
        v17 = *(_QWORD *)(a2 + 32);
        v36[1] = 0LL;
        v36[0] = v17;
        ProcessId = (unsigned __int8)PsGetProcessId(ClientProcess);
        PsGetProcessSequenceNumber(ClientProcess);
        v19 = SOCKADDR_SIZE(**v11);
        McTemplateK0pqbr1qqqqx(
          (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
          (unsigned int)&TCP_LISTENER_ACTIVATION_FAILED_AF,
          (unsigned int)v36,
          0,
          v19,
          (__int64)v11,
          0,
          ProcessId,
          0,
          0,
          v20);
      }
      return 3221266451LL;
    }
  }
  else
  {
    v5 = *(_QWORD *)(a2 + 24);
    v6 = v2 & 1;
    v7 = *(_QWORD *)(v5 + 24);
    if ( (*(_BYTE *)(v5 + 189) & 8) != 0 )
      return 3221225659LL;
    CarAcquireCacheAwareReference(*(_QWORD *)(v7 + 16), 1);
  }
  PoolWithTag = (char *)ExAllocatePoolWithTag((POOL_TYPE)512, 0x140uLL, 0x4C706354u);
  v10 = PoolWithTag;
  if ( !PoolWithTag )
  {
    InetDereferenceAf(v7);
    if ( v5 )
    {
      if ( !v6 )
        TcpCloseEndpoint((PKSPIN_LOCK)v5);
    }
    return 3221225495LL;
  }
  memset(PoolWithTag, 0, 0x140uLL);
  if ( !RtlCreateHashTable((PRTL_DYNAMIC_HASH_TABLE *)v10 + 27, 6u, 0) )
  {
    InetDereferenceAf(v7);
    if ( v5 && !v6 )
      TcpCloseEndpoint((PKSPIN_LOCK)v5);
    ExFreePoolWithTag(v10, 0);
    return 3221225495LL;
  }
  TcpipTraceActivityIDStart(v10, 3LL);
  KeInitializeSpinLock((PKSPIN_LOCK)v10 + 1);
  *((_DWORD *)v10 + 4) = 0;
  ExInitializeRundownProtection((PEX_RUNDOWN_REF)v10);
  *((_DWORD *)v10 + 6) = 1;
  *((_QWORD *)v10 + 5) = v7;
  *((_QWORD *)v10 + 13) = v7;
  *((_QWORD *)v10 + 4) = a1;
  _InterlockedIncrement((volatile signed __int32 *)(a1 + 16));
  *((_QWORD *)v10 + 25) = *(_QWORD *)(a2 + 88);
  *((_QWORD *)v10 + 26) = *(_QWORD *)(a2 + 72);
  if ( v5 )
  {
    v28 = *(void **)(v5 + 32);
    *((_QWORD *)v10 + 6) = v28;
    ObfReferenceObject(v28);
    *((_QWORD *)v10 + 9) = *(_QWORD *)(v5 + 64);
    *((_QWORD *)v10 + 8) = *(_QWORD *)(v5 + 56);
    *((_OWORD *)v10 + 14) = *(_OWORD *)(v5 + 152);
    *((_OWORD *)v10 + 15) = *(_OWORD *)(v5 + 168);
    *((_QWORD *)v10 + 32) = *(_QWORD *)(v5 + 184);
    InetInitializeSs(v10 + 264, *(_QWORD *)(v5 + 24), v5 + 192);
    if ( !Microsoft_Windows_Networking_CorrelationEnabled )
      goto LABEL_30;
    v27 = 8LL;
    v26 = v5;
  }
  else
  {
    v25 = *(void **)(a2 + 40);
    if ( !v25 )
      v25 = (void *)InetGetClientProcess(v22, v21, v23, v24);
    *((_QWORD *)v10 + 6) = v25;
    ObfReferenceObject(v25);
    *((_QWORD *)v10 + 9) = InetGetProcessTag(*(struct _KPROCESS **)(a2 + 40), *(struct _KTHREAD **)(a2 + 48));
    *((_QWORD *)v10 + 8) = MEMORY[0xFFFFF78000000014];
    TcpInitializeOptions(v7, v10 + 224);
    InetInitializeSs(v10 + 264, 0LL, 0LL);
    if ( !Microsoft_Windows_Networking_CorrelationEnabled )
      goto LABEL_30;
    v26 = *(_QWORD *)(a2 + 32);
    if ( !v26 )
      goto LABEL_30;
    v27 = 7LL;
  }
  TcpipEtwTransferActivity(v10, v26, v27);
LABEL_30:
  if ( v5 && (*(_DWORD *)(v5 + 12) & 1) != 0 )
  {
    v29 = 0LL;
  }
  else
  {
    v30 = ExAllocatePoolWithTag((POOL_TYPE)512, 0x1CuLL, 0x534C6354u);
    v29 = v30;
    if ( !v30 )
    {
      if ( v5 && !v6 )
        TcpCloseEndpoint((PKSPIN_LOCK)v5);
      TcpCloseListener(v10, 0LL);
      return 3221225495LL;
    }
    *v30 = **(_WORD **)(a2 + 64);
    v31 = SOCKADDR_SIZE(**(_WORD **)(a2 + 64));
    memmove(v29, v32, v31);
  }
  *((_QWORD *)v10 + 18) = *(_QWORD *)a2;
  *((_QWORD *)v10 + 19) = *(_QWORD *)(a2 + 8);
  v10[168] = v6;
  *((_QWORD *)v10 + 20) = v5;
  if ( v5 )
    _InterlockedIncrement((volatile signed __int32 *)(v5 + 8));
  v33 = *(void **)(a2 + 48);
  *((_QWORD *)v10 + 22) = v33;
  if ( v33 )
    ObfReferenceObject(v33);
  *((_QWORD *)v10 + 24) = v29;
  if ( v5 )
    v34 = *(_QWORD *)(v5 + 48);
  else
    v34 = *(_QWORD *)(a2 + 56);
  *((_QWORD *)v10 + 7) = v34;
  v35 = v10 + 136;
  if ( KeGetCurrentIrql() )
  {
    NetioInsertWorkQueue(&TcpCreateListenerWorkQueue, v35);
  }
  else
  {
    *v35 = 0LL;
    TcpCreateListenerWorkQueueRoutine(v10 + 136);
  }
  return 259LL;
}
