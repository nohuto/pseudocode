/*
 * XREFs of TcpTlEndpointCloseEndpoint @ 0x1C00407C0
 * Callers:
 *     <none>
 * Callees:
 *     TcpCloseEndpointWorkQueueRoutine @ 0x1C00408C0 (TcpCloseEndpointWorkQueueRoutine.c)
 *     SOCKADDR_SIZE @ 0x1C009B200 (SOCKADDR_SIZE.c)
 *     __security_check_cookie @ 0x1C00E2880 (__security_check_cookie.c)
 *     InetFormatLocalSockAddrAtDispatchLevel @ 0x1C0133CC8 (InetFormatLocalSockAddrAtDispatchLevel.c)
 *     McTemplateK0qbr0q @ 0x1C01370B4 (McTemplateK0qbr0q.c)
 */

__int64 __fastcall TcpTlEndpointCloseEndpoint(_BYTE *SpinLock, KSPIN_LOCK *a2)
{
  KIRQL v4; // bp
  int v5; // edx
  PKSPIN_LOCK v6; // rdx
  KSPIN_LOCK v8; // rcx
  __int64 v9; // rdx
  ADDRESS_FAMILY v10; // si
  __int64 v11; // r9
  KSPIN_LOCK v12; // r8
  UCHAR v13; // al
  __int64 v14; // rdx
  _QWORD v15[2]; // [rsp+30h] [rbp-28h] BYREF

  if ( (SpinLock[180] & 8) != 0 )
  {
    LODWORD(v15[0]) = (unsigned int)PsGetProcessId(*((PEPROCESS *)SpinLock + 4));
    NetioNcmNotificationChannelContextRequest(v15, 0LL, 3LL);
  }
  v4 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)SpinLock);
  v5 = *((_DWORD *)SpinLock + 3) | 0x40;
  *((_DWORD *)SpinLock + 3) = v5;
  if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1 && (Microsoft_Windows_TCPIPEnableBits & 0x10) != 0 )
  {
    v8 = *((_QWORD *)SpinLock + 3);
    v9 = v5 & 8;
    if ( (_DWORD)v9 )
      v10 = 23;
    else
      v10 = *(_WORD *)(v8 + 24);
    v11 = *((unsigned __int16 *)SpinLock + 53);
    v12 = *((_QWORD *)SpinLock + 11);
    v15[1] = 0LL;
    LOBYTE(v9) = (_DWORD)v9 != 0;
    v15[0] = SpinLock;
    InetFormatLocalSockAddrAtDispatchLevel(v8, v9, v12, v11);
    v13 = SOCKADDR_SIZE(v10);
    McTemplateK0qbr0q(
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
  v6 = (PKSPIN_LOCK)(SpinLock + 120);
  if ( KeGetCurrentIrql() )
  {
    NetioInsertWorkQueue(&TcpCloseEndpointWorkQueue, v6);
  }
  else
  {
    *v6 = 0LL;
    TcpCloseEndpointWorkQueueRoutine(SpinLock + 120);
  }
  return 259LL;
}
