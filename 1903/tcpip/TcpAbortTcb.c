/*
 * XREFs of TcpAbortTcb @ 0x1C0064538
 * Callers:
 *     TcpTlConnectionDisconnectCalloutRoutine @ 0x1C00644F0 (TcpTlConnectionDisconnectCalloutRoutine.c)
 * Callees:
 *     TcpShutdownTcb @ 0x1C0062410 (TcpShutdownTcb.c)
 *     TcpCloseTcb @ 0x1C0065E28 (TcpCloseTcb.c)
 *     TcpCleanupTcb @ 0x1C006784C (TcpCleanupTcb.c)
 *     SOCKADDR_SIZE @ 0x1C00853D0 (SOCKADDR_SIZE.c)
 *     InetFormatLocalSockAddrAtDispatchLevel @ 0x1C00AE078 (InetFormatLocalSockAddrAtDispatchLevel.c)
 *     InetFormatSockAddrAtDispatchLevel @ 0x1C00AE0B4 (InetFormatSockAddrAtDispatchLevel.c)
 *     __security_check_cookie @ 0x1C00D3810 (__security_check_cookie.c)
 *     McTemplateK0qbr0qbr2qqqpx @ 0x1C00D3C8C (McTemplateK0qbr0qbr2qqqpx.c)
 */

__int64 __fastcall TcpAbortTcb(unsigned __int16 *SpinLock, _QWORD *a2)
{
  KIRQL v4; // r14
  _QWORD *v5; // rax
  ADDRESS_FAMILY v7; // r15
  KSPIN_LOCK v8; // r10
  ADDRESS_FAMILY v9; // di
  int v10; // r8d
  int v11; // edx
  bool v12; // bl
  __int64 v13; // rax
  __int64 v14; // rsi
  UCHAR v15; // al
  __int64 v16; // rdx
  int v17; // edi
  UCHAR v18; // al
  __int64 v19; // rdx
  unsigned __int16 *v20; // [rsp+68h] [rbp-40h] BYREF
  __int64 v21; // [rsp+70h] [rbp-38h]

  v4 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)SpinLock);
  if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1
    && (!TcpipTraceFiltersExist || (SpinLock[321] & 0x200) != 0) )
  {
    v20 = 0LL;
    v21 = 0LL;
    if ( (byte_1C020AC91 & 2) != 0 )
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
      v21 = 0LL;
      v14 = v13;
      v20 = SpinLock;
      v15 = SOCKADDR_SIZE(v9);
      LOBYTE(v16) = v12;
      v17 = v15;
      InetFormatLocalSockAddrAtDispatchLevel(*((_QWORD *)SpinLock + 2), v16, **((_QWORD **)SpinLock + 3), SpinLock[56]);
      v18 = SOCKADDR_SIZE(v7);
      McTemplateK0qbr0qbr2qqqpx(
        (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
        (unsigned int)&TCP_ABORT_TCB_REQUEST,
        (unsigned int)&v20,
        v18,
        v19,
        v17,
        v14,
        0,
        0,
        0,
        (char)SpinLock,
        0);
    }
  }
  if ( (SpinLock[60] & 2) != 0 || *((_QWORD *)SpinLock + 66) )
  {
    KeReleaseSpinLock((PKSPIN_LOCK)SpinLock, v4);
    return 3221225860LL;
  }
  else
  {
    v5 = (_QWORD *)FsbAllocateAtDpcLevel(TcbAbortRequestPool);
    *((_QWORD *)SpinLock + 66) = v5;
    if ( v5 )
    {
      *v5 = 0LL;
      v5[1] = 0LL;
      **((_QWORD **)SpinLock + 66) = *a2;
      *(_QWORD *)(*((_QWORD *)SpinLock + 66) + 8LL) = a2[1];
      _InterlockedIncrement((volatile signed __int32 *)SpinLock + 26);
      if ( (unsigned __int8)TcpShutdownTcb((unsigned int *)SpinLock, 0xC0000241, 0, 0xEu) )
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
