/*
 * XREFs of TcpCloseEndpoint @ 0x1C0095F7C
 * Callers:
 *     TcpCreateListener @ 0x1C00044F4 (TcpCreateListener.c)
 *     TcpCreateListenerInspectComplete @ 0x1C0004A60 (TcpCreateListenerInspectComplete.c)
 *     TcpContinueCreateAndConnect @ 0x1C0015084 (TcpContinueCreateAndConnect.c)
 *     TcpCreateEndpoint @ 0x1C0019274 (TcpCreateEndpoint.c)
 *     TcpCreateEndpointWorkQueueRoutine @ 0x1C0019680 (TcpCreateEndpointWorkQueueRoutine.c)
 *     TcpCreateAndConnectTcb @ 0x1C0082578 (TcpCreateAndConnectTcb.c)
 * Callees:
 *     InetFormatLocalSockAddrAtDispatchLevel @ 0x1C0003018 (InetFormatLocalSockAddrAtDispatchLevel.c)
 *     TcpCloseEndpointWorkQueueRoutine @ 0x1C0065A90 (TcpCloseEndpointWorkQueueRoutine.c)
 *     SOCKADDR_SIZE @ 0x1C0088000 (SOCKADDR_SIZE.c)
 *     __security_check_cookie @ 0x1C00A4E90 (__security_check_cookie.c)
 *     McTemplateK0qbr0q_EtwWriteTransfer @ 0x1C0101AE4 (McTemplateK0qbr0q_EtwWriteTransfer.c)
 */

__int64 __fastcall TcpCloseEndpoint(_BYTE *SpinLock, KSPIN_LOCK *a2)
{
  KIRQL v4; // bp
  int v5; // edx
  PKSPIN_LOCK v6; // rdx
  struct _KPROCESS *v8; // rcx
  __int64 v9; // rcx
  int v10; // edx
  ADDRESS_FAMILY v11; // si
  __int16 v12; // r9
  __int64 v13; // r8
  UCHAR v14; // al
  __int64 v15; // rdx
  __int128 v16; // [rsp+30h] [rbp-28h] BYREF

  if ( (SpinLock[196] & 8) != 0 )
  {
    v8 = (struct _KPROCESS *)*((_QWORD *)SpinLock + 4);
    v16 = 0LL;
    LODWORD(v16) = (unsigned int)PsGetProcessId(v8);
    NetioNcmNotificationChannelContextRequest(&v16, 0LL, 3LL);
  }
  v4 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)SpinLock);
  v5 = *((_DWORD *)SpinLock + 3) | 0x40;
  *((_DWORD *)SpinLock + 3) = v5;
  if ( dword_1C0200D24 == 1 )
  {
    *((_QWORD *)&v16 + 1) = 0LL;
    if ( (Microsoft_Windows_TCPIPEnableBits & 0x10) != 0 )
    {
      v9 = *((_QWORD *)SpinLock + 3);
      v10 = v5 & 8;
      if ( v10 )
        v11 = 23;
      else
        v11 = *(_WORD *)(v9 + 24);
      v12 = *((_WORD *)SpinLock + 53);
      v13 = *((_QWORD *)SpinLock + 11);
      LOBYTE(v10) = v10 != 0;
      v16 = (unsigned __int64)SpinLock;
      InetFormatLocalSockAddrAtDispatchLevel(v9, v10, v13, v12);
      v14 = SOCKADDR_SIZE(v11);
      McTemplateK0qbr0q_EtwWriteTransfer(
        (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
        (unsigned int)&TCP_CLOSE_ENDPOINT,
        (unsigned int)&v16,
        v14,
        v15,
        0);
    }
  }
  if ( a2 )
  {
    *((_QWORD *)SpinLock + 18) = *a2;
    *((_QWORD *)SpinLock + 19) = a2[1];
  }
  else
  {
    *((_QWORD *)SpinLock + 18) = 0LL;
  }
  KeReleaseSpinLock((PKSPIN_LOCK)SpinLock, v4);
  v6 = (PKSPIN_LOCK)(SpinLock + 136);
  if ( KeGetCurrentIrql() )
    return NetioInsertWorkQueue(&TcpCloseEndpointWorkQueue, v6);
  *v6 = 0LL;
  return TcpCloseEndpointWorkQueueRoutine((_QWORD *)SpinLock + 17);
}
