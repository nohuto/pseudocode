/*
 * XREFs of TcpTlEndpointCloseEndpoint @ 0x1C00476E0
 * Callers:
 *     <none>
 * Callees:
 *     TcpCloseEndpointWorkQueueRoutine @ 0x1C00477E0 (TcpCloseEndpointWorkQueueRoutine.c)
 *     InetFormatLocalSockAddrAtDispatchLevel @ 0x1C007DEF0 (InetFormatLocalSockAddrAtDispatchLevel.c)
 *     SOCKADDR_SIZE @ 0x1C0081050 (SOCKADDR_SIZE.c)
 *     __security_check_cookie @ 0x1C009DD80 (__security_check_cookie.c)
 *     McTemplateK0qbr0q_EtwWriteTransfer @ 0x1C0101284 (McTemplateK0qbr0q_EtwWriteTransfer.c)
 */

__int64 __fastcall TcpTlEndpointCloseEndpoint(_BYTE *SpinLock, KSPIN_LOCK *a2)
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
  if ( dword_1C01FECA4 == 1 )
  {
    *((_QWORD *)&v16 + 1) = 0LL;
    if ( (Microsoft_Windows_TCPIPEnableBits & 0x10) != 0 )
    {
      v9 = *((_QWORD *)SpinLock + 3);
      v10 = v5 & 8;
      if ( (_DWORD)v10 )
        v11 = 23;
      else
        v11 = *(_WORD *)(v9 + 24);
      v12 = *((unsigned __int16 *)SpinLock + 53);
      v13 = *((_QWORD *)SpinLock + 11);
      LOBYTE(v10) = (_DWORD)v10 != 0;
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
  {
    NetioInsertWorkQueue(&TcpCloseEndpointWorkQueue, v6);
  }
  else
  {
    *v6 = 0LL;
    TcpCloseEndpointWorkQueueRoutine(SpinLock + 136);
  }
  return 259LL;
}
