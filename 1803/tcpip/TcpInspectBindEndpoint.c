/*
 * XREFs of TcpInspectBindEndpoint @ 0x1C0107864
 * Callers:
 *     TcpAcquireAndInspectWildcardPort @ 0x1C00F2678 (TcpAcquireAndInspectWildcardPort.c)
 * Callees:
 *     SOCKADDR_SIZE @ 0x1C00790E0 (SOCKADDR_SIZE.c)
 *     __security_check_cookie @ 0x1C0094880 (__security_check_cookie.c)
 *     InetInspectBindEndpoint @ 0x1C00E9754 (InetInspectBindEndpoint.c)
 *     InetFormatLocalSockAddrAtDispatchLevel @ 0x1C00EE5E0 (InetFormatLocalSockAddrAtDispatchLevel.c)
 *     McTemplateK0qbq @ 0x1C00F1DA8 (McTemplateK0qbq.c)
 */

__int64 __fastcall TcpInspectBindEndpoint(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 v3; // r9
  int v4; // edi
  int v6; // edx
  KIRQL v7; // bp
  int v8; // ecx
  ADDRESS_FAMILY v9; // si
  __int16 v10; // r9
  __int64 v11; // r8
  __int64 v12; // rcx
  UCHAR v13; // al
  __int64 v14; // rdx
  GUID v16; // [rsp+40h] [rbp-28h] BYREF

  v3 = *(_QWORD *)(a2 + 72);
  v4 = 0;
  if ( v3 )
  {
    v4 = InetInspectBindEndpoint(a2, a1, a3, v3, *(_WORD *)(a2 + 104), *(_QWORD *)(a2 + 88), *(_WORD *)(a2 + 106), a2);
    if ( v4 < 0 && (Microsoft_Windows_TCPIPEnableBits & 8) != 0 )
    {
      v7 = KfRaiseIrql(2u);
      if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1 && (Microsoft_Windows_TCPIPEnableBits & 8) != 0 )
      {
        v8 = (*(_DWORD *)(a2 + 12) >> 3) & 1;
        if ( v8 )
          v9 = 23;
        else
          v9 = *(_WORD *)(*(_QWORD *)(a2 + 24) + 24LL);
        v10 = *(_WORD *)(a2 + 106);
        v11 = *(_QWORD *)(a2 + 88);
        LOBYTE(v6) = v8;
        v12 = *(_QWORD *)(a2 + 24);
        *(_QWORD *)v16.Data4 = 0LL;
        *(_QWORD *)&v16.Data1 = a2;
        InetFormatLocalSockAddrAtDispatchLevel(v12, v6, v11, v10);
        v13 = SOCKADDR_SIZE(v9);
        McTemplateK0qbq(&MICROSOFT_TCPIP_PROVIDER_Context, &TCP_BIND_ENDPOINT_INSPECTION_FAILURE, &v16, v13, v14, v4);
      }
      KeLowerIrql(v7);
    }
  }
  return (unsigned int)v4;
}
