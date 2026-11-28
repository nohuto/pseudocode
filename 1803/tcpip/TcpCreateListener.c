/*
 * XREFs of TcpCreateListener @ 0x1C0004A44
 * Callers:
 *     TcpTlProviderListen @ 0x1C0004A30 (TcpTlProviderListen.c)
 * Callees:
 *     TcpCreateListenerWorkQueueRoutine @ 0x1C0004CB0 (TcpCreateListenerWorkQueueRoutine.c)
 *     InetInitializeSs @ 0x1C0005504 (InetInitializeSs.c)
 *     InetGetProcessTag @ 0x1C005F698 (InetGetProcessTag.c)
 *     _InetDereferenceAf @ 0x1C006B99C (_InetDereferenceAf.c)
 *     InetFindAndReferenceAf @ 0x1C006C60C (InetFindAndReferenceAf.c)
 *     SOCKADDR_SIZE @ 0x1C00790E0 (SOCKADDR_SIZE.c)
 *     InetGetClientProcess @ 0x1C007A000 (InetGetClientProcess.c)
 *     TcpCloseEndpoint @ 0x1C0087880 (TcpCloseEndpoint.c)
 *     TcpCloseListener @ 0x1C008A9AC (TcpCloseListener.c)
 *     __security_check_cookie @ 0x1C0094880 (__security_check_cookie.c)
 *     memmove @ 0x1C0095100 (memmove.c)
 *     memset @ 0x1C0095440 (memset.c)
 *     TcpipEtwTransferActivity @ 0x1C00E89D8 (TcpipEtwTransferActivity.c)
 *     EtwEx_tidActivityInfo @ 0x1C00F1030 (EtwEx_tidActivityInfo.c)
 *     McTemplateK0pqbqqqq @ 0x1C00FC32C (McTemplateK0pqbqqqq.c)
 *     TcpInitializeOptions @ 0x1C01120A4 (TcpInitializeOptions.c)
 */

