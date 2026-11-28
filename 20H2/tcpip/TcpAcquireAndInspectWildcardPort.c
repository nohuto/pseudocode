/*
 * XREFs of TcpAcquireAndInspectWildcardPort @ 0x1C01023EC
 * Callers:
 *     TcpResolveConnectRequestToPorts @ 0x1C00187BC (TcpResolveConnectRequestToPorts.c)
 *     TcpResolveModifiedConnectRequestToPorts @ 0x1C0105B68 (TcpResolveModifiedConnectRequestToPorts.c)
 * Callees:
 *     InetFormatLocalSockAddrAtDispatchLevel @ 0x1C0003018 (InetFormatLocalSockAddrAtDispatchLevel.c)
 *     InetResolveSockAddrToRemoteAddressAndAf @ 0x1C002F8E8 (InetResolveSockAddrToRemoteAddressAndAf.c)
 *     _InetDereferenceAf @ 0x1C0030160 (_InetDereferenceAf.c)
 *     SOCKADDR_SIZE @ 0x1C0088000 (SOCKADDR_SIZE.c)
 *     __security_check_cookie @ 0x1C00A4E90 (__security_check_cookie.c)
 *     McTemplateK0phqp_EtwWriteTransfer @ 0x1C00F3D30 (McTemplateK0phqp_EtwWriteTransfer.c)
 *     InetTraceFailData @ 0x1C0100D00 (InetTraceFailData.c)
 *     McTemplateK0qbr0q_EtwWriteTransfer @ 0x1C0101AE4 (McTemplateK0qbr0q_EtwWriteTransfer.c)
 *     TcpSelectWildcardPort @ 0x1C010604C (TcpSelectWildcardPort.c)
 *     TcpInspectBindEndpoint @ 0x1C01123F0 (TcpInspectBindEndpoint.c)
 */

__int64 __fastcall TcpAcquireAndInspectWildcardPort(__int64 a1)
{
  __int64 v1; // rdx
  __int64 v3; // rbx
  __int16 *v4; // rcx
  __int64 v5; // r9
  ADDRESS_FAMILY v6; // r15
  __int64 v7; // rax
  unsigned __int16 v8; // di
  int v9; // edi
  __int64 v10; // r14
  __int64 v11; // rdx
  KIRQL v12; // si
  __int64 v13; // rcx
  int v14; // edx
  __int16 v15; // r9
  __int64 v16; // r8
  UCHAR v17; // al
  __int64 v18; // rdx
  __int16 v19; // cx
  PLARGE_INTEGER Timeout; // [rsp+20h] [rbp-60h]
  __int64 v22; // [rsp+28h] [rbp-58h]
  __int16 v23; // [rsp+40h] [rbp-40h] BYREF
  __int64 v24; // [rsp+48h] [rbp-38h] BYREF
  __int16 *v25; // [rsp+50h] [rbp-30h] BYREF
  GUID v26; // [rsp+58h] [rbp-28h] BYREF
  GUID v27; // [rsp+68h] [rbp-18h] BYREF

  v1 = *(_QWORD *)(a1 + 568);
  v24 = 0LL;
  v23 = 0;
  v3 = *(_QWORD *)(v1 + 64);
  v4 = (__int16 *)(v1 + 156);
  v5 = *(_QWORD *)(a1 + 16);
  v6 = 23;
  v7 = 4LL;
  if ( *(_WORD *)(v1 + 156) != 23 )
    v7 = 2LL;
  v25 = &v4[v7];
  v8 = *(_WORD *)(v1 + 158);
  if ( (int)InetResolveSockAddrToRemoteAddressAndAf(
              (__int64)&TcpInetTransport,
              *(_QWORD *)(v1 + 224),
              *(_WORD *)(a1 + 698),
              v5,
              (*(_DWORD *)(a1 + 116) & 0x10) != 0,
              v4,
              &v24,
              &v25) >= 0 )
  {
    KeWaitForSingleObject((PVOID)(v3 + 248), Executive, 0, 0, 0LL);
    _InterlockedIncrement((volatile signed __int32 *)(v3 + 8));
    v10 = v24;
    v9 = TcpSelectWildcardPort(**(_QWORD **)(a1 + 24), (_DWORD)v25, v8, v24, *(_QWORD *)(v3 + 72), (__int64)&v23, a1);
    if ( v10 != *(_QWORD *)(a1 + 16) )
      InetDereferenceAf(v10, v11);
    if ( v9 >= 0 )
    {
      v19 = v23;
      *(_WORD *)(v3 + 106) = v23;
      if ( dword_1C0200D24 == 1 && byte_1C0208D85 < 0 )
      {
        LODWORD(v22) = 0;
        LOWORD(Timeout) = __ROR2__(v19, 8);
        *(_QWORD *)v27.Data4 = 0LL;
        *(_QWORD *)&v27.Data1 = v3;
        McTemplateK0phqp_EtwWriteTransfer(
          MICROSOFT_TCPIP_PROVIDER_Context,
          &TCP_ACQUIRE_PORT,
          &v27,
          v3,
          Timeout,
          v22,
          0LL);
      }
      return (unsigned int)TcpInspectBindEndpoint(TcpDeferredPortSelectionInspectComplete, v3, a1);
    }
    else
    {
      InetTraceFailData((__int64)&TcpInetTransport, 0x611u, v9);
      if ( (Microsoft_Windows_TCPIPEnableBits & 8) != 0 )
      {
        v12 = KfRaiseIrql(2u);
        if ( dword_1C0200D24 == 1 )
        {
          *(_QWORD *)v26.Data4 = 0LL;
          if ( (Microsoft_Windows_TCPIPEnableBits & 8) != 0 )
          {
            v13 = *(_QWORD *)(v3 + 24);
            v14 = *(_DWORD *)(v3 + 12) & 8;
            if ( !v14 )
              v6 = *(_WORD *)(v13 + 24);
            v15 = *(_WORD *)(v3 + 106);
            v16 = *(_QWORD *)(v3 + 88);
            LOBYTE(v14) = v14 != 0;
            *(_QWORD *)v26.Data4 = 0LL;
            *(_QWORD *)&v26.Data1 = v3;
            InetFormatLocalSockAddrAtDispatchLevel(v13, v14, v16, v15);
            v17 = SOCKADDR_SIZE(v6);
            McTemplateK0qbr0q_EtwWriteTransfer(
              MICROSOFT_TCPIP_PROVIDER_Context,
              &TCP_BIND_ENDPOINT_PORT_FAILURE,
              &v26,
              v17,
              v18,
              v9);
          }
        }
        KeLowerIrql(v12);
      }
    }
  }
  else
  {
    return (unsigned int)-1073741305;
  }
  return (unsigned int)v9;
}
