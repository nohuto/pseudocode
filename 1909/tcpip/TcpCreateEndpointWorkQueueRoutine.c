/*
 * XREFs of TcpCreateEndpointWorkQueueRoutine @ 0x1C00235E0
 * Callers:
 *     TcpCreateEndpoint @ 0x1C0022EF0 (TcpCreateEndpoint.c)
 * Callees:
 *     QimInspectCreateEndpoint @ 0x1C0023930 (QimInspectCreateEndpoint.c)
 *     WfpAleEndpointCreationHandler @ 0x1C0023AF0 (WfpAleEndpointCreationHandler.c)
 *     WfpAleEndpointTeardownHandler @ 0x1C008B864 (WfpAleEndpointTeardownHandler.c)
 *     TcpCloseEndpoint @ 0x1C0094514 (TcpCloseEndpoint.c)
 *     TcpRecentFailureTrace @ 0x1C00B252C (TcpRecentFailureTrace.c)
 *     __security_check_cookie @ 0x1C00D6130 (__security_check_cookie.c)
 *     McTemplateK0qbr0qqqqx @ 0x1C00D6768 (McTemplateK0qbr0qqqqx.c)
 *     _guard_dispatch_icall_nop @ 0x1C00D7140 (_guard_dispatch_icall_nop.c)
 *     McTemplateK0ppqqq @ 0x1C01335F8 (McTemplateK0ppqqq.c)
 *     McTemplateK0qpqq @ 0x1C0146754 (McTemplateK0qpqq.c)
 */

