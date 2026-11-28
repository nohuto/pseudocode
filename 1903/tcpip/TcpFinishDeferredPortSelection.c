/*
 * XREFs of TcpFinishDeferredPortSelection @ 0x1C013BB80
 * Callers:
 *     TcpResolveConnectRequestToPorts @ 0x1C0052904 (TcpResolveConnectRequestToPorts.c)
 *     TcpDeferredPortSelectionInspectComplete @ 0x1C013B280 (TcpDeferredPortSelectionInspectComplete.c)
 *     TcpResolveModifiedConnectRequestToPorts @ 0x1C013DA64 (TcpResolveModifiedConnectRequestToPorts.c)
 * Callees:
 *     TcpDereferenceEndpoint @ 0x1C007FE60 (TcpDereferenceEndpoint.c)
 *     SOCKADDR_SIZE @ 0x1C00853D0 (SOCKADDR_SIZE.c)
 *     InetFormatLocalSockAddrAtDispatchLevel @ 0x1C00AE078 (InetFormatLocalSockAddrAtDispatchLevel.c)
 *     __security_check_cookie @ 0x1C00D3810 (__security_check_cookie.c)
 *     McTemplateK0qbr0q @ 0x1C0139C5C (McTemplateK0qbr0q.c)
 */

__int64 __fastcall TcpFinishDeferredPortSelection(int a1, __int64 a2)
{
  KIRQL v3; // si
  __int64 v4; // rcx
  int v5; // edx
  ADDRESS_FAMILY v6; // di
  __int16 v7; // r9
  __int64 v8; // r8
  UCHAR v9; // al
  __int64 v10; // rdx
  GUID v12; // [rsp+30h] [rbp-28h] BYREF

  if ( a1 >= 0 )
  {
    v3 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)a2);
    if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1 )
    {
      *(_QWORD *)v12.Data4 = 0LL;
      if ( (Microsoft_Windows_TCPIPEnableBits & 8) != 0 )
      {
        v4 = *(_QWORD *)(a2 + 24);
        v5 = *(_DWORD *)(a2 + 12) & 8;
        if ( v5 )
          v6 = 23;
        else
          v6 = *(_WORD *)(v4 + 24);
        *(_QWORD *)v12.Data4 = 0LL;
        v7 = *(_WORD *)(a2 + 106);
        v8 = *(_QWORD *)(a2 + 88);
        LOBYTE(v5) = v5 != 0;
        *(_QWORD *)&v12.Data1 = a2;
        InetFormatLocalSockAddrAtDispatchLevel(v4, v5, v8, v7);
        v9 = SOCKADDR_SIZE(v6);
        McTemplateK0qbr0q(
          (struct _MCGEN_TRACE_CONTEXT *)&MICROSOFT_TCPIP_PROVIDER_Context,
          &TCP_BIND_ENDPOINT_COMPLETE,
          &v12,
          v9,
          v10,
          0);
      }
    }
    KeReleaseSpinLock((PKSPIN_LOCK)a2, v3);
  }
  KeReleaseSemaphore((PRKSEMAPHORE)(a2 + 240), 0, 1, 0);
  return TcpDereferenceEndpoint(a2);
}
