/*
 * XREFs of TcpCloseEndpoint @ 0x1C00B23B8
 * Callers:
 *     TcpCreateListener @ 0x1C0046D44 (TcpCreateListener.c)
 *     TcpCreateListenerInspectComplete @ 0x1C0047FE0 (TcpCreateListenerInspectComplete.c)
 *     TcpCreateAndConnectTcb @ 0x1C0058C88 (TcpCreateAndConnectTcb.c)
 *     TcpContinueCreateAndConnect @ 0x1C005AC44 (TcpContinueCreateAndConnect.c)
 *     TcpCreateEndpoint @ 0x1C0090444 (TcpCreateEndpoint.c)
 *     TcpCreateEndpointWorkQueueRoutine @ 0x1C00909A0 (TcpCreateEndpointWorkQueueRoutine.c)
 * Callees:
 *     TcpCloseEndpointWorkQueueRoutine @ 0x1C00408C0 (TcpCloseEndpointWorkQueueRoutine.c)
 *     SOCKADDR_SIZE @ 0x1C009B200 (SOCKADDR_SIZE.c)
 *     __security_check_cookie @ 0x1C00E2880 (__security_check_cookie.c)
 *     InetFormatLocalSockAddrAtDispatchLevel @ 0x1C0133CC8 (InetFormatLocalSockAddrAtDispatchLevel.c)
 *     McTemplateK0qbr0q @ 0x1C01370B4 (McTemplateK0qbr0q.c)
 */

__int64 __fastcall TcpCloseEndpoint(_BYTE *SpinLock, KSPIN_LOCK *a2)
{
  KIRQL v4; // bp
  int v5; // edx
  __int64 v6; // r8
  PKSPIN_LOCK v7; // rdx
  KSPIN_LOCK v9; // rcx
  __int64 v10; // rdx
  ADDRESS_FAMILY v11; // si
  __int64 v12; // r9
  KSPIN_LOCK v13; // r8
  UCHAR v14; // al
  __int64 v15; // rdx
  _QWORD v16[2]; // [rsp+30h] [rbp-28h] BYREF

  if ( (SpinLock[180] & 8) != 0 )
  {
    LODWORD(v16[0]) = (unsigned int)PsGetProcessId(*((PEPROCESS *)SpinLock + 4));
    NetioNcmNotificationChannelContextRequest(v16, 0LL, 3LL);
  }
  v4 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)SpinLock);
  v5 = *((_DWORD *)SpinLock + 3) | 0x40;
  *((_DWORD *)SpinLock + 3) = v5;
  if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1 && (Microsoft_Windows_TCPIPEnableBits & 0x10) != 0 )
  {
    v9 = *((_QWORD *)SpinLock + 3);
    v10 = v5 & 8;
    if ( (_DWORD)v10 )
      v11 = 23;
    else
      v11 = *(_WORD *)(v9 + 24);
    v12 = *((unsigned __int16 *)SpinLock + 53);
    v13 = *((_QWORD *)SpinLock + 11);
    v16[1] = 0LL;
    LOBYTE(v10) = (_DWORD)v10 != 0;
    v16[0] = SpinLock;
    InetFormatLocalSockAddrAtDispatchLevel(v9, v10, v13, v12);
    v14 = SOCKADDR_SIZE(v11);
    McTemplateK0qbr0q(
      (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
      (unsigned int)&TCP_CLOSE_ENDPOINT,
      (unsigned int)v16,
      v14,
      v15,
      0);
  }
  if ( a2 )
  {
    *((_QWORD *)SpinLock + 16) = *a2;
    *((_QWORD *)SpinLock + 17) = a2[1];
  }
  else
  {
    *((_QWORD *)SpinLock + 16) = 0LL;
  }
  KeReleaseSpinLock((PKSPIN_LOCK)SpinLock, v4);
  v7 = (PKSPIN_LOCK)(SpinLock + 120);
  if ( KeGetCurrentIrql() )
    return NetioInsertWorkQueue(&TcpCloseEndpointWorkQueue, v7);
  *v7 = 0LL;
  return TcpCloseEndpointWorkQueueRoutine((_QWORD *)SpinLock + 15, (__int64)v7, v6);
}
