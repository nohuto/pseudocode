/*
 * XREFs of TcpCreateListenerInspectComplete @ 0x1C007F9E0
 * Callers:
 *     TcpCreateListenerWorkQueueRoutine @ 0x1C007EFA0 (TcpCreateListenerWorkQueueRoutine.c)
 * Callees:
 *     InetGetCompartmentContext @ 0x1C0040984 (InetGetCompartmentContext.c)
 *     TcpPortPropertyGetAllParameters @ 0x1C007FD90 (TcpPortPropertyGetAllParameters.c)
 *     TcpDereferenceEndpoint @ 0x1C007FE60 (TcpDereferenceEndpoint.c)
 *     TcpDereferenceListener @ 0x1C007FEAC (TcpDereferenceListener.c)
 *     InetReplacePortEndpoint @ 0x1C0080168 (InetReplacePortEndpoint.c)
 *     SOCKADDR_SIZE @ 0x1C00853D0 (SOCKADDR_SIZE.c)
 *     TcpCloseListener @ 0x1C009009C (TcpCloseListener.c)
 *     TcpCloseEndpoint @ 0x1C0092E44 (TcpCloseEndpoint.c)
 *     InetFormatLocalSockAddrAtDispatchLevel @ 0x1C00AE078 (InetFormatLocalSockAddrAtDispatchLevel.c)
 *     __security_check_cookie @ 0x1C00D3810 (__security_check_cookie.c)
 *     McTemplateK0pqbr1qqqqx @ 0x1C00D3D74 (McTemplateK0pqbr1qqqqx.c)
 *     _guard_dispatch_icall_nop @ 0x1C00D4740 (_guard_dispatch_icall_nop.c)
 *     McTemplateK0phqp @ 0x1C0138EE4 (McTemplateK0phqp.c)
 */

