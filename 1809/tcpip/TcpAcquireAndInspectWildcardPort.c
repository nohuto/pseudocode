/*
 * XREFs of TcpAcquireAndInspectWildcardPort @ 0x1C013789C
 * Callers:
 *     TcpResolveConnectRequestToPorts @ 0x1C005C240 (TcpResolveConnectRequestToPorts.c)
 *     TcpResolveModifiedConnectRequestToPorts @ 0x1C013AE80 (TcpResolveModifiedConnectRequestToPorts.c)
 * Callees:
 *     _InetDereferenceAf @ 0x1C005E1F0 (_InetDereferenceAf.c)
 *     InetResolveSockAddrToRemoteAddressAndAf @ 0x1C005E234 (InetResolveSockAddrToRemoteAddressAndAf.c)
 *     SOCKADDR_SIZE @ 0x1C009B200 (SOCKADDR_SIZE.c)
 *     __security_check_cookie @ 0x1C00E2880 (__security_check_cookie.c)
 *     InetFormatLocalSockAddrAtDispatchLevel @ 0x1C0133CC8 (InetFormatLocalSockAddrAtDispatchLevel.c)
 *     InetTraceFailData @ 0x1C013624C (InetTraceFailData.c)
 *     McTemplateK0phqp @ 0x1C013633C (McTemplateK0phqp.c)
 *     McTemplateK0qbr0q @ 0x1C01370B4 (McTemplateK0qbr0q.c)
 *     TcpSelectWildcardPort @ 0x1C013B4AC (TcpSelectWildcardPort.c)
 *     TcpInspectBindEndpoint @ 0x1C0144EDC (TcpInspectBindEndpoint.c)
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
  __int16 v15; // r9
  __int64 v16; // r8
  __int64 v17; // rcx
  UCHAR v18; // al
  __int64 v19; // rdx
  __int16 v20; // cx
  PLARGE_INTEGER Timeout; // [rsp+20h] [rbp-60h]
  __int64 v23; // [rsp+28h] [rbp-58h]
  __int16 v24; // [rsp+40h] [rbp-40h] BYREF
  __int16 *v25; // [rsp+48h] [rbp-38h] BYREF
  __int64 v26; // [rsp+50h] [rbp-30h] BYREF
  GUID v27; // [rsp+58h] [rbp-28h] BYREF
  GUID v28; // [rsp+68h] [rbp-18h] BYREF

  v1 = *(_QWORD *)(a1 + 568);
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
  v25 = &v5[v3];
  if ( (int)InetResolveSockAddrToRemoteAddressAndAf(
              (__int64)&TcpInetTransport,
              v10,
              *(_WORD *)(a1 + 698),
              v9,
              (*(_DWORD *)(a1 + 116) & 0x10) != 0,
              v5,
              &v26,
              &v25) >= 0 )
  {
    KeWaitForSingleObject((PVOID)(v4 + 232), Executive, 0, 0, 0LL);
    _InterlockedIncrement((volatile signed __int32 *)(v4 + 8));
    v12 = v26;
    v11 = TcpSelectWildcardPort(**(_QWORD **)(a1 + 24), (_DWORD)v25, v6, v26, *(_QWORD *)(v4 + 72), (__int64)&v24, a1);
    if ( v12 != *(_QWORD *)(a1 + 16) )
      InetDereferenceAf(v12);
    if ( v11 >= 0 )
    {
      v20 = v24;
      *(_WORD *)(v4 + 106) = v24;
      if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1 && byte_1C0206F35 < 0 )
      {
        LODWORD(v23) = 0;
        LOWORD(Timeout) = __ROR2__(v20, 8);
        *(_QWORD *)v28.Data4 = 0LL;
        *(_QWORD *)&v28.Data1 = v4;
        McTemplateK0phqp(
          (struct _MCGEN_TRACE_CONTEXT *)&MICROSOFT_TCPIP_PROVIDER_Context,
          &TCP_ACQUIRE_PORT,
          &v28,
          v4,
          Timeout,
          v23,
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
        if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1 && (Microsoft_Windows_TCPIPEnableBits & 8) != 0 )
        {
          if ( (*(_DWORD *)(v4 + 12) & 8) == 0 )
            v7 = *(_WORD *)(*(_QWORD *)(v4 + 24) + 24LL);
          v15 = *(_WORD *)(v4 + 106);
          v16 = *(_QWORD *)(v4 + 88);
          v8 = (*(_DWORD *)(v4 + 12) & 8) == 0;
          v17 = *(_QWORD *)(v4 + 24);
          *(_QWORD *)v27.Data4 = 0LL;
          LOBYTE(v13) = !v8;
          *(_QWORD *)&v27.Data1 = v4;
          InetFormatLocalSockAddrAtDispatchLevel(v17, v13, v16, v15);
          v18 = SOCKADDR_SIZE(v7);
          McTemplateK0qbr0q(
            (struct _MCGEN_TRACE_CONTEXT *)&MICROSOFT_TCPIP_PROVIDER_Context,
            &TCP_BIND_ENDPOINT_PORT_FAILURE,
            &v27,
            v18,
            v19,
            v11);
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
