/*
 * XREFs of TcpFinishDeferredPortSelection @ 0x1C00F4870
 * Callers:
 *     TcpResolveConnectRequestToPorts @ 0x1C00630B8 (TcpResolveConnectRequestToPorts.c)
 *     TcpDeferredPortSelectionInspectComplete @ 0x1C00F3EA0 (TcpDeferredPortSelectionInspectComplete.c)
 *     TcpResolveModifiedConnectRequestToPorts @ 0x1C00F6DA0 (TcpResolveModifiedConnectRequestToPorts.c)
 * Callees:
 *     SOCKADDR_SIZE @ 0x1C00790E0 (SOCKADDR_SIZE.c)
 *     TcpDereferenceEndpoint @ 0x1C0079ED8 (TcpDereferenceEndpoint.c)
 *     __security_check_cookie @ 0x1C0094880 (__security_check_cookie.c)
 *     InetFormatLocalSockAddrAtDispatchLevel @ 0x1C00EE5E0 (InetFormatLocalSockAddrAtDispatchLevel.c)
 *     McTemplateK0qbq @ 0x1C00F1DA8 (McTemplateK0qbq.c)
 */

__int64 __fastcall TcpFinishDeferredPortSelection(int a1, __int64 a2)
{
  int v3; // edx
  KIRQL v4; // si
  int v5; // ecx
  ADDRESS_FAMILY v6; // di
  __int16 v7; // r9
  __int64 v8; // r8
  __int64 v9; // rcx
  UCHAR v10; // al
  __int64 v11; // rdx
  __int64 v12; // rdx
  __int64 v13; // r8
  GUID v15; // [rsp+30h] [rbp-28h] BYREF

  if ( a1 >= 0 )
  {
    v4 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)a2);
    if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1 && (Microsoft_Windows_TCPIPEnableBits & 8) != 0 )
    {
      v5 = (*(_DWORD *)(a2 + 12) >> 3) & 1;
      if ( v5 )
        v6 = 23;
      else
        v6 = *(_WORD *)(*(_QWORD *)(a2 + 24) + 24LL);
      v7 = *(_WORD *)(a2 + 106);
      v8 = *(_QWORD *)(a2 + 88);
      LOBYTE(v3) = v5;
      v9 = *(_QWORD *)(a2 + 24);
      *(_QWORD *)v15.Data4 = 0LL;
      *(_QWORD *)&v15.Data1 = a2;
      InetFormatLocalSockAddrAtDispatchLevel(v9, v3, v8, v7);
      v10 = SOCKADDR_SIZE(v6);
      McTemplateK0qbq(&MICROSOFT_TCPIP_PROVIDER_Context, &TCP_BIND_ENDPOINT_COMPLETE, &v15, v10, v11, 0);
    }
    KeReleaseSpinLock((PKSPIN_LOCK)a2, v4);
  }
  KeReleaseSemaphore((PRKSEMAPHORE)(a2 + 232), 0, 1, 0);
  return TcpDereferenceEndpoint(a2, v12, v13);
}
