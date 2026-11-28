/*
 * XREFs of TcpUnbindListenerWorkQueueRoutine @ 0x1C0142E00
 * Callers:
 *     TcpIoControlListener @ 0x1C00C12FC (TcpIoControlListener.c)
 * Callees:
 *     InetGetCompartmentContext @ 0x1C0040984 (InetGetCompartmentContext.c)
 *     InetReleasePort @ 0x1C00675A8 (InetReleasePort.c)
 *     TcpDereferenceListener @ 0x1C007FEAC (TcpDereferenceListener.c)
 *     SOCKADDR_SIZE @ 0x1C00853D0 (SOCKADDR_SIZE.c)
 *     InetFormatLocalSockAddrAtDispatchLevel @ 0x1C00AE078 (InetFormatLocalSockAddrAtDispatchLevel.c)
 *     __security_check_cookie @ 0x1C00D3810 (__security_check_cookie.c)
 *     McTemplateK0pqbr1qqqqx @ 0x1C00D3D74 (McTemplateK0pqbr1qqqqx.c)
 *     _guard_dispatch_icall_nop @ 0x1C00D4740 (_guard_dispatch_icall_nop.c)
 *     McTemplateK0phqp @ 0x1C0138EE4 (McTemplateK0phqp.c)
 */

__int64 __fastcall TcpUnbindListenerWorkQueueRoutine(_QWORD *a1)
{
  _QWORD *v2; // rdi
  __int64 v3; // rbx
  int v4; // eax
  KIRQL v5; // r15
  __int64 v6; // rcx
  int v7; // edx
  ADDRESS_FAMILY v8; // r14
  __int16 v9; // r9
  __int64 v10; // r8
  __int64 v11; // r8
  PERESOURCE *CompartmentContext; // rax
  __int16 v13; // ax
  __int64 v14; // rdx
  __int64 result; // rax
  __int64 v16; // [rsp+28h] [rbp-39h]
  __int64 v17; // [rsp+30h] [rbp-31h]
  __int64 v18; // [rsp+38h] [rbp-29h]
  __int64 v19; // [rsp+40h] [rbp-21h]
  __int64 v20; // [rsp+48h] [rbp-19h]
  __int64 v21; // [rsp+50h] [rbp-11h]
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+68h] [rbp+7h] BYREF
  GUID v23; // [rsp+80h] [rbp+1Fh] BYREF
  GUID v24; // [rsp+90h] [rbp+2Fh] BYREF

  do
  {
    memset(&LockHandle, 0, sizeof(LockHandle));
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
      if ( (byte_1C020AC94 & 4) != 0 )
      {
        v5 = KfRaiseIrql(2u);
        if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1 )
        {
          *(_QWORD *)&v23.Data1 = 0LL;
          *(_QWORD *)v23.Data4 = 0LL;
          if ( (byte_1C020AC94 & 4) != 0 )
          {
            v6 = *(_QWORD *)(v3 + 40);
            v7 = *(_DWORD *)(v3 + 28) & 8;
            if ( v7 )
              v8 = 23;
            else
              v8 = *(_WORD *)(v6 + 24);
            *(_QWORD *)v23.Data4 = 0LL;
            v9 = *(_WORD *)(v3 + 114);
            v10 = *(_QWORD *)(v3 + 96);
            LOBYTE(v7) = v7 != 0;
            *(_QWORD *)&v23.Data1 = v3;
            InetFormatLocalSockAddrAtDispatchLevel(v6, v7, v10, v9);
            LODWORD(v21) = 0;
            LODWORD(v20) = 0;
            LODWORD(v19) = 0;
            LODWORD(v18) = 0;
            LODWORD(v16) = SOCKADDR_SIZE(v8);
            McTemplateK0pqbr1qqqqx(
              (struct _MCGEN_TRACE_CONTEXT *)&MICROSOFT_TCPIP_PROVIDER_Context,
              &TCP_LISTENER_UNBOUND,
              &v23,
              v3,
              v16,
              v11,
              v18,
              v19,
              v20,
              v21,
              0LL);
          }
        }
        KeLowerIrql(v5);
      }
      KeReleaseInStackQueuedSpinLock(&LockHandle);
      CompartmentContext = (PERESOURCE *)InetGetCompartmentContext(TcpCompartmentSet, **(_DWORD **)(v3 + 88));
      InetReleasePort(*CompartmentContext, *(_WORD *)(v3 + 114), v3 + 120, *(_QWORD *)(v3 + 96));
      if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1 )
      {
        *(_QWORD *)&v24.Data1 = 0LL;
        *(_QWORD *)v24.Data4 = 0LL;
        if ( byte_1C020AC95 < 0 )
        {
          v13 = *(_WORD *)(v3 + 114);
          LODWORD(v17) = 0;
          *(_QWORD *)v24.Data4 = 0LL;
          LOWORD(v16) = __ROR2__(v13, 8);
          *(_QWORD *)&v24.Data1 = v3;
          McTemplateK0phqp(
            (struct _MCGEN_TRACE_CONTEXT *)&MICROSOFT_TCPIP_PROVIDER_Context,
            &TCP_RELEASE_PORT,
            &v24,
            v3,
            v16,
            v17,
            0LL);
        }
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
    TcpDereferenceListener(v2[1]);
    result = FsbFree(v2);
  }
  while ( a1 );
  return result;
}
