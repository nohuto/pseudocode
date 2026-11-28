/*
 * XREFs of TcpAbortTcb @ 0x1C003CA18
 * Callers:
 *     TcpTlConnectionDisconnectCalloutRoutine @ 0x1C003C9D0 (TcpTlConnectionDisconnectCalloutRoutine.c)
 * Callees:
 *     TcpShutdownTcb @ 0x1C003B1A0 (TcpShutdownTcb.c)
 *     TcpCloseTcb @ 0x1C003D408 (TcpCloseTcb.c)
 *     TcpCleanupTcb @ 0x1C00413D0 (TcpCleanupTcb.c)
 *     SOCKADDR_SIZE @ 0x1C009B200 (SOCKADDR_SIZE.c)
 *     __security_check_cookie @ 0x1C00E2880 (__security_check_cookie.c)
 *     McTemplateK0qbr0qbr2qqqpx @ 0x1C00E2F20 (McTemplateK0qbr0qbr2qqqpx.c)
 *     InetFormatLocalSockAddrAtDispatchLevel @ 0x1C0133CC8 (InetFormatLocalSockAddrAtDispatchLevel.c)
 *     InetFormatSockAddrAtDispatchLevel @ 0x1C0133D50 (InetFormatSockAddrAtDispatchLevel.c)
 */

__int64 __fastcall TcpAbortTcb(unsigned __int16 *SpinLock, _QWORD *a2)
{
  KIRQL v4; // r14
  _QWORD *v5; // rax
  ADDRESS_FAMILY v7; // r15
  KSPIN_LOCK v8; // r10
  ADDRESS_FAMILY v9; // bx
  int v10; // r8d
  int v11; // edx
  bool v12; // di
  __int64 v13; // rsi
  UCHAR v14; // al
  __int64 v15; // rdx
  int v16; // ebx
  UCHAR v17; // al
  __int64 v18; // rdx
  _QWORD v19[2]; // [rsp+68h] [rbp-40h] BYREF

  v4 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)SpinLock);
  if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1
    && (!TcpipTraceFiltersExist || (SpinLock[345] & 0x200) != 0)
    && (byte_1C0206F31 & 2) != 0 )
  {
    v7 = 23;
    v8 = *((_QWORD *)SpinLock + 2);
    v9 = 23;
    v10 = *((_DWORD *)SpinLock + 29) & 0x10;
    if ( !v10 )
    {
      v9 = *(_WORD *)(v8 + 24);
      v8 = *((_QWORD *)SpinLock + 2);
      v7 = *(_WORD *)(v8 + 24);
    }
    v11 = SpinLock[57];
    v12 = v10 != 0;
    LOBYTE(v11) = v10 != 0;
    v13 = InetFormatSockAddrAtDispatchLevel(
            *(unsigned __int16 *)(v8 + 24),
            v11,
            1,
            *(_QWORD *)(*((_QWORD *)SpinLock + 3) + 16LL),
            *(_DWORD *)(*((_QWORD *)SpinLock + 3) + 8LL),
            SpinLock[57]);
    v19[0] = SpinLock;
    v19[1] = 0LL;
    v14 = SOCKADDR_SIZE(v9);
    LOBYTE(v15) = v12;
    v16 = v14;
    InetFormatLocalSockAddrAtDispatchLevel(*((_QWORD *)SpinLock + 2), v15, **((_QWORD **)SpinLock + 3), SpinLock[56]);
    v17 = SOCKADDR_SIZE(v7);
    McTemplateK0qbr0qbr2qqqpx(
      (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
      (unsigned int)&TCP_ABORT_TCB_REQUEST,
      (unsigned int)v19,
      v17,
      v18,
      v16,
      v13,
      0,
      0,
      0,
      (char)SpinLock,
      0);
  }
  if ( (SpinLock[60] & 2) != 0 || *((_QWORD *)SpinLock + 72) )
  {
    KeReleaseSpinLock((PKSPIN_LOCK)SpinLock, v4);
    return 3221225860LL;
  }
  else
  {
    v5 = (_QWORD *)FsbAllocateAtDpcLevel(TcbAbortRequestPool);
    *((_QWORD *)SpinLock + 72) = v5;
    if ( v5 )
    {
      *v5 = 0LL;
      v5[1] = 0LL;
      **((_QWORD **)SpinLock + 72) = *a2;
      *(_QWORD *)(*((_QWORD *)SpinLock + 72) + 8LL) = a2[1];
      _InterlockedIncrement((volatile signed __int32 *)SpinLock + 26);
      if ( (unsigned __int8)TcpShutdownTcb(SpinLock, -1073741247, 0) )
      {
        KeReleaseSpinLock((PKSPIN_LOCK)SpinLock, v4);
        TcpCloseTcb((PKSPIN_LOCK)SpinLock);
      }
      else
      {
        KeReleaseSpinLock((PKSPIN_LOCK)SpinLock, v4);
      }
      if ( !*((_DWORD *)SpinLock + 26) )
        KeBugCheck(0x1Cu);
      if ( _InterlockedExchangeAdd((volatile signed __int32 *)SpinLock + 26, 0xFFFFFFFF) == 1 )
        TcpCleanupTcb(SpinLock);
      return 259LL;
    }
    else
    {
      KeReleaseSpinLock((PKSPIN_LOCK)SpinLock, v4);
      return 3221225495LL;
    }
  }
}
