/*
 * XREFs of TcpAbortTcb @ 0x1C0047540
 * Callers:
 *     TcpTlConnectionDisconnectCalloutRoutine @ 0x1C0005370 (TcpTlConnectionDisconnectCalloutRoutine.c)
 * Callees:
 *     TcpCleanupTcb @ 0x1C004768C (TcpCleanupTcb.c)
 *     TcpCloseTcb @ 0x1C00493C0 (TcpCloseTcb.c)
 *     TcpShutdownTcb @ 0x1C0049D80 (TcpShutdownTcb.c)
 *     InetFormatLocalSockAddrAtDispatchLevel @ 0x1C007DEF0 (InetFormatLocalSockAddrAtDispatchLevel.c)
 *     InetFormatSockAddrAtDispatchLevel @ 0x1C007DF30 (InetFormatSockAddrAtDispatchLevel.c)
 *     SOCKADDR_SIZE @ 0x1C0081050 (SOCKADDR_SIZE.c)
 *     __security_check_cookie @ 0x1C009DD80 (__security_check_cookie.c)
 *     McTemplateK0qbr0qbr2qqqpx_EtwWriteTransfer @ 0x1C01014B8 (McTemplateK0qbr0qbr2qqqpx_EtwWriteTransfer.c)
 */

__int64 __fastcall TcpAbortTcb(unsigned __int16 *SpinLock, _QWORD *a2)
{
  KIRQL v4; // r14
  _OWORD *v5; // rax
  ADDRESS_FAMILY v7; // r15
  KSPIN_LOCK v8; // r10
  ADDRESS_FAMILY v9; // di
  int v10; // r8d
  int v11; // edx
  bool v12; // bl
  __int64 v13; // rsi
  UCHAR v14; // al
  __int64 v15; // rdx
  int v16; // edi
  UCHAR v17; // al
  __int64 v18; // rdx
  __int128 v19; // [rsp+68h] [rbp-40h] BYREF

  v4 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)SpinLock);
  if ( dword_1C01FECA4 == 1 && (!TcpipTraceFiltersExist || (SpinLock[345] & 0x200) != 0) )
  {
    v19 = 0LL;
    if ( (byte_1C0206D41 & 2) != 0 )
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
      v19 = (unsigned __int64)SpinLock;
      v14 = SOCKADDR_SIZE(v9);
      LOBYTE(v15) = v12;
      v16 = v14;
      InetFormatLocalSockAddrAtDispatchLevel(*((_QWORD *)SpinLock + 2), v15, **((_QWORD **)SpinLock + 3), SpinLock[56]);
      v17 = SOCKADDR_SIZE(v7);
      McTemplateK0qbr0qbr2qqqpx_EtwWriteTransfer(
        (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
        (unsigned int)&TCP_ABORT_TCB_REQUEST,
        (unsigned int)&v19,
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
  }
  if ( (SpinLock[60] & 2) != 0 || *((_QWORD *)SpinLock + 72) )
  {
    KeReleaseSpinLock((PKSPIN_LOCK)SpinLock, v4);
    return 3221225860LL;
  }
  else
  {
    v5 = (_OWORD *)FsbAllocateAtDpcLevel(TcbAbortRequestPool);
    *((_QWORD *)SpinLock + 72) = v5;
    if ( v5 )
    {
      *v5 = 0LL;
      **((_QWORD **)SpinLock + 72) = *a2;
      *(_QWORD *)(*((_QWORD *)SpinLock + 72) + 8LL) = a2[1];
      _InterlockedIncrement((volatile signed __int32 *)SpinLock + 26);
      if ( (unsigned __int8)TcpShutdownTcb((PKSPIN_LOCK)SpinLock) )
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
