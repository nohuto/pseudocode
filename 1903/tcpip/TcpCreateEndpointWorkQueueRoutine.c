/*
 * XREFs of TcpCreateEndpointWorkQueueRoutine @ 0x1C0013B20
 * Callers:
 *     TcpCreateEndpoint @ 0x1C0013590 (TcpCreateEndpoint.c)
 * Callees:
 *     QimInspectCreateEndpoint @ 0x1C0013E70 (QimInspectCreateEndpoint.c)
 *     WfpAleEndpointCreationHandler @ 0x1C0014030 (WfpAleEndpointCreationHandler.c)
 *     WfpAleEndpointTeardownHandler @ 0x1C008A194 (WfpAleEndpointTeardownHandler.c)
 *     TcpCloseEndpoint @ 0x1C0092E44 (TcpCloseEndpoint.c)
 *     TcpRecentFailureTrace @ 0x1C00AE118 (TcpRecentFailureTrace.c)
 *     __security_check_cookie @ 0x1C00D3810 (__security_check_cookie.c)
 *     McTemplateK0qbr0qqqqx @ 0x1C00D3E48 (McTemplateK0qbr0qqqqx.c)
 *     _guard_dispatch_icall_nop @ 0x1C00D4740 (_guard_dispatch_icall_nop.c)
 *     McTemplateK0ppqqq @ 0x1C0133C88 (McTemplateK0ppqqq.c)
 *     McTemplateK0qpqq @ 0x1C0146DC4 (McTemplateK0qpqq.c)
 */

__int64 __fastcall TcpCreateEndpointWorkQueueRoutine(_QWORD *a1)
{
  KSPIN_LOCK *v2; // rdi
  KSPIN_LOCK v3; // rcx
  _QWORD *v4; // rbx
  unsigned __int16 v5; // r15
  int Endpoint; // esi
  KSPIN_LOCK v7; // rcx
  int v8; // r9d
  KSPIN_LOCK **v9; // r8
  void *v10; // rdx
  KIRQL v11; // bl
  KSPIN_LOCK v12; // rcx
  char ProcessId; // al
  KSPIN_LOCK v14; // rcx
  KSPIN_LOCK v15; // rcx
  __int64 (__fastcall *v16)(KSPIN_LOCK, _QWORD, KSPIN_LOCK *, __int64 (__fastcall **)(PKSPIN_LOCK)); // rax
  __int64 result; // rax
  KSPIN_LOCK *v18; // [rsp+58h] [rbp-9h] BYREF
  __int64 v19; // [rsp+60h] [rbp-1h]
  KSPIN_LOCK *v20; // [rsp+68h] [rbp+7h] BYREF
  __int64 v21; // [rsp+70h] [rbp+Fh]
  KSPIN_LOCK *v22; // [rsp+78h] [rbp+17h] BYREF
  __int64 v23; // [rsp+80h] [rbp+1Fh]
  KSPIN_LOCK *v24; // [rsp+88h] [rbp+27h] BYREF
  __int64 v25; // [rsp+90h] [rbp+2Fh]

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
      v18 = 0LL;
      v19 = 0LL;
      if ( (byte_1C020AC9B & 0x10) != 0 )
      {
        v19 = 0LL;
        v18 = v2;
        McTemplateK0ppqqq(
          (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
          (unsigned int)&INET_INSPECT,
          (unsigned int)&v18,
          (_DWORD)v2,
          (_BYTE)v2 + 72,
          16,
          Endpoint >= 0,
          Endpoint);
      }
    }
    if ( Endpoint < 0 )
    {
      v11 = KfRaiseIrql(2u);
      TcpRecentFailureTrace(0LL, 0LL, 0LL, 0LL, v2[4], Endpoint, 0, 6);
      KeLowerIrql(v11);
      if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) != 1 )
        goto LABEL_19;
      v22 = 0LL;
      v23 = 0LL;
      if ( (Microsoft_Windows_TCPIPEnableBits & 0x20) != 0 )
      {
        PsGetProcessId((PEPROCESS)v2[4]);
        v12 = v2[4];
        v23 = 0LL;
        v22 = v2;
        PsGetProcessSequenceNumber(v12);
        v9 = &v22;
        v10 = &TCP_CREATE_ENDPOINT_INSPECTION_FAILURE;
LABEL_16:
        McTemplateK0qbr0qqqqx((unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context, (_DWORD)v10, (_DWORD)v9, v8);
        if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) != 1 )
          goto LABEL_19;
      }
    }
    else
    {
      if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) != 1 )
        goto LABEL_19;
      v20 = 0LL;
      v21 = 0LL;
      if ( (Microsoft_Windows_TCPIPEnableBits & 0x20) != 0 )
      {
        PsGetProcessId((PEPROCESS)v2[4]);
        v7 = v2[4];
        v21 = 0LL;
        v20 = v2;
        PsGetProcessSequenceNumber(v7);
        v9 = &v20;
        v10 = &TCP_CREATE_ENDPOINT_COMPLETE;
        goto LABEL_16;
      }
    }
    v24 = 0LL;
    v25 = 0LL;
    if ( (Microsoft_Windows_TCPIPEnableBits & 1) != 0 )
    {
      ProcessId = (unsigned __int8)PsGetProcessId((PEPROCESS)v2[4]);
      v14 = v2[3];
      v25 = 0LL;
      v24 = v2;
      McTemplateK0qpqq(
        (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
        *(unsigned __int16 *)(v14 + 24),
        (unsigned int)&v24,
        Endpoint,
        (char)v2,
        *(_WORD *)(v14 + 24),
        ProcessId);
    }
LABEL_19:
    v15 = v2[18];
    v16 = (__int64 (__fastcall *)(KSPIN_LOCK, _QWORD, KSPIN_LOCK *, __int64 (__fastcall **)(PKSPIN_LOCK)))v2[17];
    if ( Endpoint < 0 )
    {
      v16(v15, (unsigned int)Endpoint, 0LL, 0LL);
      result = TcpCloseEndpoint(v2);
    }
    else
    {
      result = v16(v15, (unsigned int)Endpoint, v2, &TcpTlProviderEndpointDispatch);
    }
  }
  while ( a1 );
  return result;
}
