/*
 * XREFs of TcpCloseEndpoint @ 0x1C0087880
 * Callers:
 *     TcpCreateListener @ 0x1C0004A44 (TcpCreateListener.c)
 *     TcpCreateListenerInspectComplete @ 0x1C00052D0 (TcpCreateListenerInspectComplete.c)
 *     TcpCreateAndConnectTcb @ 0x1C0042A88 (TcpCreateAndConnectTcb.c)
 *     TcpCreateEndpoint @ 0x1C00603DC (TcpCreateEndpoint.c)
 *     TcpCreateEndpointWorkQueueRoutine @ 0x1C0060760 (TcpCreateEndpointWorkQueueRoutine.c)
 *     TcpContinueCreateAndConnectEx @ 0x1C006110C (TcpContinueCreateAndConnectEx.c)
 * Callees:
 *     SOCKADDR_SIZE @ 0x1C00790E0 (SOCKADDR_SIZE.c)
 *     TcpDereferenceEndpoint @ 0x1C0079ED8 (TcpDereferenceEndpoint.c)
 *     __security_check_cookie @ 0x1C0094880 (__security_check_cookie.c)
 *     InetFormatLocalSockAddrAtDispatchLevel @ 0x1C00EE5E0 (InetFormatLocalSockAddrAtDispatchLevel.c)
 *     McTemplateK0qbq @ 0x1C00F1DA8 (McTemplateK0qbq.c)
 */

__int64 __fastcall TcpCloseEndpoint(_BYTE *SpinLock, KSPIN_LOCK *a2)
{
  KIRQL v4; // bp
  __int64 v5; // rdx
  __int64 v6; // r8
  KSPIN_LOCK v8; // rax
  int v9; // ecx
  ADDRESS_FAMILY v10; // si
  __int64 v11; // r9
  KSPIN_LOCK v12; // r8
  UCHAR v13; // al
  __int64 v14; // rdx
  _QWORD v15[2]; // [rsp+30h] [rbp-28h] BYREF

  if ( (SpinLock[180] & 0x20) != 0 )
  {
    LODWORD(v15[0]) = (unsigned int)PsGetProcessId(*((PEPROCESS *)SpinLock + 4));
    NetioNcmNotificationChannelContextRequest(v15, 0LL, 3LL);
  }
  v4 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)SpinLock);
  if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1 && (Microsoft_Windows_TCPIPEnableBits & 0x10) != 0 )
  {
    v8 = *((_QWORD *)SpinLock + 3);
    v9 = (*((_DWORD *)SpinLock + 3) >> 3) & 1;
    if ( v9 )
      v10 = 23;
    else
      v10 = *(_WORD *)(v8 + 24);
    v11 = *((unsigned __int16 *)SpinLock + 53);
    v12 = *((_QWORD *)SpinLock + 11);
    v15[1] = 0LL;
    v15[0] = SpinLock;
    InetFormatLocalSockAddrAtDispatchLevel(v8, (unsigned __int8)v9, v12, v11);
    v13 = SOCKADDR_SIZE(v10);
    McTemplateK0qbq(
      (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
      (unsigned int)&TCP_CLOSE_ENDPOINT,
      (unsigned int)v15,
      v13,
      v14,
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
  return TcpDereferenceEndpoint((__int64)SpinLock, v5, v6);
}