__int64 __fastcall TcpCreateListenerInspectComplete(__int64 a1, int a2)
{
  char v2; // di
  KSPIN_LOCK *v4; // r13
  void *v5; // rcx
  BOOL v7; // r14d
  KIRQL v8; // al
  int v9; // r12d
  unsigned __int8 ProcessId; // al
  __int64 v11; // rcx
  char v12; // di
  char ProcessSequenceNumber; // bl
  __int64 v14; // rdx
  UCHAR v15; // al
  __int64 v16; // r8
  __int16 v17; // ax
  __int64 result; // rax
  __int64 v19; // rcx
  __int64 v20; // rdx
  _QWORD *CompartmentContext; // rax
  char v22; // [rsp+20h] [rbp-69h]
  __int64 v23; // [rsp+30h] [rbp-59h]
  KIRQL v24; // [rsp+60h] [rbp-29h]
  char v25; // [rsp+61h] [rbp-28h]
  ADDRESS_FAMILY v26; // [rsp+64h] [rbp-25h]
  _WORD v27[2]; // [rsp+68h] [rbp-21h] BYREF
  int v28; // [rsp+6Ch] [rbp-1Dh] BYREF
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+70h] [rbp-19h] BYREF
  __int64 v30; // [rsp+88h] [rbp-1h] BYREF
  __int64 v31; // [rsp+90h] [rbp+7h]
  _QWORD v32[2]; // [rsp+98h] [rbp+Fh] BYREF

  v2 = *(_BYTE *)(a1 + 168);
  v4 = *(KSPIN_LOCK **)(a1 + 160);
  v5 = *(void **)(a1 + 192);
  v25 = v2;
  if ( v5 )
    ExFreePoolWithTag(v5, 0);
  if ( a2 < 0 )
  {
    if ( *(_BYTE *)(a1 + 304) )
    {
      v19 = *(_QWORD *)(a1 + 80);
      v20 = *(_QWORD *)(a1 + 312);
      *(_QWORD *)(a1 + 312) = *(_QWORD *)(v19 + 608);
      *(_QWORD *)(v19 + 608) = v20;
      *(_QWORD *)(v19 + 320) = 0LL;
      *(_QWORD *)(*(_QWORD *)(a1 + 160) + 72LL) = *(_QWORD *)(a1 + 80);
      *(_QWORD *)(a1 + 80) = 0LL;
    }
    if ( *(_BYTE *)(a1 + 169) )
    {
      CompartmentContext = (_QWORD *)InetGetCompartmentContext(TcpCompartmentSet, **(_DWORD **)(a1 + 88));
      InetReplacePortEndpoint(*CompartmentContext, *(unsigned __int16 *)(a1 + 114), a1 + 120, (_DWORD)v4 + 112, 1);
      if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1 && byte_1C020AC95 < 0 )
      {
        v23 = *(_QWORD *)(a1 + 160);
        v22 = __ROR2__(*(_WORD *)(a1 + 114), 8);
        v32[1] = 0LL;
        v32[0] = a1;
        McTemplateK0phqp(
          (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
          (unsigned int)&TCP_REPLACE_PORT,
          (unsigned int)v32,
          a1,
          v22,
          0,
          v23);
      }
      *(_DWORD *)(*(_QWORD *)(a1 + 160) + 12LL) |= 1u;
      *(_DWORD *)(a1 + 28) &= ~1u;
    }
    (*(void (__fastcall **)(_QWORD, _QWORD, _QWORD, _QWORD))(a1 + 144))(
      *(_QWORD *)(a1 + 152),
      (unsigned int)a2,
      0LL,
      0LL);
    result = TcpCloseListener(a1, 0LL);
  }
  else
  {
    memset(&LockHandle, 0, sizeof(LockHandle));
    KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)(a1 + 8), &LockHandle);
    while ( *(_DWORD *)(a1 + 16) )
      ;
    *(_DWORD *)(a1 + 28) |= 2u;
    v7 = 1;
    _InterlockedAdd((volatile signed __int32 *)(a1 + 24), 1u);
    if ( (byte_1C020AC94 & 4) != 0 )
    {
      v8 = KfRaiseIrql(2u);
      v24 = v8;
      if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1 )
      {
        v30 = 0LL;
        v31 = 0LL;
        if ( (byte_1C020AC94 & 4) != 0 )
        {
          v9 = *(_DWORD *)(a1 + 28) & 8;
          if ( v9 )
            v26 = 23;
          else
            v26 = *(_WORD *)(*(_QWORD *)(a1 + 40) + 24LL);
          ProcessId = (unsigned __int8)PsGetProcessId(*(PEPROCESS *)(a1 + 48));
          v11 = *(_QWORD *)(a1 + 48);
          v12 = ProcessId;
          v31 = 0LL;
          v30 = a1;
          ProcessSequenceNumber = PsGetProcessSequenceNumber(v11);
          LOBYTE(v14) = v9 != 0;
          InetFormatLocalSockAddrAtDispatchLevel(
            *(_QWORD *)(a1 + 40),
            v14,
            *(_QWORD *)(a1 + 96),
            *(unsigned __int16 *)(a1 + 114));
          v15 = SOCKADDR_SIZE(v26);
          McTemplateK0pqbr1qqqqx(
            (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
            (unsigned int)&TCP_LISTENER_ACTIVATED,
            (unsigned int)&v30,
            a1,
            v15,
            v16,
            0,
            v12,
            0,
            0,
            ProcessSequenceNumber);
          v8 = v24;
          v2 = v25;
        }
      }
      KeLowerIrql(v8);
    }
    KeReleaseInStackQueuedSpinLock(&LockHandle);
    _InterlockedAdd(&TcpListenerCount, 1u);
    (*(void (__fastcall **)(_QWORD, _QWORD, __int64, __int64 (__fastcall **)()))(a1 + 144))(
      *(_QWORD *)(a1 + 152),
      0LL,
      a1,
      TcpTlProviderListenDispatch);
    KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)(a1 + 8), &LockHandle);
    while ( *(_DWORD *)(a1 + 16) )
      ;
    v17 = *(_WORD *)(a1 + 114);
    *(_DWORD *)(a1 + 28) |= 4u;
    v27[0] = v17;
    v28 = 0;
    v27[1] = 1;
    if ( (int)TcpPortPropertyGetAllParameters(v27, &v28, 0LL) >= 0 )
      v7 = v28 != 0;
    *(_DWORD *)(a1 + 28) = (16 * v7) | *(_DWORD *)(a1 + 28) & 0xFFFFFFEF;
    KeReleaseInStackQueuedSpinLock(&LockHandle);
    result = TcpDereferenceListener(a1);
  }
  if ( v4 )
  {
    if ( !v2 )
      TcpCloseEndpoint(v4);
    return TcpDereferenceEndpoint(v4);
  }
  return result;
}
