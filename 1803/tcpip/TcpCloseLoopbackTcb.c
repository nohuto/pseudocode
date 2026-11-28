/*
 * XREFs of TcpCloseLoopbackTcb @ 0x1C00F3040
 * Callers:
 *     TcpTlConnectionCloseEndpointCalloutRoutine @ 0x1C005D300 (TcpTlConnectionCloseEndpointCalloutRoutine.c)
 * Callees:
 *     InetTraceBasicData @ 0x1C0002310 (InetTraceBasicData.c)
 *     TcpDereferenceTcb @ 0x1C006B454 (TcpDereferenceTcb.c)
 *     SOCKADDR_SIZE @ 0x1C00790E0 (SOCKADDR_SIZE.c)
 *     __security_check_cookie @ 0x1C0094880 (__security_check_cookie.c)
 *     InetFormatLocalSockAddrAtDispatchLevel @ 0x1C00EE5E0 (InetFormatLocalSockAddrAtDispatchLevel.c)
 *     InetFormatSockAddrAtDispatchLevel @ 0x1C00EE638 (InetFormatSockAddrAtDispatchLevel.c)
 *     McTemplateK0qbqbqqqp @ 0x1C00F1FD8 (McTemplateK0qbqbqqqp.c)
 *     TcpShutdownLoopbackTcb @ 0x1C00F77B0 (TcpShutdownLoopbackTcb.c)
 */

__int64 __fastcall TcpCloseLoopbackTcb(__int64 SpinLock, KSPIN_LOCK *a2)
{
  KIRQL v4; // al
  KIRQL v5; // r15
  ADDRESS_FAMILY v6; // r14
  int v7; // ebp
  ADDRESS_FAMILY v8; // bx
  char *v9; // rdi
  UCHAR v10; // al
  int v11; // edx
  int v12; // ebx
  UCHAR v13; // al
  __int64 v14; // rdx
  char **v15; // r8
  GUID v17; // [rsp+60h] [rbp-38h] BYREF

  v4 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)SpinLock);
  *(_QWORD *)(SpinLock + 488) = *a2;
  v5 = v4;
  *(_QWORD *)(SpinLock + 496) = a2[1];
  if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1
    && (!TcpipTraceFiltersExist || (*(_WORD *)(SpinLock + 618) & 0x200) != 0)
    && (Microsoft_Windows_TCPIPEnableBits & 0x100) != 0 )
  {
    v6 = 23;
    v7 = (*(_DWORD *)(SpinLock + 116) >> 4) & 1;
    v8 = 23;
    if ( !v7 )
    {
      v8 = *(_WORD *)(*(_QWORD *)(SpinLock + 16) + 24LL);
      v6 = v8;
    }
    v9 = InetFormatSockAddrAtDispatchLevel(
           *(_WORD *)(*(_QWORD *)(SpinLock + 16) + 24LL),
           ((*(_DWORD *)(SpinLock + 116) >> 4) & 1) != 0,
           1,
           *(const IN_ADDR **)(*(_QWORD *)(SpinLock + 24) + 16LL),
           *(_DWORD *)(*(_QWORD *)(SpinLock + 24) + 8LL),
           *(_WORD *)(SpinLock + 114));
    *(_QWORD *)&v17.Data1 = SpinLock;
    *(_QWORD *)v17.Data4 = 0LL;
    v10 = SOCKADDR_SIZE(v8);
    LOBYTE(v11) = v7;
    v12 = v10;
    InetFormatLocalSockAddrAtDispatchLevel(
      *(_QWORD *)(SpinLock + 16),
      v11,
      **(_QWORD **)(SpinLock + 24),
      *(_WORD *)(SpinLock + 112));
    v13 = SOCKADDR_SIZE(v6);
    McTemplateK0qbqbqqqp(
      &MICROSOFT_TCPIP_PROVIDER_Context,
      &TCP_CLOSE_TCB_REQUEST,
      &v17,
      v13,
      v14,
      v12,
      (__int64)v9,
      0,
      0,
      0,
      SpinLock);
  }
  if ( (*(_BYTE *)(SpinLock + 120) & 2) == 0 )
    TcpShutdownLoopbackTcb((PKSPIN_LOCK)SpinLock);
  KeReleaseSpinLock((PKSPIN_LOCK)SpinLock, v5);
  v15 = *(char ***)(SpinLock + 24);
  if ( v15 )
    InetTraceBasicData(
      (__int64)&TcpInetTransport,
      0x60Du,
      *(struct _KPROCESS **)(SpinLock + 640),
      0,
      *(_WORD *)(SpinLock + 626),
      **((char ***)*v15 + 2),
      v15[2],
      *(_WORD *)(SpinLock + 112),
      *(_WORD *)(SpinLock + 114));
  return TcpDereferenceTcb(SpinLock);
}
