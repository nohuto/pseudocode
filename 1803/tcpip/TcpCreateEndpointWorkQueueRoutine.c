/*
 * XREFs of TcpCreateEndpointWorkQueueRoutine @ 0x1C0060760
 * Callers:
 *     TcpCreateEndpoint @ 0x1C00603DC (TcpCreateEndpoint.c)
 * Callees:
 *     QimInspectCreateEndpoint @ 0x1C0053F4C (QimInspectCreateEndpoint.c)
 *     WfpAleEndpointCreationHandler @ 0x1C00540E8 (WfpAleEndpointCreationHandler.c)
 *     WfpAleEndpointTeardownHandler @ 0x1C00789F0 (WfpAleEndpointTeardownHandler.c)
 *     TcpCloseEndpoint @ 0x1C0087880 (TcpCloseEndpoint.c)
 *     __security_check_cookie @ 0x1C0094880 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1C00950D0 (_guard_dispatch_icall_nop.c)
 *     McTemplateK0ppqqq @ 0x1C00EA5A8 (McTemplateK0ppqqq.c)
 *     McTemplateK0qbqqqq @ 0x1C0107134 (McTemplateK0qbqqqq.c)
 *     McTemplateK0qpqq @ 0x1C01071E4 (McTemplateK0qpqq.c)
 */

__int64 __fastcall TcpCreateEndpointWorkQueueRoutine(_QWORD *a1)
{
  _QWORD *v2; // rbx
  __int64 v3; // rcx
  __int64 *v4; // rsi
  __int16 v5; // r15
  int Endpoint; // edi
  __int64 v7; // rcx
  __int64 (__fastcall *v8)(__int64, _QWORD, _QWORD *, __int64 (__fastcall **)(PKSPIN_LOCK)); // rax
  __int64 result; // rax
  char v10; // al
  char ProcessId; // al
  char v12; // al
  __int64 v13; // [rsp+40h] [rbp-21h]
  _QWORD v14[2]; // [rsp+58h] [rbp-9h] BYREF
  _QWORD v15[2]; // [rsp+68h] [rbp+7h] BYREF
  _QWORD v16[2]; // [rsp+78h] [rbp+17h] BYREF
  _QWORD v17[2]; // [rsp+88h] [rbp+27h] BYREF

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
                 (struct _KPROCESS *)v2[4],
                 (struct _KTHREAD *)v2[5],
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
    if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1 && (dword_1C01E9F18 & 0x20000000) != 0 )
    {
      LODWORD(v13) = Endpoint;
      v14[1] = 0LL;
      v14[0] = v2;
      McTemplateK0ppqqq(
        (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
        (unsigned int)&INET_INSPECT,
        (unsigned int)v14,
        (_DWORD)v2,
        (_BYTE)v2 + 72,
        16,
        Endpoint >= 0,
        v13);
    }
    if ( Endpoint < 0 )
    {
      if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) != 1 )
        goto LABEL_14;
      if ( (Microsoft_Windows_TCPIPEnableBits & 0x20) == 0 )
        goto LABEL_12;
      ProcessId = (unsigned __int8)PsGetProcessId((PEPROCESS)v2[4]);
      v16[0] = v2;
      v16[1] = 0LL;
      McTemplateK0qbqqqq(
        (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
        (unsigned int)&TCP_CREATE_ENDPOINT_INSPECTION_FAILURE,
        (unsigned int)v16,
        0,
        0LL,
        Endpoint,
        ProcessId,
        0,
        *(_WORD *)(v2[3] + 24LL));
LABEL_22:
      if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) != 1 )
        goto LABEL_14;
      goto LABEL_12;
    }
    if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) != 1 )
      goto LABEL_14;
    if ( (Microsoft_Windows_TCPIPEnableBits & 0x20) != 0 )
    {
      v10 = (unsigned __int8)PsGetProcessId((PEPROCESS)v2[4]);
      v15[0] = v2;
      v15[1] = 0LL;
      McTemplateK0qbqqqq(
        (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
        (unsigned int)&TCP_CREATE_ENDPOINT_COMPLETE,
        (unsigned int)v15,
        0,
        0LL,
        0,
        v10,
        0,
        *(_WORD *)(v2[3] + 24LL));
      goto LABEL_22;
    }
LABEL_12:
    if ( (Microsoft_Windows_TCPIPEnableBits & 1) != 0 )
    {
      v12 = (unsigned __int8)PsGetProcessId((PEPROCESS)v2[4]);
      v17[0] = v2;
      v17[1] = 0LL;
      McTemplateK0qpqq(
        (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
        *(unsigned __int16 *)(v2[3] + 24LL),
        (unsigned int)v17,
        Endpoint,
        (char)v2,
        *(_WORD *)(v2[3] + 24LL),
        v12);
    }
LABEL_14:
    v7 = v2[17];
    v8 = (__int64 (__fastcall *)(__int64, _QWORD, _QWORD *, __int64 (__fastcall **)(PKSPIN_LOCK)))v2[16];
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
