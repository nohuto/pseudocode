/*
 * XREFs of TcpDisconnectTimeout @ 0x1C0102CB4
 * Callers:
 *     TcpProcessExpiredTcbTimers @ 0x1C0062F30 (TcpProcessExpiredTcbTimers.c)
 * Callees:
 *     TcpQueryTimerTcb @ 0x1C0001EB0 (TcpQueryTimerTcb.c)
 *     TcpQueryMicrosecondCount @ 0x1C0003688 (TcpQueryMicrosecondCount.c)
 *     TcpAbortTcbDelivery @ 0x1C00466E4 (TcpAbortTcbDelivery.c)
 *     TcpStartTimerTcbAndTraceInternal @ 0x1C005DAD8 (TcpStartTimerTcbAndTraceInternal.c)
 *     InetFormatLocalSockAddrAtDispatchLevel @ 0x1C007DEF0 (InetFormatLocalSockAddrAtDispatchLevel.c)
 *     InetFormatSockAddrAtDispatchLevel @ 0x1C007DF30 (InetFormatSockAddrAtDispatchLevel.c)
 *     SOCKADDR_SIZE @ 0x1C0081050 (SOCKADDR_SIZE.c)
 *     __security_check_cookie @ 0x1C009DD80 (__security_check_cookie.c)
 *     McTemplateK0qbr0qbr2qqqpx_EtwWriteTransfer @ 0x1C01014B8 (McTemplateK0qbr0qbr2qqqpx_EtwWriteTransfer.c)
 */

char __fastcall TcpDisconnectTimeout(_DWORD *SpinLock)
{
  unsigned int LockArray_high; // ebx
  unsigned __int64 v3; // r9
  int v4; // r10d
  __int64 v5; // rdx
  int TimerTcb; // eax
  ADDRESS_FAMILY v8; // r14
  KSPIN_LOCK v9; // rcx
  ADDRESS_FAMILY v10; // di
  int v11; // r10d
  bool v12; // bl
  char *v13; // rax
  __int64 v14; // rsi
  UCHAR v15; // al
  int v16; // edx
  int v17; // edi
  UCHAR v18; // al
  __int64 v19; // rdx
  GUID v20; // [rsp+60h] [rbp-38h] BYREF

  LockArray_high = HIDWORD(KeGetPcr()[1].LockArray);
  v3 = TcpQueryMicrosecondCount(LockArray_high, 0) / 0x3E8uLL;
  v4 = *(_DWORD *)(*((_QWORD *)SpinLock + 71) + 36LL) - v3;
  if ( v4 <= 0 )
  {
    if ( dword_1C01FECA4 == 1 && (!TcpipTraceFiltersExist || (*((_WORD *)SpinLock + 345) & 0x200) != 0) )
    {
      *(_QWORD *)v20.Data4 = 0LL;
      if ( (byte_1C0206D41 & 2) != 0 )
      {
        v8 = 23;
        v9 = *((_QWORD *)SpinLock + 2);
        v10 = 23;
        v11 = SpinLock[29] & 0x10;
        if ( !v11 )
        {
          v10 = *(_WORD *)(v9 + 24);
          v9 = *((_QWORD *)SpinLock + 2);
          v8 = *(_WORD *)(v9 + 24);
        }
        v12 = v11 != 0;
        v13 = InetFormatSockAddrAtDispatchLevel(
                *(_WORD *)(v9 + 24),
                v11 != 0,
                1,
                *(_QWORD *)(*((_QWORD *)SpinLock + 3) + 16LL),
                *(_DWORD *)(*((_QWORD *)SpinLock + 3) + 8LL),
                *((_WORD *)SpinLock + 57));
        *(_QWORD *)v20.Data4 = 0LL;
        v14 = (__int64)v13;
        *(_QWORD *)&v20.Data1 = SpinLock;
        v15 = SOCKADDR_SIZE(v10);
        LOBYTE(v16) = v12;
        v17 = v15;
        InetFormatLocalSockAddrAtDispatchLevel(
          *((_QWORD *)SpinLock + 2),
          v16,
          **((_QWORD **)SpinLock + 3),
          *((_WORD *)SpinLock + 56));
        v18 = SOCKADDR_SIZE(v8);
        McTemplateK0qbr0qbr2qqqpx_EtwWriteTransfer(
          MICROSOFT_TCPIP_PROVIDER_Context,
          &TCP_DISCONNECT_TCB_TIMEOUT,
          &v20,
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
    SpinLock[29] |= 0x400u;
    TcpAbortTcbDelivery(SpinLock, -1073741643);
    return 0;
  }
  else
  {
    v5 = 129LL;
    if ( !SpinLock[264] || (TimerTcb = TcpQueryTimerTcb((__int64)SpinLock, 129, v3), TimerTcb > v4) )
      TcpStartTimerTcbAndTraceInternal((__int64)SpinLock, v5, (unsigned int)v4, v3, LockArray_high, 6);
    return 1;
  }
}
