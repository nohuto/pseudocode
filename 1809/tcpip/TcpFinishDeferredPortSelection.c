/*
 * XREFs of TcpFinishDeferredPortSelection @ 0x1C0138F38
 * Callers:
 *     TcpResolveConnectRequestToPorts @ 0x1C005C240 (TcpResolveConnectRequestToPorts.c)
 *     TcpDeferredPortSelectionInspectComplete @ 0x1C0138640 (TcpDeferredPortSelectionInspectComplete.c)
 *     TcpResolveModifiedConnectRequestToPorts @ 0x1C013AE80 (TcpResolveModifiedConnectRequestToPorts.c)
 * Callees:
 *     SOCKADDR_SIZE @ 0x1C009B200 (SOCKADDR_SIZE.c)
 *     TcpDereferenceEndpoint @ 0x1C009B6BC (TcpDereferenceEndpoint.c)
 *     __security_check_cookie @ 0x1C00E2880 (__security_check_cookie.c)
 *     InetFormatLocalSockAddrAtDispatchLevel @ 0x1C0133CC8 (InetFormatLocalSockAddrAtDispatchLevel.c)
 *     McTemplateK0qbr0q @ 0x1C01370B4 (McTemplateK0qbr0q.c)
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
  __int64 v11; // rdx
  __int64 v12; // r8
  GUID v14; // [rsp+30h] [rbp-28h] BYREF

  if ( a1 >= 0 )
  {
    v3 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)a2);
    if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1 && (Microsoft_Windows_TCPIPEnableBits & 8) != 0 )
    {
      v4 = *(_QWORD *)(a2 + 24);
      v5 = *(_DWORD *)(a2 + 12) & 8;
      if ( v5 )
        v6 = 23;
      else
        v6 = *(_WORD *)(v4 + 24);
      v7 = *(_WORD *)(a2 + 106);
      v8 = *(_QWORD *)(a2 + 88);
      *(_QWORD *)v14.Data4 = 0LL;
      LOBYTE(v5) = v5 != 0;
      *(_QWORD *)&v14.Data1 = a2;
      InetFormatLocalSockAddrAtDispatchLevel(v4, v5, v8, v7);
      v9 = SOCKADDR_SIZE(v6);
      McTemplateK0qbr0q(
        (struct _MCGEN_TRACE_CONTEXT *)&MICROSOFT_TCPIP_PROVIDER_Context,
        &TCP_BIND_ENDPOINT_COMPLETE,
        &v14,
        v9,
        v10,
        0);
    }
    KeReleaseSpinLock((PKSPIN_LOCK)a2, v3);
  }
  KeReleaseSemaphore((PRKSEMAPHORE)(a2 + 232), 0, 1, 0);
  return TcpDereferenceEndpoint(a2, v11, v12);
}
