/*
 * XREFs of TcpPortReservationWorkQueueRoutine @ 0x1C00C62A0
 * Callers:
 *     TcpSetSockOptEndpoint @ 0x1C0009B08 (TcpSetSockOptEndpoint.c)
 * Callees:
 *     InetGetCompartmentContext @ 0x1C0040984 (InetGetCompartmentContext.c)
 *     TcpDereferenceEndpoint @ 0x1C007FE60 (TcpDereferenceEndpoint.c)
 *     InetVerifyAccessToPortReservation @ 0x1C00C6AC0 (InetVerifyAccessToPortReservation.c)
 *     AcquirePortReservationWithFlags @ 0x1C00CAABC (AcquirePortReservationWithFlags.c)
 *     __security_check_cookie @ 0x1C00D3810 (__security_check_cookie.c)
 *     McTemplateK0qqhhx @ 0x1C00D3EFC (McTemplateK0qqhhx.c)
 *     _guard_dispatch_icall_nop @ 0x1C00D4740 (_guard_dispatch_icall_nop.c)
 *     InetReleasePortReservation @ 0x1C01BFE88 (InetReleasePortReservation.c)
 */

__int64 __fastcall TcpPortReservationWorkQueueRoutine(_QWORD *a1)
{
  _QWORD *v2; // r14
  unsigned __int64 v3; // rcx
  int v4; // edx
  __int64 v5; // rsi
  __int16 *v6; // rcx
  __int16 v7; // r13
  PERESOURCE *CompartmentContext; // rax
  signed int v9; // edi
  unsigned int v10; // eax
  __int64 v11; // rcx
  unsigned int v12; // ebx
  char v13; // al
  __int64 v14; // rcx
  __int64 v15; // rax
  unsigned int ProcessId; // eax
  __int64 v17; // rcx
  unsigned int v18; // ebx
  char ProcessSequenceNumber; // al
  PERESOURCE *v20; // rax
  __int64 v21; // rbx
  PERESOURCE *v22; // rax
  __int64 result; // rax
  __int16 v24; // [rsp+40h] [rbp-40h]
  __int64 v25; // [rsp+48h] [rbp-38h] BYREF
  __int64 v26; // [rsp+50h] [rbp-30h]
  __int64 v27; // [rsp+58h] [rbp-28h] BYREF
  __int64 v28; // [rsp+60h] [rbp-20h]
  __int64 v29; // [rsp+68h] [rbp-18h] BYREF
  __int64 v30; // [rsp+70h] [rbp-10h]

  do
  {
    v26 = 0LL;
    v2 = a1;
    v3 = a1[6];
    a1 = (_QWORD *)*a1;
    v4 = *((_DWORD *)v2 + 8);
    v5 = v2[1];
    if ( v4 == -1744830364 )
    {
      if ( v3 < 4 || v2[8] < 0x10uLL )
        goto LABEL_16;
      v6 = (__int16 *)v2[5];
      v25 = 0LL;
      v7 = v6[1];
      v24 = *v6;
      CompartmentContext = (PERESOURCE *)InetGetCompartmentContext(TcpCompartmentSet, **(_DWORD **)(v5 + 80));
      v9 = AcquirePortReservationWithFlags(*CompartmentContext, *(PEPROCESS *)(v5 + 32), (__int64)&v25, 2);
      if ( v9 < 0 )
      {
        if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1 )
        {
          v29 = 0LL;
          v30 = 0LL;
          if ( (Microsoft_Windows_TCPIPEnableBits & 8) != 0 )
          {
            ProcessId = (unsigned int)PsGetProcessId(*(PEPROCESS *)(v5 + 32));
            v17 = *(_QWORD *)(v5 + 32);
            v18 = ProcessId;
            v30 = 0LL;
            v29 = v5;
            ProcessSequenceNumber = PsGetProcessSequenceNumber(v17);
            McTemplateK0qqhhx(
              (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
              (unsigned int)&TCP_ENDPOINT_FAILED_PORT_RESERVATION,
              (unsigned int)&v29,
              v18,
              v9,
              v24,
              v7,
              ProcessSequenceNumber);
          }
        }
      }
      else
      {
        if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1 )
        {
          v27 = 0LL;
          v28 = 0LL;
          if ( (Microsoft_Windows_TCPIPEnableBits & 8) != 0 )
          {
            v10 = (unsigned int)PsGetProcessId(*(PEPROCESS *)(v5 + 32));
            v11 = *(_QWORD *)(v5 + 32);
            v12 = v10;
            v28 = 0LL;
            v27 = v5;
            v13 = PsGetProcessSequenceNumber(v11);
            McTemplateK0qqhhx(
              (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
              (unsigned int)&TCP_ENDPOINT_ACQUIRE_PORT_RESERVATION,
              (unsigned int)&v27,
              v12,
              0,
              v24,
              v7,
              v13);
          }
        }
        v14 = v2[7];
        v15 = v25;
        v26 = 16LL;
        *(_WORD *)v14 = v24;
        *(_WORD *)(v14 + 2) = v7;
        *(_QWORD *)(v14 + 8) = v15;
      }
    }
    else
    {
      if ( v4 == -1744830363 )
      {
        if ( v3 >= 8 )
        {
          v20 = (PERESOURCE *)InetGetCompartmentContext(TcpCompartmentSet, **(_DWORD **)(v5 + 80));
          v9 = (unsigned __int8)InetReleasePortReservation(*v20) == 0 ? 0xC000000D : 0;
          goto LABEL_23;
        }
LABEL_16:
        v9 = -1073741306;
        goto LABEL_23;
      }
      if ( v3 < 8 )
        goto LABEL_16;
      v21 = *(_QWORD *)v2[5];
      if ( !v21
        || (v22 = (PERESOURCE *)InetGetCompartmentContext(TcpCompartmentSet, **(_DWORD **)(v5 + 80)),
            v9 = InetVerifyAccessToPortReservation(*v22),
            v9 >= 0) )
      {
        KeWaitForSingleObject((PVOID)(v5 + 240), Executive, 0, 0, 0LL);
        if ( (*(_DWORD *)(v5 + 12) & 1) != 0 )
        {
          v9 = -1073741256;
        }
        else
        {
          *(_QWORD *)(v5 + 232) = v21;
          v9 = 0;
        }
        KeReleaseSemaphore((PRKSEMAPHORE)(v5 + 240), 0, 1, 0);
      }
    }
LABEL_23:
    ((void (__fastcall *)(_QWORD, _QWORD, __int64))v2[2])(v2[3], (unsigned int)v9, v26);
    TcpDereferenceEndpoint(v5);
    result = FsbFree(v2);
  }
  while ( a1 );
  return result;
}
