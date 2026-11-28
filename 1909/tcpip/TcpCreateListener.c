/*
 * XREFs of TcpCreateListener @ 0x1C007FAB4
 * Callers:
 *     TcpTlProviderListen @ 0x1C007FAA0 (TcpTlProviderListen.c)
 * Callees:
 *     InetGetProcessTag @ 0x1C0022E34 (InetGetProcessTag.c)
 *     CarAcquireCacheAwareReference @ 0x1C0064B44 (CarAcquireCacheAwareReference.c)
 *     InetGetClientProcess @ 0x1C00668A4 (InetGetClientProcess.c)
 *     TcpCreateListenerWorkQueueRoutine @ 0x1C007FF50 (TcpCreateListenerWorkQueueRoutine.c)
 *     InetInitializeSs @ 0x1C0081360 (InetInitializeSs.c)
 *     TcpipTraceActivityIDStart @ 0x1C00813E4 (TcpipTraceActivityIDStart.c)
 *     _InetDereferenceAf @ 0x1C00816B0 (_InetDereferenceAf.c)
 *     SOCKADDR_SIZE @ 0x1C00863C0 (SOCKADDR_SIZE.c)
 *     InetFindAndReferenceAf @ 0x1C008ECDC (InetFindAndReferenceAf.c)
 *     TcpCloseListener @ 0x1C009176C (TcpCloseListener.c)
 *     TcpCloseEndpoint @ 0x1C0094514 (TcpCloseEndpoint.c)
 *     __security_check_cookie @ 0x1C00D6130 (__security_check_cookie.c)
 *     McTemplateK0pqbr1qqqqx @ 0x1C00D6694 (McTemplateK0pqbr1qqqqx.c)
 *     memmove @ 0x1C00D7180 (memmove.c)
 *     memset @ 0x1C00D74C0 (memset.c)
 *     TcpipEtwTransferActivity @ 0x1C0131D9C (TcpipEtwTransferActivity.c)
 *     TcpInitializeOptions @ 0x1C014E0B8 (TcpInitializeOptions.c)
 */

