/*
 * XREFs of TcpFinAcknowledged @ 0x1C01147B4
 * Callers:
 *     TcpLoopbackTcbSend @ 0x1C00FEDCC (TcpLoopbackTcbSend.c)
 * Callees:
 *     TcpQueryMicrosecondCount @ 0x1C0003688 (TcpQueryMicrosecondCount.c)
 *     TcpCreateTimeWaitTcb @ 0x1C002F294 (TcpCreateTimeWaitTcb.c)
 *     TcpStartTimerTcbAndTraceInternal @ 0x1C005DAD8 (TcpStartTimerTcbAndTraceInternal.c)
 *     TcpDisconnectTcbComplete @ 0x1C007DB44 (TcpDisconnectTcbComplete.c)
 *     __security_check_cookie @ 0x1C009DD80 (__security_check_cookie.c)
 *     TcpEndProbeTcbSend @ 0x1C00FE848 (TcpEndProbeTcbSend.c)
 *     McTemplateK0qqqp_EtwWriteTransfer @ 0x1C0101610 (McTemplateK0qqqp_EtwWriteTransfer.c)
 *     TcpLastAckToClosedStateTcb @ 0x1C0103BD4 (TcpLastAckToClosedStateTcb.c)
 */

bool __fastcall TcpFinAcknowledged(unsigned __int16 *SpinLock, __int64 a2)
{
  int v2; // eax
  int v4; // eax
  bool v5; // zf
  unsigned int LockArray_high; // ebx
  unsigned __int64 MicrosecondCount; // rax
  GUID v9; // [rsp+40h] [rbp-28h] BYREF

  *((_DWORD *)SpinLock + 173) &= ~0x400u;
  v2 = *((_DWORD *)SpinLock + 27);
  if ( v2 != 5 )
  {
    if ( v2 == 8 )
    {
      *((_DWORD *)SpinLock + 29) &= ~0x4000u;
      TcpCreateTimeWaitTcb((unsigned __int64)SpinLock, a2);
    }
    else
    {
      if ( v2 != 9 )
        return 1;
      TcpLastAckToClosedStateTcb((__int64)SpinLock);
    }
    TcpDisconnectTcbComplete(SpinLock, 0);
    return 0;
  }
  if ( dword_1C01FECA4 == 1 && (!TcpipTraceFiltersExist || (SpinLock[345] & 0x200) != 0) && (byte_1C0206D41 & 4) != 0 )
  {
    v4 = *((_DWORD *)SpinLock + 32);
    *(_QWORD *)v9.Data4 = 0LL;
    *(_QWORD *)&v9.Data1 = SpinLock;
    McTemplateK0qqqp_EtwWriteTransfer(MICROSOFT_TCPIP_PROVIDER_Context, a2, &v9, 5, 6, v4, (char)SpinLock);
  }
  *((_DWORD *)SpinLock + 29) &= ~0x4000u;
  v5 = (SpinLock[60] & 0x20) == 0;
  *((_DWORD *)SpinLock + 27) = 6;
  if ( !v5 )
    TcpEndProbeTcbSend((__int64)SpinLock);
  LockArray_high = HIDWORD(KeGetPcr()[1].LockArray);
  MicrosecondCount = TcpQueryMicrosecondCount(LockArray_high, 0);
  TcpStartTimerTcbAndTraceInternal(
    (__int64)SpinLock,
    0LL,
    (unsigned int)(1000 * *(_DWORD *)(*((_QWORD *)SpinLock + 2) + 180LL)),
    MicrosecondCount / 0x3E8,
    LockArray_high,
    0);
  TcpDisconnectTcbComplete(SpinLock, 0);
  return (*((_DWORD *)SpinLock + 29) & 4) != 0;
}
