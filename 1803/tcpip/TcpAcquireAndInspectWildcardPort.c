/*
 * XREFs of TcpAcquireAndInspectWildcardPort @ 0x1C00F2678
 * Callers:
 *     TcpResolveConnectRequestToPorts @ 0x1C00630B8 (TcpResolveConnectRequestToPorts.c)
 *     TcpResolveModifiedConnectRequestToPorts @ 0x1C00F6DA0 (TcpResolveModifiedConnectRequestToPorts.c)
 * Callees:
 *     _InetDereferenceAf @ 0x1C006B99C (_InetDereferenceAf.c)
 *     InetResolveSockAddrToRemoteAddressAndAf @ 0x1C006C258 (InetResolveSockAddrToRemoteAddressAndAf.c)
 *     SOCKADDR_SIZE @ 0x1C00790E0 (SOCKADDR_SIZE.c)
 *     __security_check_cookie @ 0x1C0094880 (__security_check_cookie.c)
 *     InetFormatLocalSockAddrAtDispatchLevel @ 0x1C00EE5E0 (InetFormatLocalSockAddrAtDispatchLevel.c)
 *     InetTraceFailData @ 0x1C00F10F8 (InetTraceFailData.c)
 *     McTemplateK0phqp @ 0x1C00F11E8 (McTemplateK0phqp.c)
 *     McTemplateK0qbq @ 0x1C00F1DA8 (McTemplateK0qbq.c)
 *     TcpSelectWildcardPort @ 0x1C00F7278 (TcpSelectWildcardPort.c)
 *     TcpInspectBindEndpoint @ 0x1C0107864 (TcpInspectBindEndpoint.c)
 */

__int64 __fastcall TcpAcquireAndInspectWildcardPort(__int64 a1)
{
  __int64 v1; // rdx
  __int64 v3; // rax
  __int64 v4; // rbx
  __int16 *v5; // rcx
  __int64 v6; // r9
  ADDRESS_FAMILY v7; // r15
  bool v8; // zf
  __int64 v9; // rdx
  unsigned __int16 v10; // di
  int v11; // edi
  __int64 v12; // r14
  __int64 v13; // rdx
  int v14; // edx
  KIRQL v15; // si
  int v16; // ecx
  __int16 v17; // r9
  __int64 v18; // r8
  __int64 v19; // rcx
  UCHAR v20; // al
  __int64 v21; // rdx
  __int16 v22; // cx
  PLARGE_INTEGER Timeout; // [rsp+20h] [rbp-60h]
  __int64 v25; // [rsp+28h] [rbp-58h]
  __int16 v26; // [rsp+40h] [rbp-40h] BYREF
  __int16 *v27; // [rsp+48h] [rbp-38h] BYREF
  __int64 v28; // [rsp+50h] [rbp-30h] BYREF
  GUID v29; // [rsp+58h] [rbp-28h] BYREF
  GUID v30; // [rsp+68h] [rbp-18h] BYREF

  v1 = *(_QWORD *)(a1 + 504);
  v3 = 4LL;
  v4 = *(_QWORD *)(v1 + 64);
  v5 = (__int16 *)(v1 + 156);
  v6 = *(_QWORD *)(a1 + 16);
  v7 = 23;
  v8 = *(_WORD *)(v1 + 156) == 23;
  v9 = *(_QWORD *)(v1 + 224);
  if ( !v8 )
    v3 = 2LL;
  v27 = &v5[v3];
  v10 = v5[1];
  if ( (int)InetResolveSockAddrToRemoteAddressAndAf(
              (__int64)&TcpInetTransport,
              v9,
              *(_WORD *)(a1 + 626),
              v6,
              (*(_DWORD *)(a1 + 116) & 0x10) != 0,
              v5,
              &v28,
              &v27) >= 0 )
  {
    KeWaitForSingleObject((PVOID)(v4 + 232), Executive, 0, 0, 0LL);
    _InterlockedIncrement((volatile signed __int32 *)(v4 + 8));
    v12 = v28;
    v11 = TcpSelectWildcardPort(**(_QWORD **)(a1 + 24), (_DWORD)v27, v10, v28, *(_QWORD *)(v4 + 72), (__int64)&v26, a1);
    if ( v12 != *(_QWORD *)(a1 + 16) )
      InetDereferenceAf(v12, v13);
    if ( v11 >= 0 )
    {
      v22 = v26;
      *(_WORD *)(v4 + 106) = v26;
      if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1 && (dword_1C01E9F14 & 0x8000) != 0 )
      {
        LODWORD(v25) = 0;
        LOWORD(Timeout) = __ROR2__(v22, 8);
        *(_QWORD *)v30.Data4 = 0LL;
        *(_QWORD *)&v30.Data1 = v4;
        McTemplateK0phqp(&MICROSOFT_TCPIP_PROVIDER_Context, &TCP_ACQUIRE_PORT, &v30, v4, Timeout, v25, 0LL);
      }
      return (unsigned int)TcpInspectBindEndpoint(TcpDeferredPortSelectionInspectComplete, v4, a1);
    }
    else
    {
      InetTraceFailData((__int64)&TcpInetTransport, 0x611u, v11);
      if ( (Microsoft_Windows_TCPIPEnableBits & 8) != 0 )
      {
        v15 = KfRaiseIrql(2u);
        if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1 && (Microsoft_Windows_TCPIPEnableBits & 8) != 0 )
        {
          v16 = (*(_DWORD *)(v4 + 12) >> 3) & 1;
          if ( !v16 )
            v7 = *(_WORD *)(*(_QWORD *)(v4 + 24) + 24LL);
          v17 = *(_WORD *)(v4 + 106);
          v18 = *(_QWORD *)(v4 + 88);
          LOBYTE(v14) = v16;
          v19 = *(_QWORD *)(v4 + 24);
          *(_QWORD *)v29.Data4 = 0LL;
          *(_QWORD *)&v29.Data1 = v4;
          InetFormatLocalSockAddrAtDispatchLevel(v19, v14, v18, v17);
          v20 = SOCKADDR_SIZE(v7);
          McTemplateK0qbq(&MICROSOFT_TCPIP_PROVIDER_Context, &TCP_BIND_ENDPOINT_PORT_FAILURE, &v29, v20, v21, v11);
        }
        KeLowerIrql(v15);
      }
    }
  }
  else
  {
    return (unsigned int)-1073741305;
  }
  return (unsigned int)v11;
}
