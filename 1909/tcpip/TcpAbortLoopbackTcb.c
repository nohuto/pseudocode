/*
 * XREFs of TcpAbortLoopbackTcb @ 0x1C01399D4
 * Callers:
 *     TcpTlConnectionDisconnectCalloutRoutine @ 0x1C004B3E0 (TcpTlConnectionDisconnectCalloutRoutine.c)
 * Callees:
 *     SOCKADDR_SIZE @ 0x1C00863C0 (SOCKADDR_SIZE.c)
 *     InetFormatLocalSockAddrAtDispatchLevel @ 0x1C00B248C (InetFormatLocalSockAddrAtDispatchLevel.c)
 *     InetFormatSockAddrAtDispatchLevel @ 0x1C00B24C8 (InetFormatSockAddrAtDispatchLevel.c)
 *     __security_check_cookie @ 0x1C00D6130 (__security_check_cookie.c)
 *     McTemplateK0qbr0qbr2qqqpx @ 0x1C00D65AC (McTemplateK0qbr0qbr2qqqpx.c)
 *     TcpShutdownLoopbackTcb @ 0x1C013DE34 (TcpShutdownLoopbackTcb.c)
 */

__int64 __fastcall TcpAbortLoopbackTcb(PKSPIN_LOCK SpinLock, _QWORD *a2)
{
  KIRQL v4; // r14
  ADDRESS_FAMILY v5; // r15
  KSPIN_LOCK v6; // r10
  ADDRESS_FAMILY v7; // di
  int v8; // r8d
  bool v9; // bl
  char *v10; // rax
  __int64 v11; // rsi
  UCHAR v12; // al
  int v13; // edx
  int v14; // edi
  UCHAR v15; // al
  __int64 v16; // rdx
  _QWORD *v17; // rax
  GUID v19; // [rsp+60h] [rbp-48h] BYREF

  v4 = KeAcquireSpinLockRaiseToDpc(SpinLock);
  if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1
    && (!TcpipTraceFiltersExist || (*((_WORD *)SpinLock + 321) & 0x200) != 0) )
  {
    *(_QWORD *)&v19.Data1 = 0LL;
    *(_QWORD *)v19.Data4 = 0LL;
    if ( (byte_1C020ACB1 & 2) != 0 )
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
              *(__int128 **)(SpinLock[3] + 16),
              *(_DWORD *)(SpinLock[3] + 8),
              *((_WORD *)SpinLock + 57));
      *(_QWORD *)v19.Data4 = 0LL;
      v11 = (__int64)v10;
      *(_QWORD *)&v19.Data1 = SpinLock;
      v12 = SOCKADDR_SIZE(v7);
      LOBYTE(v13) = v9;
      v14 = v12;
      InetFormatLocalSockAddrAtDispatchLevel(SpinLock[2], v13, *(_QWORD *)SpinLock[3], *((_WORD *)SpinLock + 56));
      v15 = SOCKADDR_SIZE(v5);
      McTemplateK0qbr0qbr2qqqpx(
        (struct _MCGEN_TRACE_CONTEXT *)&MICROSOFT_TCPIP_PROVIDER_Context,
        &TCP_ABORT_TCB_REQUEST,
        &v19,
        v15,
        v16,
        v14,
        v11,
        0,
        0,
        0,
        (char)SpinLock,
        0);
    }
  }
  if ( (SpinLock[15] & 2) != 0 || SpinLock[66] )
  {
    KeReleaseSpinLock(SpinLock, v4);
    return 3221225860LL;
  }
  else
  {
    v17 = (_QWORD *)FsbAllocateAtDpcLevel(TcbAbortRequestPool);
    SpinLock[66] = (KSPIN_LOCK)v17;
    if ( v17 )
    {
      *v17 = 0LL;
      v17[1] = 0LL;
      *(_QWORD *)SpinLock[66] = *a2;
      *(_QWORD *)(SpinLock[66] + 8) = a2[1];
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
