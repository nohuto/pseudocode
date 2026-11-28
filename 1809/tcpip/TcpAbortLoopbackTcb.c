/*
 * XREFs of TcpAbortLoopbackTcb @ 0x1C013749C
 * Callers:
 *     TcpTlConnectionDisconnectCalloutRoutine @ 0x1C003C9D0 (TcpTlConnectionDisconnectCalloutRoutine.c)
 * Callees:
 *     SOCKADDR_SIZE @ 0x1C009B200 (SOCKADDR_SIZE.c)
 *     __security_check_cookie @ 0x1C00E2880 (__security_check_cookie.c)
 *     McTemplateK0qbr0qbr2qqqpx @ 0x1C00E2F20 (McTemplateK0qbr0qbr2qqqpx.c)
 *     InetFormatLocalSockAddrAtDispatchLevel @ 0x1C0133CC8 (InetFormatLocalSockAddrAtDispatchLevel.c)
 *     InetFormatSockAddrAtDispatchLevel @ 0x1C0133D50 (InetFormatSockAddrAtDispatchLevel.c)
 *     TcpShutdownLoopbackTcb @ 0x1C013BA30 (TcpShutdownLoopbackTcb.c)
 */

__int64 __fastcall TcpAbortLoopbackTcb(PKSPIN_LOCK SpinLock, _QWORD *a2)
{
  KIRQL v4; // r14
  ADDRESS_FAMILY v5; // r15
  KSPIN_LOCK v6; // r10
  ADDRESS_FAMILY v7; // bx
  int v8; // r8d
  bool v9; // di
  char *v10; // rsi
  UCHAR v11; // al
  int v12; // edx
  int v13; // ebx
  UCHAR v14; // al
  __int64 v15; // rdx
  _QWORD *v16; // rax
  GUID v18; // [rsp+60h] [rbp-48h] BYREF

  v4 = KeAcquireSpinLockRaiseToDpc(SpinLock);
  if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1
    && (!TcpipTraceFiltersExist || (*((_WORD *)SpinLock + 345) & 0x200) != 0)
    && (byte_1C0206F31 & 2) != 0 )
  {
    v5 = 23;
    v6 = SpinLock[2];
    v7 = 23;
    v8 = *((_DWORD *)SpinLock + 29) & 0x10;
    if ( !v8 )
    {
      v7 = *(_WORD *)(v6 + 24);
      v6 = SpinLock[2];
      v5 = *(_WORD *)(v6 + 24);
    }
    v9 = v8 != 0;
    v10 = InetFormatSockAddrAtDispatchLevel(
            *(_WORD *)(v6 + 24),
            v8 != 0,
            1,
            *(_QWORD *)(SpinLock[3] + 16),
            *(_DWORD *)(SpinLock[3] + 8),
            *((_WORD *)SpinLock + 57));
    *(_QWORD *)&v18.Data1 = SpinLock;
    *(_QWORD *)v18.Data4 = 0LL;
    v11 = SOCKADDR_SIZE(v7);
    LOBYTE(v12) = v9;
    v13 = v11;
    InetFormatLocalSockAddrAtDispatchLevel(SpinLock[2], v12, *(_QWORD *)SpinLock[3], *((_WORD *)SpinLock + 56));
    v14 = SOCKADDR_SIZE(v5);
    McTemplateK0qbr0qbr2qqqpx(
      (struct _MCGEN_TRACE_CONTEXT *)&MICROSOFT_TCPIP_PROVIDER_Context,
      &TCP_ABORT_TCB_REQUEST,
      &v18,
      v14,
      v15,
      v13,
      (__int64)v10,
      0,
      0,
      0,
      (char)SpinLock,
      0);
  }
  if ( (SpinLock[15] & 2) != 0 || SpinLock[72] )
  {
    KeReleaseSpinLock(SpinLock, v4);
    return 3221225860LL;
  }
  else
  {
    v16 = (_QWORD *)FsbAllocateAtDpcLevel(TcbAbortRequestPool);
    SpinLock[72] = (KSPIN_LOCK)v16;
    if ( v16 )
    {
      *v16 = 0LL;
      v16[1] = 0LL;
      *(_QWORD *)SpinLock[72] = *a2;
      *(_QWORD *)(SpinLock[72] + 8) = a2[1];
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
