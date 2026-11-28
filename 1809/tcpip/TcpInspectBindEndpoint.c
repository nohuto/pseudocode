/*
 * XREFs of TcpInspectBindEndpoint @ 0x1C0144EDC
 * Callers:
 *     TcpAcquireAndInspectWildcardPort @ 0x1C013789C (TcpAcquireAndInspectWildcardPort.c)
 * Callees:
 *     SOCKADDR_SIZE @ 0x1C009B200 (SOCKADDR_SIZE.c)
 *     __security_check_cookie @ 0x1C00E2880 (__security_check_cookie.c)
 *     InetInspectBindEndpoint @ 0x1C0130644 (InetInspectBindEndpoint.c)
 *     InetFormatLocalSockAddrAtDispatchLevel @ 0x1C0133CC8 (InetFormatLocalSockAddrAtDispatchLevel.c)
 *     McTemplateK0qbr0q @ 0x1C01370B4 (McTemplateK0qbr0q.c)
 */

__int64 __fastcall TcpInspectBindEndpoint(__int64 a1, __int64 a2, __int64 a3)
{
  KSPIN_LOCK *v3; // r9
  int v4; // edi
  KIRQL v6; // bp
  __int64 v7; // rcx
  int v8; // edx
  ADDRESS_FAMILY v9; // si
  __int16 v10; // r9
  __int64 v11; // r8
  UCHAR v12; // al
  __int64 v13; // rdx
  GUID v15; // [rsp+40h] [rbp-28h] BYREF

  v3 = *(KSPIN_LOCK **)(a2 + 72);
  v4 = 0;
  if ( v3 )
  {
    v4 = InetInspectBindEndpoint(a2, a1, a3, v3, *(_WORD *)(a2 + 104), *(_QWORD *)(a2 + 88), *(_WORD *)(a2 + 106), a2);
    if ( v4 < 0 && (Microsoft_Windows_TCPIPEnableBits & 8) != 0 )
    {
      v6 = KfRaiseIrql(2u);
      if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1 && (Microsoft_Windows_TCPIPEnableBits & 8) != 0 )
      {
        v7 = *(_QWORD *)(a2 + 24);
        v8 = *(_DWORD *)(a2 + 12) & 8;
        if ( v8 )
          v9 = 23;
        else
          v9 = *(_WORD *)(v7 + 24);
        v10 = *(_WORD *)(a2 + 106);
        v11 = *(_QWORD *)(a2 + 88);
        *(_QWORD *)v15.Data4 = 0LL;
        LOBYTE(v8) = v8 != 0;
        *(_QWORD *)&v15.Data1 = a2;
        InetFormatLocalSockAddrAtDispatchLevel(v7, v8, v11, v10);
        v12 = SOCKADDR_SIZE(v9);
        McTemplateK0qbr0q(
          (struct _MCGEN_TRACE_CONTEXT *)&MICROSOFT_TCPIP_PROVIDER_Context,
          &TCP_BIND_ENDPOINT_INSPECTION_FAILURE,
          &v15,
          v12,
          v13,
          v4);
      }
      KeLowerIrql(v6);
    }
  }
  return (unsigned int)v4;
}
