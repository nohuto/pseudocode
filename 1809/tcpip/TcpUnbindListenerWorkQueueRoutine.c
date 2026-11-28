/*
 * XREFs of TcpUnbindListenerWorkQueueRoutine @ 0x1C0140E60
 * Callers:
 *     TcpIoControlListener @ 0x1C00CD8EC (TcpIoControlListener.c)
 * Callees:
 *     InetReleasePort @ 0x1C0040E04 (InetReleasePort.c)
 *     InetGetCompartmentContext @ 0x1C0096C1C (InetGetCompartmentContext.c)
 *     SOCKADDR_SIZE @ 0x1C009B200 (SOCKADDR_SIZE.c)
 *     TcpDereferenceListener @ 0x1C00CD8BC (TcpDereferenceListener.c)
 *     __security_check_cookie @ 0x1C00E2880 (__security_check_cookie.c)
 *     McTemplateK0pqbr1qqqqx @ 0x1C00E3008 (McTemplateK0pqbr1qqqqx.c)
 *     _guard_dispatch_icall_nop @ 0x1C00E5800 (_guard_dispatch_icall_nop.c)
 *     InetFormatLocalSockAddrAtDispatchLevel @ 0x1C0133CC8 (InetFormatLocalSockAddrAtDispatchLevel.c)
 *     McTemplateK0phqp @ 0x1C013633C (McTemplateK0phqp.c)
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
  __int64 v13; // rdx
  __int64 result; // rax
  __int64 v15; // [rsp+28h] [rbp-39h]
  __int64 v16; // [rsp+30h] [rbp-31h]
  __int64 v17; // [rsp+38h] [rbp-29h]
  __int64 v18; // [rsp+40h] [rbp-21h]
  __int64 v19; // [rsp+48h] [rbp-19h]
  __int64 v20; // [rsp+50h] [rbp-11h]
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+68h] [rbp+7h] BYREF
  GUID v22; // [rsp+80h] [rbp+1Fh] BYREF
  GUID v23; // [rsp+90h] [rbp+2Fh] BYREF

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
      if ( (byte_1C0206F34 & 4) != 0 )
      {
        v5 = KfRaiseIrql(2u);
        if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1 && (byte_1C0206F34 & 4) != 0 )
        {
          v6 = *(_QWORD *)(v3 + 40);
          v7 = *(_DWORD *)(v3 + 28) & 8;
          if ( v7 )
            v8 = 23;
          else
            v8 = *(_WORD *)(v6 + 24);
          v9 = *(_WORD *)(v3 + 114);
          v10 = *(_QWORD *)(v3 + 96);
          *(_QWORD *)v22.Data4 = 0LL;
          LOBYTE(v7) = v7 != 0;
          *(_QWORD *)&v22.Data1 = v3;
          InetFormatLocalSockAddrAtDispatchLevel(v6, v7, v10, v9);
          LODWORD(v20) = 0;
          LODWORD(v19) = 0;
          LODWORD(v18) = 0;
          LODWORD(v17) = 0;
          LODWORD(v15) = SOCKADDR_SIZE(v8);
          McTemplateK0pqbr1qqqqx(
            (struct _MCGEN_TRACE_CONTEXT *)&MICROSOFT_TCPIP_PROVIDER_Context,
            &TCP_LISTENER_UNBOUND,
            &v22,
            v3,
            v15,
            v11,
            v17,
            v18,
            v19,
            v20,
            0LL);
        }
        KeLowerIrql(v5);
      }
      KeReleaseInStackQueuedSpinLock(&LockHandle);
      CompartmentContext = (PERESOURCE *)InetGetCompartmentContext(TcpCompartmentSet, **(_DWORD **)(v3 + 88));
      InetReleasePort(*CompartmentContext, *(_WORD *)(v3 + 114), v3 + 120, *(_QWORD *)(v3 + 96));
      if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1 && byte_1C0206F35 < 0 )
      {
        LODWORD(v16) = 0;
        *(_QWORD *)&v23.Data1 = v3;
        *(_QWORD *)v23.Data4 = 0LL;
        LOWORD(v15) = __ROR2__(*(_WORD *)(v3 + 114), 8);
        McTemplateK0phqp(
          (struct _MCGEN_TRACE_CONTEXT *)&MICROSOFT_TCPIP_PROVIDER_Context,
          &TCP_RELEASE_PORT,
          &v23,
          v3,
          v15,
          v16,
          0LL);
      }
      _InterlockedDecrement(&TcpListenerCount);
      v13 = 0LL;
    }
    else
    {
      KeReleaseInStackQueuedSpinLock(&LockHandle);
      v13 = 3221226041LL;
    }
    ((void (__fastcall *)(_QWORD, __int64, _QWORD))v2[2])(v2[3], v13, 0LL);
    TcpDereferenceListener(v2[1]);
    result = FsbFree(v2);
  }
  while ( a1 );
  return result;
}
