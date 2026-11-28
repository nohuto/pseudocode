/*
 * XREFs of TcpAbortLoopbackTcb @ 0x1C00F22C0
 * Callers:
 *     TcpTlConnectionDisconnectCalloutRoutine @ 0x1C006AE10 (TcpTlConnectionDisconnectCalloutRoutine.c)
 * Callees:
 *     SOCKADDR_SIZE @ 0x1C00790E0 (SOCKADDR_SIZE.c)
 *     __security_check_cookie @ 0x1C0094880 (__security_check_cookie.c)
 *     InetFormatLocalSockAddrAtDispatchLevel @ 0x1C00EE5E0 (InetFormatLocalSockAddrAtDispatchLevel.c)
 *     InetFormatSockAddrAtDispatchLevel @ 0x1C00EE638 (InetFormatSockAddrAtDispatchLevel.c)
 *     McTemplateK0qbqbqqqp @ 0x1C00F1FD8 (McTemplateK0qbqbqqqp.c)
 *     TcpShutdownLoopbackTcb @ 0x1C00F77B0 (TcpShutdownLoopbackTcb.c)
 */

__int64 __fastcall TcpAbortLoopbackTcb(PKSPIN_LOCK SpinLock, _QWORD *a2)
{
  KIRQL v4; // r14
  ADDRESS_FAMILY v5; // r15
  int v6; // ebp
  ADDRESS_FAMILY v7; // bx
  char *v8; // rdi
  UCHAR v9; // al
  int v10; // edx
  int v11; // ebx
  UCHAR v12; // al
  __int64 v13; // rdx
  _QWORD *v14; // rax
  GUID v16; // [rsp+60h] [rbp-48h] BYREF

  v4 = KeAcquireSpinLockRaiseToDpc(SpinLock);
  if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1
    && (!TcpipTraceFiltersExist || (*((_WORD *)SpinLock + 309) & 0x200) != 0)
    && (Microsoft_Windows_TCPIPEnableBits & 0x200) != 0 )
  {
    v5 = 23;
    v6 = (*((_DWORD *)SpinLock + 29) >> 4) & 1;
    v7 = 23;
    if ( !v6 )
    {
      v7 = *(_WORD *)(SpinLock[2] + 24);
      v5 = v7;
    }
    v8 = InetFormatSockAddrAtDispatchLevel(
           *(_WORD *)(SpinLock[2] + 24),
           ((*((_DWORD *)SpinLock + 29) >> 4) & 1) != 0,
           1,
           *(const IN_ADDR **)(SpinLock[3] + 16),
           *(_DWORD *)(SpinLock[3] + 8),
           *((_WORD *)SpinLock + 57));
    *(_QWORD *)&v16.Data1 = SpinLock;
    *(_QWORD *)v16.Data4 = 0LL;
    v9 = SOCKADDR_SIZE(v7);
    LOBYTE(v10) = v6;
    v11 = v9;
    InetFormatLocalSockAddrAtDispatchLevel(SpinLock[2], v10, *(_QWORD *)SpinLock[3], *((_WORD *)SpinLock + 56));
    v12 = SOCKADDR_SIZE(v5);
    McTemplateK0qbqbqqqp(
      &MICROSOFT_TCPIP_PROVIDER_Context,
      &TCP_ABORT_TCB_REQUEST,
      &v16,
      v12,
      v13,
      v11,
      (__int64)v8,
      0,
      0,
      0,
      (char)SpinLock);
  }
  if ( (SpinLock[15] & 2) != 0 || SpinLock[64] )
  {
    KeReleaseSpinLock(SpinLock, v4);
    return 3221225860LL;
  }
  else
  {
    v14 = (_QWORD *)FsbAllocateAtDpcLevel(TcbAbortRequestPool);
    SpinLock[64] = (KSPIN_LOCK)v14;
    if ( v14 )
    {
      *v14 = 0LL;
      v14[1] = 0LL;
      v14[2] = 0LL;
      *(_QWORD *)SpinLock[64] = *a2;
      *(_QWORD *)(SpinLock[64] + 8) = a2[1];
      TcpShutdownLoopbackTcb(SpinLock);
      KeReleaseSpinLock(SpinLock, v4);
      return 259LL;
    }
    else
    {
      KeReleaseSpinLock(SpinLock, v4);
      return 3221225495LL;
    }
  }
}