__int64 __fastcall TcpCreateListener(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  int v4; // ebp
  __int64 v7; // rdi
  char v8; // bp
  __int64 v9; // r13
  char *PoolWithTag; // rax
  char *v12; // rsi
  ADDRESS_FAMILY **v13; // rsi
  __int64 v14; // rdx
  __int64 v15; // rcx
  __int64 v16; // r8
  __int64 v17; // r9
  struct _KPROCESS *ClientProcess; // rdi
  __int64 v19; // rcx
  char ProcessId; // bl
  UCHAR v21; // al
  char v22; // dl
  __int64 v23; // rdx
  __int64 v24; // rcx
  __int64 v25; // r8
  __int64 v26; // r9
  void *v27; // rax
  __int64 v28; // rdx
  __int64 v29; // r8
  void *v30; // rcx
  void *v31; // rbx
  _WORD *v32; // rax
  UCHAR v33; // al
  const void *v34; // rdx
  void *v35; // rcx
  __int64 v36; // rax
  _QWORD *v37; // rdx
  _QWORD v38[2]; // [rsp+60h] [rbp-48h] BYREF

  v4 = *(_DWORD *)(a2 + 16);
  if ( v4 >= 0 )
  {
    v13 = (ADDRESS_FAMILY **)(a2 + 64);
    v7 = 0LL;
    v8 = 0;
    v9 = InetFindAndReferenceAf(&TcpInetTransport, **(unsigned __int16 **)(a2 + 64), a3, a4);
    if ( !v9 )
    {
      ClientProcess = *(struct _KPROCESS **)(a2 + 40);
      if ( !ClientProcess )
        ClientProcess = (struct _KPROCESS *)InetGetClientProcess(v15, v14, v16, v17);
      if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1 && (byte_1C020ACB4 & 4) != 0 )
      {
        v19 = *(_QWORD *)(a2 + 32);
        v38[1] = 0LL;
        v38[0] = v19;
        ProcessId = (unsigned __int8)PsGetProcessId(ClientProcess);
        PsGetProcessStartKey(ClientProcess);
        v21 = SOCKADDR_SIZE(**v13);
        McTemplateK0pqbr1qqqqx(
          (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
          (unsigned int)&TCP_LISTENER_ACTIVATION_FAILED_AF,
          (unsigned int)v38,
          0,
          v21,
          (__int64)v13,
          0,
          ProcessId,
          0,
          0,
          v22);
      }
      return 3221266451LL;
    }
  }
  else
  {
    v7 = *(_QWORD *)(a2 + 24);
    v8 = v4 & 1;
    v9 = *(_QWORD *)(v7 + 24);
    if ( (*(_BYTE *)(v7 + 189) & 8) != 0 )
      return 3221225659LL;
    CarAcquireCacheAwareReference(*(_QWORD *)(v9 + 16), 1);
  }
  PoolWithTag = (char *)ExAllocatePoolWithTag((POOL_TYPE)512, 0x140uLL, 0x4C706354u);
  v12 = PoolWithTag;
  if ( !PoolWithTag )
  {
    InetDereferenceAf(v9);
    if ( v7 )
    {
      if ( !v8 )
        TcpCloseEndpoint((PKSPIN_LOCK)v7);
    }
    return 3221225495LL;
  }
  memset(PoolWithTag, 0, 0x140uLL);
  if ( !RtlCreateHashTable((PRTL_DYNAMIC_HASH_TABLE *)v12 + 27, 6u, 0) )
  {
    InetDereferenceAf(v9);
    if ( v7 && !v8 )
      TcpCloseEndpoint((PKSPIN_LOCK)v7);
    ExFreePoolWithTag(v12, 0);
    return 3221225495LL;
  }
  TcpipTraceActivityIDStart(v12, 3LL);
  KeInitializeSpinLock((PKSPIN_LOCK)v12 + 1);
  *((_DWORD *)v12 + 4) = 0;
  ExInitializeRundownProtection((PEX_RUNDOWN_REF)v12);
  *((_DWORD *)v12 + 6) = 1;
  *((_QWORD *)v12 + 5) = v9;
  *((_QWORD *)v12 + 13) = v9;
  *((_QWORD *)v12 + 4) = a1;
  _InterlockedIncrement((volatile signed __int32 *)(a1 + 16));
  *((_QWORD *)v12 + 25) = *(_QWORD *)(a2 + 88);
  *((_QWORD *)v12 + 26) = *(_QWORD *)(a2 + 72);
  if ( v7 )
  {
    v30 = *(void **)(v7 + 32);
    *((_QWORD *)v12 + 6) = v30;
    ObfReferenceObject(v30);
    *((_QWORD *)v12 + 9) = *(_QWORD *)(v7 + 64);
    *((_QWORD *)v12 + 8) = *(_QWORD *)(v7 + 56);
    *((_OWORD *)v12 + 14) = *(_OWORD *)(v7 + 152);
    *((_OWORD *)v12 + 15) = *(_OWORD *)(v7 + 168);
    *((_QWORD *)v12 + 32) = *(_QWORD *)(v7 + 184);
    InetInitializeSs(v12 + 264, *(_QWORD *)(v7 + 24), v7 + 192);
    if ( !Microsoft_Windows_Networking_CorrelationEnabled )
      goto LABEL_30;
    v29 = 8LL;
    v28 = v7;
  }
  else
  {
    v27 = *(void **)(a2 + 40);
    if ( !v27 )
      v27 = (void *)InetGetClientProcess(v24, v23, v25, v26);
    *((_QWORD *)v12 + 6) = v27;
    ObfReferenceObject(v27);
    *((_QWORD *)v12 + 9) = InetGetProcessTag(*(struct _KPROCESS **)(a2 + 40), *(struct _KTHREAD **)(a2 + 48));
    *((_QWORD *)v12 + 8) = MEMORY[0xFFFFF78000000014];
    TcpInitializeOptions(v9, v12 + 224);
    InetInitializeSs(v12 + 264, 0LL, 0LL);
    if ( !Microsoft_Windows_Networking_CorrelationEnabled )
      goto LABEL_30;
    v28 = *(_QWORD *)(a2 + 32);
    if ( !v28 )
      goto LABEL_30;
    v29 = 7LL;
  }
  TcpipEtwTransferActivity(v12, v28, v29);
LABEL_30:
  if ( v7 && (*(_DWORD *)(v7 + 12) & 1) != 0 )
  {
    v31 = 0LL;
  }
  else
  {
    v32 = ExAllocatePoolWithTag((POOL_TYPE)512, 0x1CuLL, 0x534C6354u);
    v31 = v32;
    if ( !v32 )
    {
      if ( v7 && !v8 )
        TcpCloseEndpoint((PKSPIN_LOCK)v7);
      TcpCloseListener(v12, 0LL);
      return 3221225495LL;
    }
    *v32 = **(_WORD **)(a2 + 64);
    v33 = SOCKADDR_SIZE(**(_WORD **)(a2 + 64));
    memmove(v31, v34, v33);
  }
  *((_QWORD *)v12 + 18) = *(_QWORD *)a2;
  *((_QWORD *)v12 + 19) = *(_QWORD *)(a2 + 8);
  v12[168] = v8;
  *((_QWORD *)v12 + 20) = v7;
  if ( v7 )
    _InterlockedIncrement((volatile signed __int32 *)(v7 + 8));
  v35 = *(void **)(a2 + 48);
  *((_QWORD *)v12 + 22) = v35;
  if ( v35 )
    ObfReferenceObject(v35);
  *((_QWORD *)v12 + 24) = v31;
  if ( v7 )
    v36 = *(_QWORD *)(v7 + 48);
  else
    v36 = *(_QWORD *)(a2 + 56);
  *((_QWORD *)v12 + 7) = v36;
  v37 = v12 + 136;
  if ( KeGetCurrentIrql() )
  {
    NetioInsertWorkQueue(&TcpCreateListenerWorkQueue, v37);
  }
  else
  {
    *v37 = 0LL;
    TcpCreateListenerWorkQueueRoutine(v12 + 136);
  }
  return 259LL;
}
