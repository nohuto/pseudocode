/*
 * XREFs of TcpCreateListener @ 0x1C0046D44
 * Callers:
 *     TcpTlProviderListen @ 0x1C0046D30 (TcpTlProviderListen.c)
 * Callees:
 *     TcpCreateListenerWorkQueueRoutine @ 0x1C0047240 (TcpCreateListenerWorkQueueRoutine.c)
 *     InetInitializeSs @ 0x1C00484E8 (InetInitializeSs.c)
 *     _InetDereferenceAf @ 0x1C005E1F0 (_InetDereferenceAf.c)
 *     InetFindAndReferenceAf @ 0x1C005E550 (InetFindAndReferenceAf.c)
 *     InetGetProcessTag @ 0x1C00913C0 (InetGetProcessTag.c)
 *     InetGetClientProcess @ 0x1C009147C (InetGetClientProcess.c)
 *     SOCKADDR_SIZE @ 0x1C009B200 (SOCKADDR_SIZE.c)
 *     TcpCloseListener @ 0x1C00AA1AC (TcpCloseListener.c)
 *     TcpCloseEndpoint @ 0x1C00B23B8 (TcpCloseEndpoint.c)
 *     __security_check_cookie @ 0x1C00E2880 (__security_check_cookie.c)
 *     McTemplateK0pqbr1qqqqx @ 0x1C00E3008 (McTemplateK0pqbr1qqqqx.c)
 *     memmove @ 0x1C00E5840 (memmove.c)
 *     memset @ 0x1C00E5B80 (memset.c)
 *     TcpipEtwTransferActivity @ 0x1C012FB4C (TcpipEtwTransferActivity.c)
 *     EtwEx_tidActivityInfo @ 0x1C013617C (EtwEx_tidActivityInfo.c)
 *     TcpInitializeOptions @ 0x1C014B618 (TcpInitializeOptions.c)
 */

