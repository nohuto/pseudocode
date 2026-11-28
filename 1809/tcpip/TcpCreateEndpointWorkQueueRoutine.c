/*
 * XREFs of TcpCreateEndpointWorkQueueRoutine @ 0x1C00909A0
 * Callers:
 *     TcpCreateEndpoint @ 0x1C0090444 (TcpCreateEndpoint.c)
 * Callees:
 *     QimInspectCreateEndpoint @ 0x1C001BB04 (QimInspectCreateEndpoint.c)
 *     WfpAleEndpointCreationHandler @ 0x1C001BCB0 (WfpAleEndpointCreationHandler.c)
 *     WfpAleEndpointTeardownHandler @ 0x1C00AA584 (WfpAleEndpointTeardownHandler.c)
 *     TcpCloseEndpoint @ 0x1C00B23B8 (TcpCloseEndpoint.c)
 *     __security_check_cookie @ 0x1C00E2880 (__security_check_cookie.c)
 *     McTemplateK0qbr0qqqqx @ 0x1C00E31BC (McTemplateK0qbr0qqqqx.c)
 *     _guard_dispatch_icall_nop @ 0x1C00E5800 (_guard_dispatch_icall_nop.c)
 *     McTemplateK0ppqqq @ 0x1C0131280 (McTemplateK0ppqqq.c)
 *     McTemplateK0qpqq @ 0x1C0144AC4 (McTemplateK0qpqq.c)
 */

__int64 __fastcall TcpCreateEndpointWorkQueueRoutine(_QWORD *a1)
{
  _QWORD *v2; // rdi
  __int64 v3; // rcx
  __int64 *v4; // rbx
  __int16 v5; // r15
  int Endpoint; // esi
  __int64 v7; // rcx
  int v8; // r9d
  _QWORD *v9; // r8
  void *v10; // rdx
  __int64 v11; // rcx
  char ProcessId; // al
  __int64 v13; // rcx
  __int64 (__fastcall *v14)(__int64, _QWORD, _QWORD *, __int64 (__fastcall **)(PKSPIN_LOCK)); // rax
  __int64 result; // rax
  __int64 v16; // [rsp+40h] [rbp-21h]
  _QWORD v17[2]; // [rsp+58h] [rbp-9h] BYREF
  _QWORD v18[2]; // [rsp+68h] [rbp+7h] BYREF
  _QWORD v19[2]; // [rsp+78h] [rbp+17h] BYREF
  _QWORD v20[2]; // [rsp+88h] [rbp+27h] BYREF

  do
  {
    v2 = a1 - 15;
    a1 = (_QWORD *)*a1;
    v3 = v2[6];
    if ( v3 )
      ObReferenceSecurityDescriptor(v3, 1LL);
    v4 = v2 + 9;
    v5 = *(_WORD *)(v2[3] + 24LL);
    Endpoint = WfpAleEndpointCreationHandler(
                 0LL,
                 v5,
                 1,
                 6,
                 v2[4],
                 v2[5],
                 (_SLIST_ENTRY *)(v2 + 23),
                 0LL,
                 (PSLIST_ENTRY *)v2 + 9);
    if ( Endpoint >= 0 )
    {
      Endpoint = QimInspectCreateEndpoint(0LL, *v4, v5, 6);
      if ( Endpoint < 0 )
      {
        WfpStreamEndpointCleanupBegin(*v4);
        WfpAleEndpointTeardownHandler(*v4);
        *v4 = 0LL;
      }
    }
    if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1 && (byte_1C0206F3B & 0x10) != 0 )
    {
      LODWORD(v16) = Endpoint;
      v17[1] = 0LL;
      v17[0] = v2;
      McTemplateK0ppqqq(
        (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
        (unsigned int)&INET_INSPECT,
        (unsigned int)v17,
        (_DWORD)v2,
        (_BYTE)v2 + 72,
        16,
        Endpoint >= 0,
        v16);
    }
    if ( Endpoint < 0 )
    {
      if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) != 1 )
        goto LABEL_19;
      if ( (Microsoft_Windows_TCPIPEnableBits & 0x20) != 0 )
      {
        PsGetProcessId((PEPROCESS)v2[4]);
        v11 = v2[4];
        v19[0] = v2;
        v19[1] = 0LL;
        PsGetProcessStartKey(v11);
        v9 = v19;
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
      if ( (Microsoft_Windows_TCPIPEnableBits & 0x20) != 0 )
      {
        PsGetProcessId((PEPROCESS)v2[4]);
        v7 = v2[4];
        v18[0] = v2;
        v18[1] = 0LL;
        PsGetProcessStartKey(v7);
        v9 = v18;
        v10 = &TCP_CREATE_ENDPOINT_COMPLETE;
        goto LABEL_16;
      }
    }
    if ( (Microsoft_Windows_TCPIPEnableBits & 1) != 0 )
    {
      ProcessId = (unsigned __int8)PsGetProcessId((PEPROCESS)v2[4]);
      v20[0] = v2;
      v20[1] = 0LL;
      McTemplateK0qpqq(
        (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
        *(unsigned __int16 *)(v2[3] + 24LL),
        (unsigned int)v20,
        Endpoint,
        (char)v2,
        *(_WORD *)(v2[3] + 24LL),
        ProcessId);
    }
LABEL_19:
    v13 = v2[17];
    v14 = (__int64 (__fastcall *)(__int64, _QWORD, _QWORD *, __int64 (__fastcall **)(PKSPIN_LOCK)))v2[16];
    if ( Endpoint < 0 )
    {
      v14(v13, (unsigned int)Endpoint, 0LL, 0LL);
      result = TcpCloseEndpoint(v2);
    }
    else
    {
      result = v14(v13, (unsigned int)Endpoint, v2, &TcpTlProviderEndpointDispatch);
    }
  }
  while ( a1 );
  return result;
}
