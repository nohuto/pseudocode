/*
 * XREFs of TcpCreateListenerInspectComplete @ 0x1C00052D0
 * Callers:
 *     TcpCreateListenerWorkQueueRoutine @ 0x1C0004CB0 (TcpCreateListenerWorkQueueRoutine.c)
 * Callees:
 *     TcpPortPropertyLocateEntry @ 0x1C00054BC (TcpPortPropertyLocateEntry.c)
 *     TcpCleanupEndpointWorkQueueRoutine @ 0x1C0060910 (TcpCleanupEndpointWorkQueueRoutine.c)
 *     InetGetCompartmentContext @ 0x1C0078634 (InetGetCompartmentContext.c)
 *     SOCKADDR_SIZE @ 0x1C00790E0 (SOCKADDR_SIZE.c)
 *     TcpCloseEndpoint @ 0x1C0087880 (TcpCloseEndpoint.c)
 *     TcpCloseListener @ 0x1C008A9AC (TcpCloseListener.c)
 *     TcpCleanupListenerWorkQueueRoutine @ 0x1C008AC10 (TcpCleanupListenerWorkQueueRoutine.c)
 *     __security_check_cookie @ 0x1C0094880 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1C00950D0 (_guard_dispatch_icall_nop.c)
 *     InetFormatLocalSockAddrAtDispatchLevel @ 0x1C00EE5E0 (InetFormatLocalSockAddrAtDispatchLevel.c)
 *     McTemplateK0phqp @ 0x1C00F11E8 (McTemplateK0phqp.c)
 *     McTemplateK0pqbqqqq @ 0x1C00FC32C (McTemplateK0pqbqqqq.c)
 *     InetReplacePortEndpoint @ 0x1C01A62CC (InetReplacePortEndpoint.c)
 */