__int64 __fastcall TcpCreateEndpointWorkQueueRoutine(_QWORD *a1)
{
  KSPIN_LOCK *v2; // rdi
  KSPIN_LOCK v3; // rcx
  _QWORD *v4; // rbx
  unsigned __int16 v5; // r15
  int Endpoint; // esi
  unsigned __int8 v7; // al
  KSPIN_LOCK v8; // rcx
  char v9; // bl
  char v10; // al
  int v11; // r9d
  KIRQL v12; // bl
  unsigned __int8 ProcessId; // al
  KSPIN_LOCK v14; // rcx
  char v15; // bl
  char ProcessStartKey; // al
  int v17; // r9d
  char v18; // al
  KSPIN_LOCK v19; // rcx
  KSPIN_LOCK v20; // rcx
  __int64 (__fastcall *v21)(KSPIN_LOCK, _QWORD, KSPIN_LOCK *, __int64 (__fastcall **)(PKSPIN_LOCK)); // rax
  __int64 result; // rax
  int v23; // [rsp+28h] [rbp-39h]
  int v24; // [rsp+28h] [rbp-39h]
  KSPIN_LOCK *v25; // [rsp+58h] [rbp-9h] BYREF
  __int64 v26; // [rsp+60h] [rbp-1h]
  KSPIN_LOCK *v27; // [rsp+68h] [rbp+7h] BYREF
  __int64 v28; // [rsp+70h] [rbp+Fh]
  KSPIN_LOCK *v29; // [rsp+78h] [rbp+17h] BYREF
  __int64 v30; // [rsp+80h] [rbp+1Fh]
  KSPIN_LOCK *v31; // [rsp+88h] [rbp+27h] BYREF
  __int64 v32; // [rsp+90h] [rbp+2Fh]

  do
  {
    v2 = a1 - 16;
    a1 = (_QWORD *)*a1;
    v3 = v2[6];
    if ( v3 )
      ObReferenceSecurityDescriptor(v3, 1LL);
    v4 = v2 + 9;
    v5 = *(_WORD *)(v2[3] + 24);
    Endpoint = WfpAleEndpointCreationHandler(0, v5, 1, 6, v2[4], v2[5], (__int64)(v2 + 24), 0LL, (__int64)(v2 + 9));
    if ( Endpoint >= 0 )
    {
      Endpoint = QimInspectCreateEndpoint(0LL, *v4, v5, 6LL);
      if ( Endpoint < 0 )
      {
        WfpStreamEndpointCleanupBegin(*v4);
        WfpAleEndpointTeardownHandler(*v4);
        *v4 = 0LL;
      }
    }
    if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1 )
    {
      v25 = 0LL;
      v26 = 0LL;
      if ( (byte_1C020ACBB & 0x10) != 0 )
      {
        v26 = 0LL;
        v25 = v2;
        McTemplateK0ppqqq(
          (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
          (unsigned int)&INET_INSPECT,
          (unsigned int)&v25,
          (_DWORD)v2,
          (_BYTE)v2 + 72,
          16,
          Endpoint >= 0,
          Endpoint);
      }
    }
    if ( Endpoint < 0 )
    {
      v12 = KfRaiseIrql(2u);
      TcpRecentFailureTrace(0LL, 0LL, 0LL, 0LL, v2[4], Endpoint, 0, 6);
      KeLowerIrql(v12);
      if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) != 1 )
        goto LABEL_19;
      v29 = 0LL;
      v30 = 0LL;
      if ( (Microsoft_Windows_TCPIPEnableBits & 0x20) != 0 )
      {
        ProcessId = (unsigned __int8)PsGetProcessId((PEPROCESS)v2[4]);
        v14 = v2[4];
        v15 = ProcessId;
        v30 = 0LL;
        v29 = v2;
        ProcessStartKey = PsGetProcessStartKey(v14);
        McTemplateK0qbr0qqqqx(
          (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
          (unsigned int)&TCP_CREATE_ENDPOINT_INSPECTION_FAILURE,
          (unsigned int)&v29,
          v17,
          v24,
          Endpoint,
          v15,
          0,
          *(_WORD *)(v2[3] + 24),
          ProcessStartKey);
LABEL_16:
        if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) != 1 )
          goto LABEL_19;
      }
    }
    else
    {
      if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) != 1 )
        goto LABEL_19;
      v27 = 0LL;
      v28 = 0LL;
      if ( (Microsoft_Windows_TCPIPEnableBits & 0x20) != 0 )
      {
        v7 = (unsigned __int8)PsGetProcessId((PEPROCESS)v2[4]);
        v8 = v2[4];
        v9 = v7;
        v28 = 0LL;
        v27 = v2;
        v10 = PsGetProcessStartKey(v8);
        McTemplateK0qbr0qqqqx(
          (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
          (unsigned int)&TCP_CREATE_ENDPOINT_COMPLETE,
          (unsigned int)&v27,
          v11,
          v23,
          0,
          v9,
          0,
          *(_WORD *)(v2[3] + 24),
          v10);
        goto LABEL_16;
      }
    }
    v31 = 0LL;
    v32 = 0LL;
    if ( (Microsoft_Windows_TCPIPEnableBits & 1) != 0 )
    {
      v18 = (unsigned __int8)PsGetProcessId((PEPROCESS)v2[4]);
      v19 = v2[3];
      v32 = 0LL;
      v31 = v2;
      McTemplateK0qpqq(
        (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
        *(unsigned __int16 *)(v19 + 24),
        (unsigned int)&v31,
        Endpoint,
        (char)v2,
        *(_WORD *)(v19 + 24),
        v18);
    }
LABEL_19:
    v20 = v2[18];
    v21 = (__int64 (__fastcall *)(KSPIN_LOCK, _QWORD, KSPIN_LOCK *, __int64 (__fastcall **)(PKSPIN_LOCK)))v2[17];
    if ( Endpoint < 0 )
    {
      v21(v20, (unsigned int)Endpoint, 0LL, 0LL);
      result = TcpCloseEndpoint(v2);
    }
    else
    {
      result = v21(v20, (unsigned int)Endpoint, v2, &TcpTlProviderEndpointDispatch);
    }
  }
  while ( a1 );
  return result;
}
