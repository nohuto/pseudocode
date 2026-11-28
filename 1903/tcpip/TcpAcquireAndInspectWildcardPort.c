/*
 * XREFs of TcpAcquireAndInspectWildcardPort @ 0x1C013A454
 * Callers:
 *     TcpResolveConnectRequestToPorts @ 0x1C0052904 (TcpResolveConnectRequestToPorts.c)
 *     TcpResolveModifiedConnectRequestToPorts @ 0x1C013DA64 (TcpResolveModifiedConnectRequestToPorts.c)
 * Callees:
 *     _InetDereferenceAf @ 0x1C0080700 (_InetDereferenceAf.c)
 *     SOCKADDR_SIZE @ 0x1C00853D0 (SOCKADDR_SIZE.c)
 *     InetResolveSockAddrToRemoteAddressAndAf @ 0x1C008EA08 (InetResolveSockAddrToRemoteAddressAndAf.c)
 *     InetFormatLocalSockAddrAtDispatchLevel @ 0x1C00AE078 (InetFormatLocalSockAddrAtDispatchLevel.c)
 *     __security_check_cookie @ 0x1C00D3810 (__security_check_cookie.c)
 *     InetTraceFailData @ 0x1C0138DF4 (InetTraceFailData.c)
 *     McTemplateK0phqp @ 0x1C0138EE4 (McTemplateK0phqp.c)
 *     McTemplateK0qbr0q @ 0x1C0139C5C (McTemplateK0qbr0q.c)
 *     TcpSelectWildcardPort @ 0x1C013DF3C (TcpSelectWildcardPort.c)
 *     TcpInspectBindEndpoint @ 0x1C0147250 (TcpInspectBindEndpoint.c)
 */

__int64 __fastcall TcpAcquireAndInspectWildcardPort(__int64 a1)
{
  __int64 v1; // rdx
  __int64 v3; // rax
  __int64 v4; // rbx
  __int16 *v5; // rcx
  unsigned __int16 v6; // di
  ADDRESS_FAMILY v7; // r15
  bool v8; // zf
  __int64 v9; // r9
  __int64 v10; // rdx
  int v11; // edi
  __int64 v12; // r14
  int v13; // edx
  KIRQL v14; // si
  __int64 v15; // r10
  int v16; // ecx
  __int16 v17; // r9
  __int64 v18; // r8
  UCHAR v19; // al
  __int64 v20; // rdx
  __int16 v21; // cx
  PLARGE_INTEGER Timeout; // [rsp+20h] [rbp-60h]
  __int64 v24; // [rsp+28h] [rbp-58h]
  __int16 v25; // [rsp+40h] [rbp-40h] BYREF
  __int16 *v26; // [rsp+48h] [rbp-38h] BYREF
  __int64 v27; // [rsp+50h] [rbp-30h] BYREF
  GUID v28; // [rsp+58h] [rbp-28h] BYREF
  GUID v29; // [rsp+68h] [rbp-18h] BYREF

  v1 = *(_QWORD *)(a1 + 520);
  v3 = 4LL;
  v4 = *(_QWORD *)(v1 + 64);
  v5 = (__int16 *)(v1 + 156);
  v6 = *(_WORD *)(v1 + 158);
  v7 = 23;
  v8 = *(_WORD *)(v1 + 156) == 23;
  v9 = *(_QWORD *)(a1 + 16);
  v10 = *(_QWORD *)(v1 + 224);
  if ( !v8 )
    v3 = 2LL;
  v26 = &v5[v3];
  if ( (int)InetResolveSockAddrToRemoteAddressAndAf(
              (__int64)&TcpInetTransport,
              v10,
              *(_WORD *)(a1 + 650),
              v9,
              (*(_DWORD *)(a1 + 116) & 0x10) != 0,
              v5,
              &v27,
              &v26) >= 0 )
  {
    KeWaitForSingleObject((PVOID)(v4 + 240), Executive, 0, 0, 0LL);
    _InterlockedIncrement((volatile signed __int32 *)(v4 + 8));
    v12 = v27;
    v11 = TcpSelectWildcardPort(**(_QWORD **)(a1 + 24), (_DWORD)v26, v6, v27, *(_QWORD *)(v4 + 72), (__int64)&v25, a1);
    if ( v12 != *(_QWORD *)(a1 + 16) )
      InetDereferenceAf(v12);
    if ( v11 >= 0 )
    {
      v21 = v25;
      *(_WORD *)(v4 + 106) = v25;
      if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1 && byte_1C020AC95 < 0 )
      {
        LODWORD(v24) = 0;
        *(_QWORD *)v29.Data4 = 0LL;
        LOWORD(Timeout) = __ROR2__(v21, 8);
        *(_QWORD *)&v29.Data1 = v4;
        McTemplateK0phqp(
          (struct _MCGEN_TRACE_CONTEXT *)&MICROSOFT_TCPIP_PROVIDER_Context,
          &TCP_ACQUIRE_PORT,
          &v29,
          v4,
          Timeout,
          v24,
          0LL);
      }
      return (unsigned int)TcpInspectBindEndpoint(TcpDeferredPortSelectionInspectComplete, v4, a1);
    }
    else
    {
      InetTraceFailData((__int64)&TcpInetTransport, 0x611u, v11);
      if ( (Microsoft_Windows_TCPIPEnableBits & 8) != 0 )
      {
        v14 = KfRaiseIrql(2u);
        if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1 )
        {
          *(_QWORD *)v28.Data4 = 0LL;
          if ( (Microsoft_Windows_TCPIPEnableBits & 8) != 0 )
          {
            v15 = *(_QWORD *)(v4 + 24);
            v16 = *(_DWORD *)(v4 + 12) & 8;
            if ( !v16 )
              v7 = *(_WORD *)(v15 + 24);
            *(_QWORD *)v28.Data4 = 0LL;
            v17 = *(_WORD *)(v4 + 106);
            v18 = *(_QWORD *)(v4 + 88);
            LOBYTE(v13) = v16 != 0;
            *(_QWORD *)&v28.Data1 = v4;
            InetFormatLocalSockAddrAtDispatchLevel(v15, v13, v18, v17);
            v19 = SOCKADDR_SIZE(v7);
            McTemplateK0qbr0q(
              (struct _MCGEN_TRACE_CONTEXT *)&MICROSOFT_TCPIP_PROVIDER_Context,
              &TCP_BIND_ENDPOINT_PORT_FAILURE,
              &v28,
              v19,
              v20,
              v11);
          }
        }
        KeLowerIrql(v14);
      }
    }
  }
  else
  {
    return (unsigned int)-1073741305;
  }
  return (unsigned int)v11;
}
