/*
 * XREFs of TcpCreateListenerInspectComplete @ 0x1C0047FE0
 * Callers:
 *     TcpCreateListenerWorkQueueRoutine @ 0x1C0047240 (TcpCreateListenerWorkQueueRoutine.c)
 * Callees:
 *     TcpPortPropertyLocateEntry @ 0x1C00484A0 (TcpPortPropertyLocateEntry.c)
 *     TcpCleanupEndpointWorkQueueRoutine @ 0x1C0048570 (TcpCleanupEndpointWorkQueueRoutine.c)
 *     InetGetCompartmentContext @ 0x1C0096C1C (InetGetCompartmentContext.c)
 *     SOCKADDR_SIZE @ 0x1C009B200 (SOCKADDR_SIZE.c)
 *     TcpCloseListener @ 0x1C00AA1AC (TcpCloseListener.c)
 *     TcpCleanupListenerWorkQueueRoutine @ 0x1C00AA3C0 (TcpCleanupListenerWorkQueueRoutine.c)
 *     TcpCloseEndpoint @ 0x1C00B23B8 (TcpCloseEndpoint.c)
 *     __security_check_cookie @ 0x1C00E2880 (__security_check_cookie.c)
 *     McTemplateK0pqbr1qqqqx @ 0x1C00E3008 (McTemplateK0pqbr1qqqqx.c)
 *     _guard_dispatch_icall_nop @ 0x1C00E5800 (_guard_dispatch_icall_nop.c)
 *     InetFormatLocalSockAddrAtDispatchLevel @ 0x1C0133CC8 (InetFormatLocalSockAddrAtDispatchLevel.c)
 *     McTemplateK0phqp @ 0x1C013633C (McTemplateK0phqp.c)
 *     InetReplacePortEndpoint @ 0x1C01BC1EC (InetReplacePortEndpoint.c)
 */