__int64 __fastcall TcpCreateListener(__int64 a1, __int64 a2)
{
  int v2; // ebp
  __int64 v5; // rsi
  char v6; // bp
  __int64 v7; // r15
  __int64 v9; // r8
  char *PoolWithTag; // rax
  char *v11; // rdi
  ADDRESS_FAMILY **v12; // r12
  struct _KPROCESS *v13; // rdi
  char ProcessId; // bl
  UCHAR v15; // al
  char v16; // dl
  __int64 v17; // rcx
  __int64 v18; // rcx
  void *ClientProcess; // rax
  __int64 v20; // rdx
  __int64 v21; // r8
  void *v22; // rcx
  void *v23; // rbx
  _WORD *v24; // rax
  UCHAR v25; // al
  const void *v26; // rdx
  void *v27; // rcx
  __int64 v28; // rax
  _QWORD *v29; // rdx
  _QWORD v30[2]; // [rsp+60h] [rbp-68h] BYREF
  _QWORD v31[2]; // [rsp+70h] [rbp-58h] BYREF

  v2 = *(_DWORD *)(a2 + 16);
  if ( v2 >= 0 )
  {
    v12 = (ADDRESS_FAMILY **)(a2 + 64);
    v5 = 0LL;
    v6 = 0;
    v7 = InetFindAndReferenceAf(&TcpInetTransport, **(unsigned __int16 **)(a2 + 64));
    if ( !v7 )
    {
      v13 = *(struct _KPROCESS **)(a2 + 40);
      if ( !v13 )
        v13 = (struct _KPROCESS *)((__int64 (*)(void))InetGetClientProcess)();
      if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1 && (byte_1C0206F34 & 4) != 0 )
      {
        v30[0] = *(_QWORD *)(a2 + 32);
        v30[1] = 0LL;
        ProcessId = (unsigned __int8)PsGetProcessId(v13);
        PsGetProcessStartKey(v13);
        v15 = SOCKADDR_SIZE(**v12);
        McTemplateK0pqbr1qqqqx(
          (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
          (unsigned int)&TCP_LISTENER_ACTIVATION_FAILED_AF,
          (unsigned int)v30,
          0,
          v15,
          (__int64)v12,
          0,
          ProcessId,
          0,
          0,
          v16);
      }
      return 3221266451LL;
    }
  }
  else
  {
    v5 = *(_QWORD *)(a2 + 24);
    v6 = v2 & 1;
    v7 = *(_QWORD *)(v5 + 24);
    if ( (*(_BYTE *)(v5 + 181) & 8) != 0 )
      return 3221225659LL;
    v9 = *(_QWORD *)(v7 + 16);
    if ( (_InterlockedExchangeAdd64(
            (volatile signed __int64 *)(*(_QWORD *)v9
                                      + (unsigned int)(*(_DWORD *)(v9 + 16)
                                                     * (HIDWORD(KeGetPcr()[1].LockArray) % *(_DWORD *)(v9 + 20)))),
            2uLL) & 1) != 0 )
      _InterlockedExchangeAdd64((volatile signed __int64 *)(v9 + 24), 2uLL);
  }
  PoolWithTag = (char *)ExAllocatePoolWithTag((POOL_TYPE)512, 0x138uLL, 0x4C706354u);
  v11 = PoolWithTag;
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
  memset(PoolWithTag, 0, 0x138uLL);
  if ( !RtlCreateHashTable((PRTL_DYNAMIC_HASH_TABLE *)v11 + 26, 6u, 0) )
  {
    InetDereferenceAf(v7);
    if ( v5 && !v6 )
      TcpCloseEndpoint((PKSPIN_LOCK)v5);
    ExFreePoolWithTag(v11, 0);
    return 3221225495LL;
  }
  if ( Microsoft_Windows_Networking_CorrelationEnabled )
  {
    v31[0] = v11;
    v31[1] = 0LL;
    EtwEx_tidActivityInfo(v17, &ActivityStart, v31);
  }
  KeInitializeSpinLock((PKSPIN_LOCK)v11 + 1);
  *((_DWORD *)v11 + 4) = 0;
  ExInitializeRundownProtection((PEX_RUNDOWN_REF)v11);
  *((_DWORD *)v11 + 6) = 1;
  *((_QWORD *)v11 + 5) = v7;
  *((_QWORD *)v11 + 13) = v7;
  *((_QWORD *)v11 + 4) = a1;
  _InterlockedIncrement((volatile signed __int32 *)(a1 + 16));
  *((_QWORD *)v11 + 24) = *(_QWORD *)(a2 + 88);
  *((_QWORD *)v11 + 25) = *(_QWORD *)(a2 + 72);
  if ( v5 )
  {
    v22 = *(void **)(v5 + 32);
    *((_QWORD *)v11 + 6) = v22;
    ObfReferenceObject(v22);
    *((_QWORD *)v11 + 9) = *(_QWORD *)(v5 + 64);
    *((_QWORD *)v11 + 8) = *(_QWORD *)(v5 + 56);
    *(_OWORD *)(v11 + 216) = *(_OWORD *)(v5 + 144);
    *(_OWORD *)(v11 + 232) = *(_OWORD *)(v5 + 160);
    *((_QWORD *)v11 + 31) = *(_QWORD *)(v5 + 176);
    InetInitializeSs(v11 + 256, *(_QWORD *)(v5 + 24), v5 + 184);
    if ( !Microsoft_Windows_Networking_CorrelationEnabled )
      goto LABEL_33;
    v21 = 8LL;
    v20 = v5;
  }
  else
  {
    ClientProcess = *(void **)(a2 + 40);
    if ( !ClientProcess )
      ClientProcess = (void *)InetGetClientProcess(v18);
    *((_QWORD *)v11 + 6) = ClientProcess;
    ObfReferenceObject(ClientProcess);
    *((_QWORD *)v11 + 9) = InetGetProcessTag(*(_QWORD *)(a2 + 40), *(_QWORD *)(a2 + 48));
    *((_QWORD *)v11 + 8) = MEMORY[0xFFFFF78000000014];
    TcpInitializeOptions(v7, v11 + 216);
    InetInitializeSs(v11 + 256, 0LL, 0LL);
    if ( !Microsoft_Windows_Networking_CorrelationEnabled )
      goto LABEL_33;
    v20 = *(_QWORD *)(a2 + 32);
    if ( !v20 )
      goto LABEL_33;
    v21 = 7LL;
  }
  TcpipEtwTransferActivity(v11, v20, v21);
LABEL_33:
  if ( v5 && (*(_DWORD *)(v5 + 12) & 1) != 0 )
  {
    v23 = 0LL;
  }
  else
  {
    v24 = ExAllocatePoolWithTag((POOL_TYPE)512, 0x1CuLL, 0x534C6354u);
    v23 = v24;
    if ( !v24 )
    {
      if ( v5 && !v6 )
        TcpCloseEndpoint((PKSPIN_LOCK)v5);
      TcpCloseListener(v11, 0LL);
      return 3221225495LL;
    }
    *v24 = **(_WORD **)(a2 + 64);
    v25 = SOCKADDR_SIZE(**(_WORD **)(a2 + 64));
    memmove(v23, v26, v25);
  }
  *((_QWORD *)v11 + 17) = *(_QWORD *)a2;
  *((_QWORD *)v11 + 18) = *(_QWORD *)(a2 + 8);
  v11[160] = v6;
  *((_QWORD *)v11 + 19) = v5;
  if ( v5 )
    _InterlockedIncrement((volatile signed __int32 *)(v5 + 8));
  v27 = *(void **)(a2 + 48);
  *((_QWORD *)v11 + 21) = v27;
  if ( v27 )
    ObfReferenceObject(v27);
  *((_QWORD *)v11 + 23) = v23;
  if ( v5 )
    v28 = *(_QWORD *)(v5 + 48);
  else
    v28 = *(_QWORD *)(a2 + 56);
  *((_QWORD *)v11 + 7) = v28;
  v29 = v11 + 128;
  if ( KeGetCurrentIrql() )
  {
    NetioInsertWorkQueue(&TcpCreateListenerWorkQueue, v29);
  }
  else
  {
    *v29 = 0LL;
    TcpCreateListenerWorkQueueRoutine(v11 + 128);
  }
  return 259LL;
}
