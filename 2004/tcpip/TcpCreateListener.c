/*
 * XREFs of TcpCreateListener @ 0x1C007F838
 * Callers:
 *     TcpTlProviderListen @ 0x1C007F820 (TcpTlProviderListen.c)
 * Callees:
 *     InetGetProcessTag @ 0x1C000F9D4 (InetGetProcessTag.c)
 *     InetFindAndReferenceAf @ 0x1C0022B24 (InetFindAndReferenceAf.c)
 *     _InetDereferenceAf @ 0x1C002360C (_InetDereferenceAf.c)
 *     TcpCreateListenerWorkQueueRoutine @ 0x1C0045E60 (TcpCreateListenerWorkQueueRoutine.c)
 *     CarAcquireCacheAwareReference @ 0x1C007C648 (CarAcquireCacheAwareReference.c)
 *     InetInitializeSs @ 0x1C007FA94 (InetInitializeSs.c)
 *     TcpipTraceActivityIDStart @ 0x1C007FB64 (TcpipTraceActivityIDStart.c)
 *     SOCKADDR_SIZE @ 0x1C0081050 (SOCKADDR_SIZE.c)
 *     InetGetClientProcess @ 0x1C0081710 (InetGetClientProcess.c)
 *     TcpCloseEndpoint @ 0x1C008EF8C (TcpCloseEndpoint.c)
 *     TcpCloseListener @ 0x1C009272C (TcpCloseListener.c)
 *     __security_check_cookie @ 0x1C009DD80 (__security_check_cookie.c)
 *     memmove @ 0x1C00A0080 (memmove.c)
 *     memset @ 0x1C00A0340 (memset.c)
 *     TcpipEtwTransferActivity @ 0x1C00EF004 (TcpipEtwTransferActivity.c)
 *     McTemplateK0pqbr1qqqqx_EtwWriteTransfer @ 0x1C010A740 (McTemplateK0pqbr1qqqqx_EtwWriteTransfer.c)
 *     TcpInitializeOptions @ 0x1C011A060 (TcpInitializeOptions.c)
 */

