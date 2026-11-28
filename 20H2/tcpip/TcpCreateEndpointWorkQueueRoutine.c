/*
 * XREFs of TcpCreateEndpointWorkQueueRoutine @ 0x1C0019680
 * Callers:
 *     TcpCreateEndpoint @ 0x1C0019274 (TcpCreateEndpoint.c)
 * Callees:
 *     WfpAleEndpointCreationHandler @ 0x1C001B9F0 (WfpAleEndpointCreationHandler.c)
 *     QimInspectCreateEndpoint @ 0x1C001BE70 (QimInspectCreateEndpoint.c)
 *     WfpAleEndpointTeardownHandler @ 0x1C0064A98 (WfpAleEndpointTeardownHandler.c)
 *     TcpRecentFailureTrace @ 0x1C008827C (TcpRecentFailureTrace.c)
 *     TcpCloseEndpoint @ 0x1C0095F7C (TcpCloseEndpoint.c)
 *     __security_check_cookie @ 0x1C00A4E90 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1C00A83F0 (_guard_dispatch_icall_nop.c)
 *     McTemplateK0ppqqq_EtwWriteTransfer @ 0x1C00F16CC (McTemplateK0ppqqq_EtwWriteTransfer.c)
 *     McTemplateK0qbr0qqqqx_EtwWriteTransfer @ 0x1C0111CA4 (McTemplateK0qbr0qqqqx_EtwWriteTransfer.c)
 *     McTemplateK0qpqq_EtwWriteTransfer @ 0x1C0111D5C (McTemplateK0qpqq_EtwWriteTransfer.c)
 */

__int64 __fastcall TcpCreateEndpointWorkQueueRoutine(_QWORD *a1)
{
  KSPIN_LOCK *v2; // rdi
  KSPIN_LOCK v3; // rcx
  _QWORD *v4; // rbx
  unsigned __int16 v5; // r15
  int Endpoint; // esi
  KSPIN_LOCK v7; // rcx
  __int64 (__fastcall *v8)(KSPIN_LOCK, _QWORD, KSPIN_LOCK *, __int64 (__fastcall **)(PKSPIN_LOCK)); // rax
  __int64 result; // rax
  KSPIN_LOCK v10; // rcx
  int v11; // r9d
  void *v12; // rdx
  KIRQL v13; // bl
  KSPIN_LOCK v14; // rcx
  char ProcessId; // al
  KSPIN_LOCK v16; // rcx
  __int64 v17; // [rsp+38h] [rbp-38h]
  __int128 v18; // [rsp+50h] [rbp-20h] BYREF

  do
  {
    v2 = a1 - 17;
    a1 = (_QWORD *)*a1;
    v3 = v2[6];
    if ( v3 )
      ObReferenceSecurityDescriptor(v3, 1LL);
    v4 = v2 + 9;
    v5 = *(_WORD *)(v2[3] + 24);
    Endpoint = WfpAleEndpointCreationHandler(0, v5, 1, 6, v2[4], v2[5], (__int64)(v2 + 25), 0LL, (__int64)(v2 + 9));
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
    if ( dword_1C0200D24 == 1 )
    {
      v18 = 0LL;
      if ( (byte_1C0208D8B & 0x10) != 0 )
      {
        LODWORD(v17) = Endpoint;
        v18 = (unsigned __int64)v2;
        McTemplateK0ppqqq_EtwWriteTransfer(
          (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
          (unsigned int)&INET_INSPECT,
          (unsigned int)&v18,
          (_DWORD)v2,
          (_BYTE)v2 + 72,
          16,
          Endpoint >= 0,
          v17);
      }
    }
    if ( Endpoint < 0 )
    {
      v13 = KfRaiseIrql(2u);
      TcpRecentFailureTrace(0LL, 0LL, 0LL, 0LL, v2[4], Endpoint, 0, 6);
      KeLowerIrql(v13);
      if ( dword_1C0200D24 != 1 )
        goto LABEL_14;
      v18 = 0LL;
      if ( (Microsoft_Windows_TCPIPEnableBits & 0x20) == 0 )
        goto LABEL_12;
      PsGetProcessId((PEPROCESS)v2[4]);
      v14 = v2[4];
      v18 = (unsigned __int64)v2;
      PsGetProcessStartKey(v14);
      v12 = &TCP_CREATE_ENDPOINT_INSPECTION_FAILURE;
LABEL_22:
      McTemplateK0qbr0qqqqx_EtwWriteTransfer(
        (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
        (_DWORD)v12,
        (unsigned int)&v18,
        v11);
      if ( dword_1C0200D24 != 1 )
        goto LABEL_14;
      goto LABEL_12;
    }
    if ( dword_1C0200D24 != 1 )
      goto LABEL_14;
    v18 = 0LL;
    if ( (Microsoft_Windows_TCPIPEnableBits & 0x20) != 0 )
    {
      PsGetProcessId((PEPROCESS)v2[4]);
      v10 = v2[4];
      v18 = (unsigned __int64)v2;
      PsGetProcessStartKey(v10);
      v12 = &TCP_CREATE_ENDPOINT_COMPLETE;
      goto LABEL_22;
    }
LABEL_12:
    v18 = 0LL;
    if ( (Microsoft_Windows_TCPIPEnableBits & 1) != 0 )
    {
      ProcessId = (unsigned __int8)PsGetProcessId((PEPROCESS)v2[4]);
      v16 = v2[3];
      v18 = (unsigned __int64)v2;
      McTemplateK0qpqq_EtwWriteTransfer(
        (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
        *(unsigned __int16 *)(v16 + 24),
        (unsigned int)&v18,
        Endpoint,
        (char)v2,
        *(_WORD *)(v16 + 24),
        ProcessId);
    }
LABEL_14:
    v7 = v2[19];
    v8 = (__int64 (__fastcall *)(KSPIN_LOCK, _QWORD, KSPIN_LOCK *, __int64 (__fastcall **)(PKSPIN_LOCK)))v2[18];
    if ( Endpoint < 0 )
    {
      v8(v7, (unsigned int)Endpoint, 0LL, 0LL);
      result = TcpCloseEndpoint(v2);
    }
    else
    {
      result = v8(v7, (unsigned int)Endpoint, v2, &TcpTlProviderEndpointDispatch);
    }
  }
  while ( a1 );
  return result;
}