__int64 __fastcall TcpCreateListener(__int64 a1, __int64 a2)
{
  int v2; // ebp
  __int64 v5; // rsi
  char v6; // bp
  __int64 v7; // r15
  __int64 v8; // r8
  char *PoolWithTag; // rax
  char *v10; // rdi
  __int64 v11; // rcx
  void *v12; // rcx
  void *v13; // rbx
  void *v14; // rcx
  __int64 v15; // rax
  _QWORD *v16; // rdx
  ADDRESS_FAMILY **v18; // rbx
  struct _KPROCESS *v19; // rax
  UCHAR v20; // al
  char v21; // r8
  void *ClientProcess; // rax
  __int64 v23; // rdx
  __int64 v24; // r8
  _WORD *v25; // rax
  UCHAR v26; // al
  const void *v27; // rdx
  _QWORD v28[2]; // [rsp+50h] [rbp-58h] BYREF
  _QWORD v29[2]; // [rsp+60h] [rbp-48h] BYREF

  v2 = *(_DWORD *)(a2 + 16);
  if ( v2 < 0 )
  {
    v5 = *(_QWORD *)(a2 + 24);
    v6 = v2 & 1;
    v7 = *(_QWORD *)(v5 + 24);
    if ( (*(_BYTE *)(v5 + 181) & 8) != 0 )
      return 3221225659LL;
    v8 = *(_QWORD *)(v7 + 16);
    if ( (_InterlockedExchangeAdd64(
            (volatile signed __int64 *)(*(_QWORD *)v8
                                      + (unsigned int)(*(_DWORD *)(v8 + 16)
                                                     * (HIDWORD(KeGetPcr()[1].LockArray) % *(_DWORD *)(v8 + 20)))),
            2uLL) & 1) != 0 )
      _InterlockedExchangeAdd64((volatile signed __int64 *)(v8 + 24), 2uLL);
LABEL_5:
    PoolWithTag = (char *)ExAllocatePoolWithTag((POOL_TYPE)512, 0x140uLL, 0x4C706354u);
    v10 = PoolWithTag;
    if ( !PoolWithTag )
    {
      InetDereferenceAf(v7);
      if ( v5 && !v6 )
        TcpCloseEndpoint((PKSPIN_LOCK)v5);
      return 3221225495LL;
    }
    memset(PoolWithTag, 0, 0x140uLL);
    if ( !RtlCreateHashTable((PRTL_DYNAMIC_HASH_TABLE *)v10 + 26, 6u, 0) )
    {
      InetDereferenceAf(v7);
      if ( v5 && !v6 )
        TcpCloseEndpoint((PKSPIN_LOCK)v5);
      ExFreePoolWithTag(v10, 0);
      return 3221225495LL;
    }
    if ( Microsoft_Windows_Networking_CorrelationEnabled )
    {
      v29[0] = v10;
      v29[1] = 0LL;
      EtwEx_tidActivityInfo(v11, &ActivityStart, v29);
    }
    KeInitializeSpinLock((PKSPIN_LOCK)v10 + 1);
    *((_DWORD *)v10 + 4) = 0;
    ExInitializeRundownProtection((PEX_RUNDOWN_REF)v10);
    *((_DWORD *)v10 + 6) = 1;
    *((_QWORD *)v10 + 5) = v7;
    *((_QWORD *)v10 + 13) = v7;
    *((_QWORD *)v10 + 4) = a1;
    _InterlockedIncrement((volatile signed __int32 *)(a1 + 16));
    *((_QWORD *)v10 + 24) = *(_QWORD *)(a2 + 88);
    *((_QWORD *)v10 + 25) = *(_QWORD *)(a2 + 72);
    if ( v5 )
    {
      v12 = *(void **)(v5 + 32);
      *((_QWORD *)v10 + 6) = v12;
      ObfReferenceObject(v12);
      *((_QWORD *)v10 + 9) = *(_QWORD *)(v5 + 64);
      *((_QWORD *)v10 + 8) = *(_QWORD *)(v5 + 56);
      *(_OWORD *)(v10 + 216) = *(_OWORD *)(v5 + 144);
      *(_OWORD *)(v10 + 232) = *(_OWORD *)(v5 + 160);
      *((_QWORD *)v10 + 31) = *(_QWORD *)(v5 + 176);
      InetInitializeSs(v10 + 256, *(_QWORD *)(v5 + 24), v5 + 184);
      if ( !Microsoft_Windows_Networking_CorrelationEnabled )
        goto LABEL_11;
      v24 = 8LL;
      v23 = v5;
    }
    else
    {
      ClientProcess = *(void **)(a2 + 40);
      if ( !ClientProcess )
        ClientProcess = (void *)InetGetClientProcess();
      *((_QWORD *)v10 + 6) = ClientProcess;
      ObfReferenceObject(ClientProcess);
      *((_QWORD *)v10 + 9) = InetGetProcessTag(*(_QWORD *)(a2 + 40), *(_QWORD *)(a2 + 48));
      *((_QWORD *)v10 + 8) = MEMORY[0xFFFFF78000000014];
      TcpInitializeOptions(v7, v10 + 216);
      InetInitializeSs(v10 + 256, 0LL, 0LL);
      if ( !Microsoft_Windows_Networking_CorrelationEnabled )
        goto LABEL_11;
      v23 = *(_QWORD *)(a2 + 32);
      if ( !v23 )
        goto LABEL_11;
      v24 = 7LL;
    }
    TcpipEtwTransferActivity(v10, v23, v24);
LABEL_11:
    if ( v5 && (*(_DWORD *)(v5 + 12) & 1) != 0 )
    {
      v13 = 0LL;
LABEL_14:
      *((_QWORD *)v10 + 17) = *(_QWORD *)a2;
      *((_QWORD *)v10 + 18) = *(_QWORD *)(a2 + 8);
      v10[160] = v6;
      *((_QWORD *)v10 + 19) = v5;
      if ( v5 )
        _InterlockedIncrement((volatile signed __int32 *)(v5 + 8));
      v14 = *(void **)(a2 + 48);
      *((_QWORD *)v10 + 21) = v14;
      if ( v14 )
        ObfReferenceObject(v14);
      *((_QWORD *)v10 + 23) = v13;
      if ( v5 )
        v15 = *(_QWORD *)(v5 + 48);
      else
        v15 = *(_QWORD *)(a2 + 56);
      *((_QWORD *)v10 + 7) = v15;
      v16 = v10 + 128;
      if ( KeGetCurrentIrql() )
      {
        NetioInsertWorkQueue(&TcpCreateListenerWorkQueue, v16);
      }
      else
      {
        *v16 = 0LL;
        TcpCreateListenerWorkQueueRoutine(v10 + 128);
      }
      return 259LL;
    }
    v25 = ExAllocatePoolWithTag((POOL_TYPE)512, 0x1CuLL, 0x534C6354u);
    v13 = v25;
    if ( v25 )
    {
      *v25 = **(_WORD **)(a2 + 64);
      v26 = SOCKADDR_SIZE(**(_WORD **)(a2 + 64));
      memmove(v13, v27, v26);
      goto LABEL_14;
    }
    if ( v5 && !v6 )
      TcpCloseEndpoint((PKSPIN_LOCK)v5);
    TcpCloseListener(v10, 0LL);
    return 3221225495LL;
  }
  v18 = (ADDRESS_FAMILY **)(a2 + 64);
  v5 = 0LL;
  v6 = 0;
  v7 = InetFindAndReferenceAf(&TcpInetTransport, **(unsigned __int16 **)(a2 + 64));
  if ( v7 )
    goto LABEL_5;
  v19 = *(struct _KPROCESS **)(a2 + 40);
  if ( !v19 )
    v19 = (struct _KPROCESS *)InetGetClientProcess();
  if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1 && (dword_1C01E9F14 & 4) != 0 )
  {
    v28[1] = 0LL;
    v28[0] = *(_QWORD *)(a2 + 32);
    PsGetProcessId(v19);
    v20 = SOCKADDR_SIZE(**v18);
    McTemplateK0pqbqqqq(
      (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
      (unsigned int)&TCP_LISTENER_ACTIVATION_FAILED_AF,
      (unsigned int)v28,
      0,
      v20,
      (__int64)v18,
      0,
      v21,
      0,
      0);
  }
  return 3221266451LL;
}