__int64 __fastcall TcpCreateListenerInspectComplete(__int64 a1, int a2)
{
  char v2; // di
  __int64 v4; // r15
  void *v5; // rcx
  BOOL v7; // r14d
  KIRQL v8; // al
  int v9; // r12d
  unsigned __int8 ProcessId; // al
  __int64 v11; // rcx
  char v12; // di
  char ProcessStartKey; // bl
  __int64 v14; // rdx
  UCHAR v15; // al
  __int64 v16; // r8
  __int16 v17; // ax
  KIRQL v18; // di
  __int64 Entry; // rax
  int v20; // ebx
  __int64 result; // rax
  _QWORD *v22; // rdx
  __int64 v23; // rcx
  __int64 v24; // rdx
  _QWORD *CompartmentContext; // rax
  char v26; // cl
  _QWORD *v27; // rdx
  __int64 v28; // [rsp+30h] [rbp-79h]
  char v29; // [rsp+60h] [rbp-49h]
  KIRQL v30; // [rsp+61h] [rbp-48h]
  ADDRESS_FAMILY v31; // [rsp+64h] [rbp-45h]
  _WORD v32[2]; // [rsp+68h] [rbp-41h] BYREF
  int v33; // [rsp+6Ch] [rbp-3Dh]
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+70h] [rbp-39h] BYREF
  struct _KLOCK_QUEUE_HANDLE v35; // [rsp+88h] [rbp-21h] BYREF
  _QWORD v36[2]; // [rsp+A0h] [rbp-9h] BYREF
  _QWORD v37[2]; // [rsp+B0h] [rbp+7h] BYREF

  v2 = *(_BYTE *)(a1 + 160);
  v4 = *(_QWORD *)(a1 + 152);
  v5 = *(void **)(a1 + 184);
  v29 = v2;
  if ( v5 )
    ExFreePoolWithTag(v5, 0);
  if ( a2 < 0 )
  {
    if ( *(_BYTE *)(a1 + 296) )
    {
      v23 = *(_QWORD *)(a1 + 80);
      v24 = *(_QWORD *)(a1 + 304);
      *(_QWORD *)(a1 + 304) = *(_QWORD *)(v23 + 608);
      *(_QWORD *)(v23 + 608) = v24;
      *(_QWORD *)(v23 + 320) = 0LL;
      *(_QWORD *)(*(_QWORD *)(a1 + 152) + 72LL) = *(_QWORD *)(a1 + 80);
      *(_QWORD *)(a1 + 80) = 0LL;
    }
    if ( *(_BYTE *)(a1 + 161) )
    {
      CompartmentContext = (_QWORD *)InetGetCompartmentContext(TcpCompartmentSet, **(unsigned int **)(a1 + 88));
      InetReplacePortEndpoint(*CompartmentContext, *(unsigned __int16 *)(a1 + 114), a1 + 120, v4 + 112, 1);
      if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1 && byte_1C0206F35 < 0 )
      {
        v26 = __ROR2__(*(_WORD *)(a1 + 114), 8);
        v37[1] = 0LL;
        v28 = *(_QWORD *)(a1 + 152);
        v37[0] = a1;
        McTemplateK0phqp(
          (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
          (unsigned int)&TCP_REPLACE_PORT,
          (unsigned int)v37,
          a1,
          v26,
          0,
          v28);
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
    if ( (byte_1C0206F34 & 4) != 0 )
    {
      v8 = KfRaiseIrql(2u);
      v30 = v8;
      if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1 && (byte_1C0206F34 & 4) != 0 )
      {
        v9 = *(_DWORD *)(a1 + 28) & 8;
        if ( v9 )
          v31 = 23;
        else
          v31 = *(_WORD *)(*(_QWORD *)(a1 + 40) + 24LL);
        ProcessId = (unsigned __int8)PsGetProcessId(*(PEPROCESS *)(a1 + 48));
        v11 = *(_QWORD *)(a1 + 48);
        v12 = ProcessId;
        v36[0] = a1;
        v36[1] = 0LL;
        ProcessStartKey = PsGetProcessStartKey(v11);
        LOBYTE(v14) = v9 != 0;
        InetFormatLocalSockAddrAtDispatchLevel(
          *(_QWORD *)(a1 + 40),
          v14,
          *(_QWORD *)(a1 + 96),
          *(unsigned __int16 *)(a1 + 114));
        v15 = SOCKADDR_SIZE(v31);
        McTemplateK0pqbr1qqqqx(
          (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
          (unsigned int)&TCP_LISTENER_ACTIVATED,
          (unsigned int)v36,
          a1,
          v15,
          v16,
          0,
          v12,
          0,
          0,
          ProcessStartKey);
        v8 = v30;
      }
      KeLowerIrql(v8);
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
    v17 = *(_WORD *)(a1 + 114);
    *(_DWORD *)(a1 + 28) |= 4u;
    v32[0] = v17;
    v32[1] = 1;
    v18 = KfRaiseIrql(2u);
    _InterlockedAdd(&dword_1C0206F98, 1u);
    if ( !KeTestSpinLock(&qword_1C0206F90) )
    {
      _InterlockedDecrement(&dword_1C0206F98);
      KeAcquireInStackQueuedSpinLockAtDpcLevel(&qword_1C0206F90, &v35);
      _InterlockedAdd(&dword_1C0206F98, 1u);
      KeReleaseInStackQueuedSpinLockFromDpcLevel(&v35);
    }
    Entry = TcpPortPropertyLocateEntry(v32, 0LL);
    if ( Entry )
    {
      v20 = 0;
      v33 = *(_DWORD *)(Entry + 20);
    }
    else
    {
      v20 = -1073741275;
    }
    _InterlockedDecrement(&dword_1C0206F98);
    KeLowerIrql(v18);
    if ( v20 >= 0 )
      v7 = v33 != 0;
    *(_DWORD *)(a1 + 28) = (16 * v7) | *(_DWORD *)(a1 + 28) & 0xFFFFFFEF;
    KeReleaseInStackQueuedSpinLock(&LockHandle);
    if ( !*(_DWORD *)(a1 + 24) )
      KeBugCheck(0x1Cu);
    result = (unsigned int)_InterlockedExchangeAdd((volatile signed __int32 *)(a1 + 24), 0xFFFFFFFF);
    if ( (_DWORD)result == 1 )
    {
      v22 = (_QWORD *)(a1 + 128);
      if ( KeGetCurrentIrql() )
      {
        result = NetioInsertWorkQueue(&TcpCleanupListenerWorkQueue, v22);
      }
      else
      {
        *v22 = 0LL;
        result = TcpCleanupListenerWorkQueueRoutine(a1 + 128);
      }
    }
    v2 = v29;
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
      v27 = (_QWORD *)(v4 + 120);
      if ( KeGetCurrentIrql() )
      {
        return NetioInsertWorkQueue(&TcpCleanupEndpointWorkQueue, v27);
      }
      else
      {
        *v27 = 0LL;
        return TcpCleanupEndpointWorkQueueRoutine(v4 + 120);
      }
    }
  }
  return result;
}
