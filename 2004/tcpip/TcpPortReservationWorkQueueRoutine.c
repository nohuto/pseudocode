/*
 * XREFs of TcpPortReservationWorkQueueRoutine @ 0x1C0111CF0
 * Callers:
 *     TcpSetSockOptEndpoint @ 0x1C004E8D8 (TcpSetSockOptEndpoint.c)
 * Callees:
 *     TcpDereferenceEndpoint @ 0x1C00462E0 (TcpDereferenceEndpoint.c)
 *     InetGetCompartmentContext @ 0x1C0080BD0 (InetGetCompartmentContext.c)
 *     __security_check_cookie @ 0x1C009DD80 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1C00A0050 (_guard_dispatch_icall_nop.c)
 *     AcquirePortReservationWithFlags @ 0x1C00F1308 (AcquirePortReservationWithFlags.c)
 *     InetReleasePortReservation @ 0x1C00F2D68 (InetReleasePortReservation.c)
 *     InetVerifyAccessToPortReservation @ 0x1C00F33B8 (InetVerifyAccessToPortReservation.c)
 *     McTemplateK0qqhhx_EtwWriteTransfer @ 0x1C00F3620 (McTemplateK0qqhhx_EtwWriteTransfer.c)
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
  __int16 v10; // r12
  unsigned int v11; // eax
  __int64 v12; // rcx
  int v13; // ebx
  char v14; // al
  __int64 v15; // rcx
  __int64 v16; // rax
  unsigned int ProcessId; // eax
  __int64 v18; // rcx
  int v19; // ebx
  char ProcessStartKey; // al
  __int64 v21; // rbx
  PERESOURCE *v22; // rax
  __int64 v23; // rbx
  PERESOURCE *v24; // rax
  __int64 result; // rax
  __int16 v26; // [rsp+40h] [rbp-30h] BYREF
  __int64 v27[2]; // [rsp+48h] [rbp-28h] BYREF
  unsigned __int128 v28; // [rsp+58h] [rbp-18h] BYREF

  do
  {
    *(_QWORD *)&v28 = 0LL;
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
      v27[0] = 0LL;
      v7 = v6[1];
      v26 = *v6;
      CompartmentContext = (PERESOURCE *)InetGetCompartmentContext(
                                           (KSPIN_LOCK *)TcpCompartmentSet,
                                           **(_DWORD **)(v5 + 80));
      v9 = AcquirePortReservationWithFlags(*CompartmentContext, &v26, v7, v5, *(PEPROCESS *)(v5 + 32), (__int64)v27, 2u);
      if ( v9 < 0 )
      {
        if ( dword_1C01FECA4 == 1 )
        {
          *(_OWORD *)v27 = 0LL;
          if ( (Microsoft_Windows_TCPIPEnableBits & 8) != 0 )
          {
            ProcessId = (unsigned int)PsGetProcessId(*(PEPROCESS *)(v5 + 32));
            v18 = *(_QWORD *)(v5 + 32);
            v19 = ProcessId;
            v27[1] = 0LL;
            v27[0] = v5;
            ProcessStartKey = PsGetProcessStartKey(v18);
            McTemplateK0qqhhx_EtwWriteTransfer(
              MICROSOFT_TCPIP_PROVIDER_Context,
              &TCP_ENDPOINT_FAILED_PORT_RESERVATION,
              (const GUID *)v27,
              v19,
              v9,
              v26,
              v7,
              ProcessStartKey);
          }
        }
      }
      else
      {
        v10 = v26;
        if ( dword_1C01FECA4 == 1 )
        {
          v28 = 0LL;
          if ( (Microsoft_Windows_TCPIPEnableBits & 8) != 0 )
          {
            v11 = (unsigned int)PsGetProcessId(*(PEPROCESS *)(v5 + 32));
            v12 = *(_QWORD *)(v5 + 32);
            v13 = v11;
            v28 = (unsigned __int64)v5;
            v14 = PsGetProcessStartKey(v12);
            McTemplateK0qqhhx_EtwWriteTransfer(
              MICROSOFT_TCPIP_PROVIDER_Context,
              &TCP_ENDPOINT_ACQUIRE_PORT_RESERVATION,
              (const GUID *)&v28,
              v13,
              0,
              v10,
              v7,
              v14);
          }
        }
        v15 = v2[7];
        v16 = v27[0];
        *(_QWORD *)&v28 = 16LL;
        *(_WORD *)v15 = v10;
        *(_WORD *)(v15 + 2) = v7;
        *(_QWORD *)(v15 + 8) = v16;
      }
    }
    else
    {
      if ( v4 == -1744830363 )
      {
        if ( v3 >= 8 )
        {
          v21 = *(_QWORD *)v2[5];
          v22 = (PERESOURCE *)InetGetCompartmentContext((KSPIN_LOCK *)TcpCompartmentSet, **(_DWORD **)(v5 + 80));
          v9 = InetReleasePortReservation(*v22, v21, *(_QWORD *)(v5 + 32)) == 0 ? 0xC000000D : 0;
          goto LABEL_23;
        }
LABEL_16:
        v9 = -1073741306;
        goto LABEL_23;
      }
      if ( v3 < 8 )
        goto LABEL_16;
      v23 = *(_QWORD *)v2[5];
      if ( !v23
        || (v24 = (PERESOURCE *)InetGetCompartmentContext((KSPIN_LOCK *)TcpCompartmentSet, **(_DWORD **)(v5 + 80)),
            v9 = InetVerifyAccessToPortReservation(*v24, v23, *(_QWORD *)(v5 + 32)),
            v9 >= 0) )
      {
        KeWaitForSingleObject((PVOID)(v5 + 248), Executive, 0, 0, 0LL);
        if ( (*(_DWORD *)(v5 + 12) & 1) != 0 )
        {
          v9 = -1073741256;
        }
        else
        {
          *(_QWORD *)(v5 + 240) = v23;
          v9 = 0;
        }
        KeReleaseSemaphore((PRKSEMAPHORE)(v5 + 248), 0, 1, 0);
      }
    }
LABEL_23:
    ((void (__fastcall *)(_QWORD, _QWORD, _QWORD))v2[2])(v2[3], (unsigned int)v9, v28);
    TcpDereferenceEndpoint(v5);
    result = FsbFree(v2);
  }
  while ( a1 );
  return result;
}