__int64 __fastcall TcpCreateListenerInspectComplete(__int64 a1, int a2)
{
  char v2; // r15
  __int64 v4; // r14
  void *v5; // rcx
  bool v7; // si
  __int16 v8; // ax
  KIRQL v9; // r15
  __int64 Entry; // rax
  int v11; // ebx
  __int64 result; // rax
  _QWORD *v13; // rdx
  KIRQL v14; // al
  int v15; // r15d
  ADDRESS_FAMILY v16; // r12
  unsigned __int8 ProcessId; // al
  __int64 v18; // r9
  __int64 v19; // rdx
  __int64 v20; // r8
  char v21; // bl
  __int64 v22; // rcx
  UCHAR v23; // al
  __int64 v24; // r8
  _QWORD *v25; // rdx
  __int64 v26; // rcx
  __int64 v27; // rdx
  _QWORD *CompartmentContext; // rax
  char v29; // cl
  __int64 v30; // [rsp+30h] [rbp-69h]
  char v31; // [rsp+50h] [rbp-49h]
  KIRQL v32; // [rsp+51h] [rbp-48h]
  _WORD v33[2]; // [rsp+54h] [rbp-45h] BYREF
  int v34; // [rsp+58h] [rbp-41h]
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+60h] [rbp-39h] BYREF
  struct _KLOCK_QUEUE_HANDLE v36; // [rsp+78h] [rbp-21h] BYREF
  _QWORD v37[2]; // [rsp+90h] [rbp-9h] BYREF
  _QWORD v38[2]; // [rsp+A0h] [rbp+7h] BYREF

  v2 = *(_BYTE *)(a1 + 160);
  v4 = *(_QWORD *)(a1 + 152);
  v5 = *(void **)(a1 + 184);
  v31 = v2;
  if ( v5 )
    ExFreePoolWithTag(v5, 0);
  if ( a2 < 0 )
  {
    if ( *(_BYTE *)(a1 + 296) )
    {
      v26 = *(_QWORD *)(a1 + 80);
      v27 = *(_QWORD *)(a1 + 304);
      *(_QWORD *)(a1 + 304) = *(_QWORD *)(v26 + 608);
      *(_QWORD *)(v26 + 608) = v27;
      *(_QWORD *)(v26 + 320) = 0LL;
      *(_QWORD *)(*(_QWORD *)(a1 + 152) + 72LL) = *(_QWORD *)(a1 + 80);
      *(_QWORD *)(a1 + 80) = 0LL;
    }
    if ( *(_BYTE *)(a1 + 161) )
    {
      CompartmentContext = (_QWORD *)InetGetCompartmentContext(TcpCompartmentSet, **(unsigned int **)(a1 + 88));
      InetReplacePortEndpoint(*CompartmentContext, *(unsigned __int16 *)(a1 + 114), a1 + 120, v4 + 112, 1);
      if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1 && (dword_1C01E9F14 & 0x8000) != 0 )
      {
        v29 = __ROR2__(*(_WORD *)(a1 + 114), 8);
        v38[1] = 0LL;
        v30 = *(_QWORD *)(a1 + 152);
        v38[0] = a1;
        McTemplateK0phqp(
          (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
          (unsigned int)&TCP_REPLACE_PORT,
          (unsigned int)v38,
          a1,
          v29,
          0,
          v30);
      }
      *(_DWORD *)(*(_QWORD *)(a1 + 152) + 12LL) |= 1u;
      *(_DWORD *)(a1 + 28) &= ~1u;
    }
    (*(void (__fastcall **)(_QWORD, _QWORD, _QWORD, _QWORD))(a1 + 136))(
      *(_QWORD *)(a1 + 144),
      (unsigned int)a2,
      0LL,
      0LL);
    result = TcpCloseListener(a1, 0LL);
  }
  else
  {
    KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)(a1 + 8), &LockHandle);
    while ( *(_DWORD *)(a1 + 16) )
      ;
    *(_DWORD *)(a1 + 28) |= 2u;
    v7 = 1;
    _InterlockedAdd((volatile signed __int32 *)(a1 + 24), 1u);
    if ( (dword_1C01E9F14 & 4) != 0 )
    {
      v14 = KfRaiseIrql(2u);
      v32 = v14;
      if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1 && (dword_1C01E9F14 & 4) != 0 )
      {
        v15 = (*(_DWORD *)(a1 + 28) >> 3) & 1;
        if ( v15 )
          v16 = 23;
        else
          v16 = *(_WORD *)(*(_QWORD *)(a1 + 40) + 24LL);
        ProcessId = (unsigned __int8)PsGetProcessId(*(PEPROCESS *)(a1 + 48));
        v18 = *(unsigned __int16 *)(a1 + 114);
        LOBYTE(v19) = v15;
        v20 = *(_QWORD *)(a1 + 96);
        v21 = ProcessId;
        v22 = *(_QWORD *)(a1 + 40);
        v37[1] = 0LL;
        v37[0] = a1;
        InetFormatLocalSockAddrAtDispatchLevel(v22, v19, v20, v18);
        v23 = SOCKADDR_SIZE(v16);
        McTemplateK0pqbqqqq(
          (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
          (unsigned int)&TCP_LISTENER_ACTIVATED,
          (unsigned int)v37,
          a1,
          v23,
          v24,
          0,
          v21,
          0,
          0);
        v14 = v32;
      }
      KeLowerIrql(v14);
    }
    KeReleaseInStackQueuedSpinLock(&LockHandle);
    _InterlockedAdd(&TcpListenerCount, 1u);
    (*(void (__fastcall **)(_QWORD, _QWORD, __int64, __int64 (__fastcall **)()))(a1 + 136))(
      *(_QWORD *)(a1 + 144),
      0LL,
      a1,
      TcpTlProviderListenDispatch);
    KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)(a1 + 8), &LockHandle);
    while ( *(_DWORD *)(a1 + 16) )
      ;
    v8 = *(_WORD *)(a1 + 114);
    *(_DWORD *)(a1 + 28) |= 4u;
    v33[0] = v8;
    v33[1] = 1;
    v9 = KfRaiseIrql(2u);
    _InterlockedAdd(&dword_1C01E9F78, 1u);
    if ( !KeTestSpinLock(&SpinLock) )
    {
      _InterlockedDecrement(&dword_1C01E9F78);
      KeAcquireInStackQueuedSpinLockAtDpcLevel(&SpinLock, &v36);
      _InterlockedAdd(&dword_1C01E9F78, 1u);
      KeReleaseInStackQueuedSpinLockFromDpcLevel(&v36);
    }
    Entry = TcpPortPropertyLocateEntry(v33, 0LL);
    if ( Entry )
    {
      v11 = 0;
      v34 = *(_DWORD *)(Entry + 20);
    }
    else
    {
      v11 = -1073741275;
    }
    _InterlockedDecrement(&dword_1C01E9F78);
    KeLowerIrql(v9);
    if ( v11 >= 0 )
      v7 = v34 != 0;
    *(_DWORD *)(a1 + 28) = *(_DWORD *)(a1 + 28) & 0xFFFFFFEF | (16 * v7);
    KeReleaseInStackQueuedSpinLock(&LockHandle);
    if ( !*(_DWORD *)(a1 + 24) )
      KeBugCheck(0x1Cu);
    result = (unsigned int)_InterlockedExchangeAdd((volatile signed __int32 *)(a1 + 24), 0xFFFFFFFF);
    if ( (_DWORD)result == 1 )
    {
      v25 = (_QWORD *)(a1 + 128);
      if ( KeGetCurrentIrql() )
      {
        result = NetioInsertWorkQueue(&TcpCleanupListenerWorkQueue, v25);
      }
      else
      {
        *v25 = 0LL;
        result = TcpCleanupListenerWorkQueueRoutine(a1 + 128);
      }
    }
    v2 = v31;
  }
  if ( v4 )
  {
    if ( !v2 )
      TcpCloseEndpoint((PKSPIN_LOCK)v4);
    if ( !*(_DWORD *)(v4 + 8) )
      KeBugCheck(0x1Cu);
    result = (unsigned int)_InterlockedExchangeAdd((volatile signed __int32 *)(v4 + 8), 0xFFFFFFFF);
    if ( (_DWORD)result == 1 )
    {
      v13 = (_QWORD *)(v4 + 120);
      if ( KeGetCurrentIrql() )
      {
        return NetioInsertWorkQueue(&TcpCleanupEndpointWorkQueue, v13);
      }
      else
      {
        *v13 = 0LL;
        return TcpCleanupEndpointWorkQueueRoutine(v4 + 120);
      }
    }
  }
  return result;
}
