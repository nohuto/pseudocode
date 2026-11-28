/*
 * XREFs of TcpCloseEndpoint @ 0x1C0092E44
 * Callers:
 *     TcpCreateEndpoint @ 0x1C0013590 (TcpCreateEndpoint.c)
 *     TcpCreateEndpointWorkQueueRoutine @ 0x1C0013B20 (TcpCreateEndpointWorkQueueRoutine.c)
 *     TcpCreateAndConnectTcb @ 0x1C004DFD8 (TcpCreateAndConnectTcb.c)
 *     TcpContinueCreateAndConnect @ 0x1C004F998 (TcpContinueCreateAndConnect.c)
 *     TcpCreateListener @ 0x1C007EB04 (TcpCreateListener.c)
 *     TcpCreateListenerInspectComplete @ 0x1C007F9E0 (TcpCreateListenerInspectComplete.c)
 * Callees:
 *     TcpCloseEndpointWorkQueueRoutine @ 0x1C0066FF0 (TcpCloseEndpointWorkQueueRoutine.c)
 *     SOCKADDR_SIZE @ 0x1C00853D0 (SOCKADDR_SIZE.c)
 *     InetFormatLocalSockAddrAtDispatchLevel @ 0x1C00AE078 (InetFormatLocalSockAddrAtDispatchLevel.c)
 *     __security_check_cookie @ 0x1C00D3810 (__security_check_cookie.c)
 *     McTemplateK0qbr0q @ 0x1C0139C5C (McTemplateK0qbr0q.c)
 */

__int64 __fastcall TcpCloseEndpoint(_BYTE *SpinLock, KSPIN_LOCK *a2)
{
  KIRQL v4; // bp
  int v5; // edx
  PKSPIN_LOCK v6; // rdx
  struct _KPROCESS *v8; // rcx
  KSPIN_LOCK v9; // rcx
  __int64 v10; // rdx
  ADDRESS_FAMILY v11; // si
  __int64 v12; // r9
  KSPIN_LOCK v13; // r8
  UCHAR v14; // al
  __int64 v15; // rdx
  unsigned __int64 ProcessId; // [rsp+30h] [rbp-28h] BYREF
  __int64 v17; // [rsp+38h] [rbp-20h]

  if ( (SpinLock[188] & 8) != 0 )
  {
    v8 = (struct _KPROCESS *)*((_QWORD *)SpinLock + 4);
    v17 = 0LL;
    ProcessId = (unsigned int)PsGetProcessId(v8);
    NetioNcmNotificationChannelContextRequest(&ProcessId, 0LL, 3LL);
  }
  v4 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)SpinLock);
  v5 = *((_DWORD *)SpinLock + 3) | 0x40;
  *((_DWORD *)SpinLock + 3) = v5;
  if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1 )
  {
    v17 = 0LL;
    if ( (Microsoft_Windows_TCPIPEnableBits & 0x10) != 0 )
    {
      v9 = *((_QWORD *)SpinLock + 3);
      v10 = v5 & 8;
      if ( (_DWORD)v10 )
        v11 = 23;
      else
        v11 = *(_WORD *)(v9 + 24);
      v17 = 0LL;
      v12 = *((unsigned __int16 *)SpinLock + 53);
      v13 = *((_QWORD *)SpinLock + 11);
      LOBYTE(v10) = (_DWORD)v10 != 0;
      ProcessId = (unsigned __int64)SpinLock;
      InetFormatLocalSockAddrAtDispatchLevel(v9, v10, v13, v12);
      v14 = SOCKADDR_SIZE(v11);
      McTemplateK0qbr0q(
        (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
        (unsigned int)&TCP_CLOSE_ENDPOINT,
        (unsigned int)&ProcessId,
        v14,
        v15,
        0);
    }
  }
  if ( a2 )
  {
    *((_QWORD *)SpinLock + 17) = *a2;
    *((_QWORD *)SpinLock + 18) = a2[1];
  }
  else
  {
    *((_QWORD *)SpinLock + 17) = 0LL;
  }
  KeReleaseSpinLock((PKSPIN_LOCK)SpinLock, v4);
  v6 = (PKSPIN_LOCK)(SpinLock + 128);
  if ( KeGetCurrentIrql() )
    return NetioInsertWorkQueue(&TcpCloseEndpointWorkQueue, v6);
  *v6 = 0LL;
  return TcpCloseEndpointWorkQueueRoutine((_QWORD *)SpinLock + 16);
}
