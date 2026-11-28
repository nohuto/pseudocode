/*
 * XREFs of TcpPortReservationWorkQueueRoutine @ 0x1C01079A0
 * Callers:
 *     TcpSetSockOptEndpoint @ 0x1C0045DB8 (TcpSetSockOptEndpoint.c)
 * Callees:
 *     InetGetCompartmentContext @ 0x1C0078634 (InetGetCompartmentContext.c)
 *     TcpDereferenceEndpoint @ 0x1C0079ED8 (TcpDereferenceEndpoint.c)
 *     __security_check_cookie @ 0x1C0094880 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1C00950D0 (_guard_dispatch_icall_nop.c)
 *     McTemplateK0qqhh @ 0x1C010727C (McTemplateK0qqhh.c)
 *     AcquirePortReservationWithFlags @ 0x1C01A4E10 (AcquirePortReservationWithFlags.c)
 *     InetReleasePortReservation @ 0x1C01A616C (InetReleasePortReservation.c)
 *     InetVerifyAccessToPortReservation @ 0x1C01A679C (InetVerifyAccessToPortReservation.c)
 */

__int64 __fastcall TcpPortReservationWorkQueueRoutine(_QWORD *a1)
{
  unsigned __int64 v2; // rcx
  _QWORD *v3; // rsi
  __int64 v4; // r13
  int v5; // edx
  __int64 v6; // rdi
  __int16 *v7; // rcx
  __int16 v8; // r12
  PERESOURCE *CompartmentContext; // rax
  signed int v10; // ebx
  int v11; // eax
  __int64 v12; // rcx
  __int64 v13; // rax
  int ProcessId; // eax
  PERESOURCE *v15; // rax
  __int64 v16; // r15
  PERESOURCE *v17; // rax
  __int64 v18; // rdx
  __int64 v19; // r8
  __int64 result; // rax
  __int16 v21; // [rsp+40h] [rbp-40h]
  __int64 v22; // [rsp+48h] [rbp-38h] BYREF
  GUID v23; // [rsp+50h] [rbp-30h] BYREF
  GUID v24; // [rsp+60h] [rbp-20h] BYREF

  do
  {
    v2 = a1[6];
    v3 = a1;
    a1 = (_QWORD *)*a1;
    v4 = 0LL;
    v5 = *((_DWORD *)v3 + 8);
    v6 = v3[1];
    if ( v5 == -1744830364 )
    {
      if ( v2 < 4 || v3[8] < 0x10uLL )
        goto LABEL_16;
      v7 = (__int16 *)v3[5];
      v22 = 0LL;
      v8 = v7[1];
      v21 = *v7;
      CompartmentContext = (PERESOURCE *)InetGetCompartmentContext(TcpCompartmentSet, **(_DWORD **)(v6 + 80));
      v10 = AcquirePortReservationWithFlags(*CompartmentContext, *(PEPROCESS *)(v6 + 32), (__int64)&v22, 2);
      if ( v10 < 0 )
      {
        if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1 && (Microsoft_Windows_TCPIPEnableBits & 8) != 0 )
        {
          ProcessId = (unsigned int)PsGetProcessId(*(PEPROCESS *)(v6 + 32));
          *(_QWORD *)v24.Data4 = 0LL;
          *(_QWORD *)&v24.Data1 = v6;
          McTemplateK0qqhh(
            &MICROSOFT_TCPIP_PROVIDER_Context,
            &TCP_ENDPOINT_FAILED_PORT_RESERVATION,
            &v24,
            ProcessId,
            v10,
            v21,
            v8);
        }
      }
      else
      {
        if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1 && (Microsoft_Windows_TCPIPEnableBits & 8) != 0 )
        {
          v11 = (unsigned int)PsGetProcessId(*(PEPROCESS *)(v6 + 32));
          *(_QWORD *)v23.Data4 = 0LL;
          *(_QWORD *)&v23.Data1 = v6;
          McTemplateK0qqhh(
            &MICROSOFT_TCPIP_PROVIDER_Context,
            &TCP_ENDPOINT_ACQUIRE_PORT_RESERVATION,
            &v23,
            v11,
            0,
            v21,
            v8);
        }
        v12 = v3[7];
        v4 = 16LL;
        v13 = v22;
        *(_WORD *)v12 = v21;
        *(_WORD *)(v12 + 2) = v8;
        *(_QWORD *)(v12 + 8) = v13;
      }
    }
    else
    {
      if ( v5 == -1744830363 )
      {
        if ( v2 >= 8 )
        {
          v15 = (PERESOURCE *)InetGetCompartmentContext(TcpCompartmentSet, **(_DWORD **)(v6 + 80));
          v10 = (unsigned __int8)InetReleasePortReservation(*v15) == 0 ? 0xC000000D : 0;
          goto LABEL_23;
        }
LABEL_16:
        v10 = -1073741306;
        goto LABEL_23;
      }
      if ( v2 < 8 )
        goto LABEL_16;
      v16 = *(_QWORD *)v3[5];
      if ( !v16
        || (v17 = (PERESOURCE *)InetGetCompartmentContext(TcpCompartmentSet, **(_DWORD **)(v6 + 80)),
            v10 = InetVerifyAccessToPortReservation(*v17),
            v10 >= 0) )
      {
        KeWaitForSingleObject((PVOID)(v6 + 232), Executive, 0, 0, 0LL);
        if ( (*(_DWORD *)(v6 + 12) & 1) != 0 )
        {
          v10 = -1073741256;
        }
        else
        {
          *(_QWORD *)(v6 + 224) = v16;
          v10 = 0;
        }
        KeReleaseSemaphore((PRKSEMAPHORE)(v6 + 232), 0, 1, 0);
      }
    }
LABEL_23:
    ((void (__fastcall *)(_QWORD, _QWORD, __int64))v3[2])(v3[3], (unsigned int)v10, v4);
    TcpDereferenceEndpoint(v6, v18, v19);
    result = FsbFree(v3);
  }
  while ( a1 );
  return result;
}
