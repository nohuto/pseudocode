/*
 * XREFs of TcpDisconnectTimeout @ 0x1C00F4444
 * Callers:
 *     TcpProcessExpiredTcbTimers @ 0x1C001A1B0 (TcpProcessExpiredTcbTimers.c)
 * Callees:
 *     TcpAbortTcbDelivery @ 0x1C0068B18 (TcpAbortTcbDelivery.c)
 *     TcpQueryMicrosecondCount @ 0x1C006A4CC (TcpQueryMicrosecondCount.c)
 *     TcpStartTimerTcbAndTraceInternal @ 0x1C006B700 (TcpStartTimerTcbAndTraceInternal.c)
 *     SOCKADDR_SIZE @ 0x1C00790E0 (SOCKADDR_SIZE.c)
 *     __security_check_cookie @ 0x1C0094880 (__security_check_cookie.c)
 *     InetFormatLocalSockAddrAtDispatchLevel @ 0x1C00EE5E0 (InetFormatLocalSockAddrAtDispatchLevel.c)
 *     InetFormatSockAddrAtDispatchLevel @ 0x1C00EE638 (InetFormatSockAddrAtDispatchLevel.c)
 *     TcpQueryTimerTcb @ 0x1C00EFFF0 (TcpQueryTimerTcb.c)
 *     McTemplateK0qbqbqqqp @ 0x1C00F1FD8 (McTemplateK0qbqbqqqp.c)
 */

char __fastcall TcpDisconnectTimeout(__int64 a1)
{
  unsigned int LockArray_high; // ebx
  unsigned __int64 v3; // r9
  int v4; // r10d
  char v5; // dl
  int TimerTcb; // eax
  ADDRESS_FAMILY v8; // r14
  int v9; // ebp
  ADDRESS_FAMILY v10; // bx
  char *v11; // rdi
  UCHAR v12; // al
  int v13; // edx
  int v14; // ebx
  UCHAR v15; // al
  __int64 v16; // rdx
  GUID v17; // [rsp+60h] [rbp-38h] BYREF

  LockArray_high = HIDWORD(KeGetPcr()[1].LockArray);
  v3 = TcpQueryMicrosecondCount(LockArray_high, 0) / 0x3E8;
  v4 = *(_DWORD *)(*(_QWORD *)(a1 + 504) + 36LL) - v3;
  if ( v4 <= 0 )
  {
    if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1
      && (!TcpipTraceFiltersExist || (*(_WORD *)(a1 + 618) & 0x200) != 0)
      && (Microsoft_Windows_TCPIPEnableBits & 0x200) != 0 )
    {
      v8 = 23;
      v9 = (*(_DWORD *)(a1 + 116) >> 4) & 1;
      v10 = 23;
      if ( !v9 )
      {
        v10 = *(_WORD *)(*(_QWORD *)(a1 + 16) + 24LL);
        v8 = v10;
      }
      v11 = InetFormatSockAddrAtDispatchLevel(
              *(_WORD *)(*(_QWORD *)(a1 + 16) + 24LL),
              ((*(_DWORD *)(a1 + 116) >> 4) & 1) != 0,
              1,
              *(const IN_ADDR **)(*(_QWORD *)(a1 + 24) + 16LL),
              *(_DWORD *)(*(_QWORD *)(a1 + 24) + 8LL),
              *(_WORD *)(a1 + 114));
      *(_QWORD *)&v17.Data1 = a1;
      *(_QWORD *)v17.Data4 = 0LL;
      v12 = SOCKADDR_SIZE(v10);
      LOBYTE(v13) = v9;
      v14 = v12;
      InetFormatLocalSockAddrAtDispatchLevel(*(_QWORD *)(a1 + 16), v13, **(_QWORD **)(a1 + 24), *(_WORD *)(a1 + 112));
      v15 = SOCKADDR_SIZE(v8);
      McTemplateK0qbqbqqqp(
        &MICROSOFT_TCPIP_PROVIDER_Context,
        &TCP_DISCONNECT_TCB_TIMEOUT,
        &v17,
        v15,
        v16,
        v14,
        (__int64)v11,
        0,
        0,
        0,
        a1);
    }
    *(_DWORD *)(a1 + 116) |= 0x400u;
    TcpAbortTcbDelivery(a1, -1073741643);
    return 0;
  }
  else
  {
    v5 = -127;
    if ( !*(_DWORD *)(a1 + 816) || (TimerTcb = TcpQueryTimerTcb(a1, 129, v3), TimerTcb > v4) )
      TcpStartTimerTcbAndTraceInternal(a1, v5, v4, v3, LockArray_high, 6);
    return 1;
  }
}