__int64 __fastcall TcpCreateListener(__int64 a1, __int64 a2)
{
  int v2; // ebp
  __int64 v5; // rdi
  char v6; // bp
  __int64 v7; // r13
  char *PoolWithTag; // rax
  __int64 v9; // rdx
  char *v10; // rsi
  __int64 v11; // rdx
  __int64 v12; // rdx
  __int64 v13; // rcx
  __int64 v14; // r8
  __int64 v15; // r9
  void *v16; // rcx
  void *v17; // rbx
  void *v18; // rcx
  __int64 v19; // rax
  _QWORD *v20; // rdx
  ADDRESS_FAMILY **v22; // rsi
  __int64 v23; // rdx
  __int64 v24; // rcx
  __int64 v25; // r8
  __int64 v26; // r9
  struct _KPROCESS *v27; // rdi
  __int64 v28; // rcx
  char ProcessId; // bl
  UCHAR v30; // al
  char v31; // dl
  void *ClientProcess; // rax
  __int64 v33; // rdx
  __int64 v34; // r8
  _WORD *v35; // rax
  UCHAR v36; // al
  const void *v37; // rdx
  _QWORD v38[2]; // [rsp+60h] [rbp-48h] BYREF

  v2 = *(_DWORD *)(a2 + 16);
  if ( v2 < 0 )
  {
    v5 = *(_QWORD *)(a2 + 24);
    v6 = v2 & 1;
    v7 = *(_QWORD *)(v5 + 24);
    if ( (*(_BYTE *)(v5 + 197) & 8) != 0 )
      return 3221225659LL;
    CarAcquireCacheAwareReference(*(_QWORD *)(v7 + 16), 1);
LABEL_4:
    PoolWithTag = (char *)ExAllocatePoolWithTag((POOL_TYPE)512, 0x148uLL, 0x4C706354u);
    v10 = PoolWithTag;
    if ( !PoolWithTag )
    {
      InetDereferenceAf(v7, v9);
      if ( v5 && !v6 )
        TcpCloseEndpoint((PKSPIN_LOCK)v5);
      return 3221225495LL;
    }
    memset(PoolWithTag, 0, 0x148uLL);
    if ( !RtlCreateHashTable((PRTL_DYNAMIC_HASH_TABLE *)v10 + 28, 6u, 0) )
    {
      InetDereferenceAf(v7, v11);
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
    *((_QWORD *)v10 + 26) = *(_QWORD *)(a2 + 88);
    *((_QWORD *)v10 + 27) = *(_QWORD *)(a2 + 72);
    if ( v5 )
    {
      v16 = *(void **)(v5 + 32);
      *((_QWORD *)v10 + 6) = v16;
      ObfReferenceObject(v16);
      *((_QWORD *)v10 + 9) = *(_QWORD *)(v5 + 64);
      *((_QWORD *)v10 + 8) = *(_QWORD *)(v5 + 56);
      *(_OWORD *)(v10 + 232) = *(_OWORD *)(v5 + 160);
      *(_OWORD *)(v10 + 248) = *(_OWORD *)(v5 + 176);
      *((_QWORD *)v10 + 33) = *(_QWORD *)(v5 + 192);
      InetInitializeSs(v10 + 272, *(_QWORD *)(v5 + 24), v5 + 200);
      if ( !Microsoft_Windows_Networking_CorrelationEnabled )
        goto LABEL_8;
      v34 = 8LL;
      v33 = v5;
    }
    else
    {
      ClientProcess = *(void **)(a2 + 40);
      if ( !ClientProcess )
        ClientProcess = (void *)InetGetClientProcess(v13, v12, v14, v15);
      *((_QWORD *)v10 + 6) = ClientProcess;
      ObfReferenceObject(ClientProcess);
      *((_QWORD *)v10 + 9) = InetGetProcessTag(*(_QWORD *)(a2 + 40), *(struct _KTHREAD **)(a2 + 48));
      KeQuerySystemTimePrecise(v10 + 64);
      TcpInitializeOptions(v7, v10 + 232);
      InetInitializeSs(v10 + 272, 0LL, 0LL);
      if ( !Microsoft_Windows_Networking_CorrelationEnabled )
        goto LABEL_8;
      v33 = *(_QWORD *)(a2 + 32);
      if ( !v33 )
        goto LABEL_8;
      v34 = 7LL;
    }
    TcpipEtwTransferActivity(v10, v33, v34);
LABEL_8:
    if ( v5 && (*(_DWORD *)(v5 + 12) & 1) != 0 )
    {
      v17 = 0LL;
LABEL_11:
      *((_QWORD *)v10 + 19) = *(_QWORD *)a2;
      *((_QWORD *)v10 + 20) = *(_QWORD *)(a2 + 8);
      v10[176] = v6;
      *((_QWORD *)v10 + 21) = v5;
      if ( v5 )
        _InterlockedIncrement((volatile signed __int32 *)(v5 + 8));
      v18 = *(void **)(a2 + 48);
      *((_QWORD *)v10 + 23) = v18;
      if ( v18 )
        ObfReferenceObject(v18);
      *((_QWORD *)v10 + 25) = v17;
      if ( v5 )
        v19 = *(_QWORD *)(v5 + 48);
      else
        v19 = *(_QWORD *)(a2 + 56);
      *((_QWORD *)v10 + 7) = v19;
      v20 = v10 + 144;
      if ( KeGetCurrentIrql() )
      {
        NetioInsertWorkQueue(&TcpCreateListenerWorkQueue, v20);
      }
      else
      {
        *v20 = 0LL;
        TcpCreateListenerWorkQueueRoutine((_QWORD *)v10 + 18);
      }
      return 259LL;
    }
    v35 = ExAllocatePoolWithTag((POOL_TYPE)512, 0x1CuLL, 0x534C6354u);
    v17 = v35;
    if ( v35 )
    {
      *v35 = **(_WORD **)(a2 + 64);
      v36 = SOCKADDR_SIZE(**(_WORD **)(a2 + 64));
      memmove(v17, v37, v36);
      goto LABEL_11;
    }
    if ( v5 && !v6 )
      TcpCloseEndpoint((PKSPIN_LOCK)v5);
    TcpCloseListener(v10, 0LL);
    return 3221225495LL;
  }
  v22 = (ADDRESS_FAMILY **)(a2 + 64);
  v5 = 0LL;
  v6 = 0;
  v7 = InetFindAndReferenceAf((__int64)&TcpInetTransport, **(_WORD **)(a2 + 64));
  if ( v7 )
    goto LABEL_4;
  v27 = *(struct _KPROCESS **)(a2 + 40);
  if ( !v27 )
    v27 = (struct _KPROCESS *)InetGetClientProcess(v24, v23, v25, v26);
  if ( dword_1C01FECA4 == 1 && (byte_1C0206D44 & 4) != 0 )
  {
    v28 = *(_QWORD *)(a2 + 32);
    v38[1] = 0LL;
    v38[0] = v28;
    ProcessId = (unsigned __int8)PsGetProcessId(v27);
    PsGetProcessStartKey(v27);
    v30 = SOCKADDR_SIZE(**v22);
    McTemplateK0pqbr1qqqqx_EtwWriteTransfer(
      (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
      (unsigned int)&TCP_LISTENER_ACTIVATION_FAILED_AF,
      (unsigned int)v38,
      0,
      v30,
      (__int64)v22,
      0,
      ProcessId,
      0,
      0,
      v31);
  }
  return 3221266451LL;
}
