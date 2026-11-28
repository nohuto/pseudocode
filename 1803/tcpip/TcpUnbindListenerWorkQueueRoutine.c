/*
 * XREFs of TcpUnbindListenerWorkQueueRoutine @ 0x1C00FD190
 * Callers:
 *     TcpIoControlListener @ 0x1C00FC934 (TcpIoControlListener.c)
 * Callees:
 *     InetGetCompartmentContext @ 0x1C0078634 (InetGetCompartmentContext.c)
 *     SOCKADDR_SIZE @ 0x1C00790E0 (SOCKADDR_SIZE.c)
 *     InetReleasePort @ 0x1C008ADE4 (InetReleasePort.c)
 *     __security_check_cookie @ 0x1C0094880 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1C00950D0 (_guard_dispatch_icall_nop.c)
 *     TcpDereferenceListener @ 0x1C00EB7EC (TcpDereferenceListener.c)
 *     InetFormatLocalSockAddrAtDispatchLevel @ 0x1C00EE5E0 (InetFormatLocalSockAddrAtDispatchLevel.c)
 *     McTemplateK0phqp @ 0x1C00F11E8 (McTemplateK0phqp.c)
 *     McTemplateK0pqbqqqq @ 0x1C00FC32C (McTemplateK0pqbqqqq.c)
 */

__int64 __fastcall TcpUnbindListenerWorkQueueRoutine(_QWORD *a1)
{
  _QWORD *v2; // rdi
  __int64 v3; // rbx
  int v4; // eax
  int v5; // edx
  KIRQL v6; // r15
  int v7; // ecx
  ADDRESS_FAMILY v8; // r14
  __int16 v9; // r9
  __int64 v10; // r8
  __int64 v11; // rcx
  __int64 v12; // r8
  PERESOURCE *CompartmentContext; // rax
  __int64 v14; // rdx
  __int64 v15; // rdx
  __int64 v16; // r8
  __int64 result; // rax
  __int64 v18; // [rsp+28h] [rbp-29h]
  __int64 v19; // [rsp+30h] [rbp-21h]
  __int64 v20; // [rsp+38h] [rbp-19h]
  __int64 v21; // [rsp+40h] [rbp-11h]
  __int64 v22; // [rsp+48h] [rbp-9h]
  __int64 v23; // [rsp+50h] [rbp-1h]
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+58h] [rbp+7h] BYREF
  GUID v25; // [rsp+70h] [rbp+1Fh] BYREF
  GUID v26; // [rsp+80h] [rbp+2Fh] BYREF

  do
  {
    v2 = a1;
    a1 = (_QWORD *)*a1;
    v3 = v2[1];
    KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)(v3 + 8), &LockHandle);
    while ( *(_DWORD *)(v3 + 16) )
      ;
    v4 = *(_DWORD *)(v3 + 28);
    if ( (v4 & 1) != 0 )
    {
      *(_DWORD *)(v3 + 28) = v4 & 0xFFFFFFFE;
      if ( (dword_1C01E9F14 & 4) != 0 )
      {
        v6 = KfRaiseIrql(2u);
        if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1 && (dword_1C01E9F14 & 4) != 0 )
        {
          v7 = (*(_DWORD *)(v3 + 28) >> 3) & 1;
          if ( v7 )
            v8 = 23;
          else
            v8 = *(_WORD *)(*(_QWORD *)(v3 + 40) + 24LL);
          v9 = *(_WORD *)(v3 + 114);
          v10 = *(_QWORD *)(v3 + 96);
          LOBYTE(v5) = v7;
          v11 = *(_QWORD *)(v3 + 40);
          *(_QWORD *)v25.Data4 = 0LL;
          *(_QWORD *)&v25.Data1 = v3;
          InetFormatLocalSockAddrAtDispatchLevel(v11, v5, v10, v9);
          LODWORD(v23) = 0;
          LODWORD(v22) = 0;
          LODWORD(v21) = 0;
          LODWORD(v20) = 0;
          LODWORD(v18) = SOCKADDR_SIZE(v8);
          McTemplateK0pqbqqqq(
            &MICROSOFT_TCPIP_PROVIDER_Context,
            &TCP_LISTENER_UNBOUND,
            &v25,
            v3,
            v18,
            v12,
            v20,
            v21,
            v22,
            v23);
        }
        KeLowerIrql(v6);
      }
      KeReleaseInStackQueuedSpinLock(&LockHandle);
      CompartmentContext = (PERESOURCE *)InetGetCompartmentContext(TcpCompartmentSet, **(_DWORD **)(v3 + 88));
      InetReleasePort(*CompartmentContext, *(_WORD *)(v3 + 114), v3 + 120, *(_QWORD *)(v3 + 96));
      if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1 && (dword_1C01E9F14 & 0x8000) != 0 )
      {
        LODWORD(v19) = 0;
        *(_QWORD *)&v26.Data1 = v3;
        *(_QWORD *)v26.Data4 = 0LL;
        LOWORD(v18) = __ROR2__(*(_WORD *)(v3 + 114), 8);
        McTemplateK0phqp(&MICROSOFT_TCPIP_PROVIDER_Context, &TCP_RELEASE_PORT, &v26, v3, v18, v19, 0LL);
      }
      _InterlockedDecrement(&TcpListenerCount);
      v14 = 0LL;
    }
    else
    {
      KeReleaseInStackQueuedSpinLock(&LockHandle);
      v14 = 3221226041LL;
    }
    ((void (__fastcall *)(_QWORD, __int64, _QWORD))v2[2])(v2[3], v14, 0LL);
    TcpDereferenceListener(v2[1], v15, v16);
    result = FsbFree(v2);
  }
  while ( a1 );
  return result;
}
