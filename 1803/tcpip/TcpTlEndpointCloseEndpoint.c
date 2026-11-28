/*
 * XREFs of TcpTlEndpointCloseEndpoint @ 0x1C0060F70
 * Callers:
 *     <none>
 * Callees:
 *     TcpCleanupEndpointWorkQueueRoutine @ 0x1C0060910 (TcpCleanupEndpointWorkQueueRoutine.c)
 *     SOCKADDR_SIZE @ 0x1C00790E0 (SOCKADDR_SIZE.c)
 *     __security_check_cookie @ 0x1C0094880 (__security_check_cookie.c)
 *     InetFormatLocalSockAddrAtDispatchLevel @ 0x1C00EE5E0 (InetFormatLocalSockAddrAtDispatchLevel.c)
 *     McTemplateK0qbq @ 0x1C00F1DA8 (McTemplateK0qbq.c)
 */

__int64 __fastcall TcpTlEndpointCloseEndpoint(unsigned __int16 *SpinLock, KSPIN_LOCK *a2)
{
  KIRQL v4; // bp
  __int64 v5; // r8
  PKSPIN_LOCK v6; // rdx
  KSPIN_LOCK v8; // rax
  int v9; // ecx
  ADDRESS_FAMILY v10; // si
  __int64 v11; // r9
  KSPIN_LOCK v12; // r8
  UCHAR v13; // al
  __int64 v14; // rdx
  _QWORD v15[2]; // [rsp+38h] [rbp-30h] BYREF
  unsigned int v16[4]; // [rsp+48h] [rbp-20h] BYREF

  if ( (SpinLock[90] & 0x20) != 0 )
  {
    v16[0] = (unsigned int)PsGetProcessId(*((PEPROCESS *)SpinLock + 4));
    NetioNcmNotificationChannelContextRequest(v16, 0LL, 3LL);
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
    v11 = SpinLock[53];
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
  if ( !*((_DWORD *)SpinLock + 2) )
    KeBugCheck(0x1Cu);
  if ( _InterlockedExchangeAdd((volatile signed __int32 *)SpinLock + 2, 0xFFFFFFFF) == 1 )
  {
    v6 = (PKSPIN_LOCK)(SpinLock + 60);
    if ( KeGetCurrentIrql() )
    {
      NetioInsertWorkQueue(&TcpCleanupEndpointWorkQueue, v6);
    }
    else
    {
      *v6 = 0LL;
      TcpCleanupEndpointWorkQueueRoutine((_QWORD *)SpinLock + 15, (__int64)v6, v5);
    }
  }
  return 259LL;
}
