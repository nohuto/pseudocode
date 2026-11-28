/*
 * XREFs of TcpFinAcknowledged @ 0x1C010EE70
 * Callers:
 *     TcpLoopbackTcbSend @ 0x1C00EFB10 (TcpLoopbackTcbSend.c)
 *     TcpActivateDelegatedTcb @ 0x1C00F28D4 (TcpActivateDelegatedTcb.c)
 *     TcpOffloadDisconnectRequestComplete @ 0x1C010C3D0 (TcpOffloadDisconnectRequestComplete.c)
 * Callees:
 *     TcpCreateTimeWaitTcb @ 0x1C0067E6C (TcpCreateTimeWaitTcb.c)
 *     TcpQueryMicrosecondCount @ 0x1C006A4CC (TcpQueryMicrosecondCount.c)
 *     TcpStartTimerTcbAndTraceInternal @ 0x1C006B700 (TcpStartTimerTcbAndTraceInternal.c)
 *     TcpDisconnectTcbComplete @ 0x1C0079334 (TcpDisconnectTcbComplete.c)
 *     __security_check_cookie @ 0x1C0094880 (__security_check_cookie.c)
 *     TcpEndProbeTcbSend @ 0x1C00EF5BC (TcpEndProbeTcbSend.c)
 *     McTemplateK0qqqp @ 0x1C00F211C (McTemplateK0qqqp.c)
 *     TcpLastAckToClosedStateTcb @ 0x1C00F54D0 (TcpLastAckToClosedStateTcb.c)
 */

bool __fastcall TcpFinAcknowledged(unsigned __int16 *SpinLock, _BYTE *a2)
{
  unsigned int v3; // ecx
  int v4; // eax
  int v5; // edx
  unsigned __int16 v6; // ax
  unsigned int LockArray_high; // ebx
  unsigned __int64 MicrosecondCount; // rax
  int v10; // [rsp+28h] [rbp-40h]
  GUID v11; // [rsp+40h] [rbp-28h] BYREF

  v3 = *((_DWORD *)SpinLock + 155) & 0xFFFFF7FF;
  v4 = *((_DWORD *)SpinLock + 27);
  *((_DWORD *)SpinLock + 155) = v3;
  if ( v4 != 5 )
  {
    if ( v4 == 8 )
    {
      *((_DWORD *)SpinLock + 29) &= ~0x10000u;
      if ( a2 )
      {
        *a2 = 1;
        return 1;
      }
      TcpCreateTimeWaitTcb((__int64)SpinLock, 0);
    }
    else
    {
      if ( v4 != 9 )
        return 1;
      TcpLastAckToClosedStateTcb((__int64)SpinLock);
    }
    TcpDisconnectTcbComplete(SpinLock, 0);
    return 0;
  }
  LOBYTE(v5) = v3;
  if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1
    && (!TcpipTraceFiltersExist || (SpinLock[309] & 0x200) != 0) )
  {
    LOBYTE(v5) = v3;
    if ( (Microsoft_Windows_TCPIPEnableBits & 0x400) != 0 )
    {
      *(_QWORD *)v11.Data4 = 0LL;
      v10 = *((_DWORD *)SpinLock + 32);
      *(_QWORD *)&v11.Data1 = SpinLock;
      McTemplateK0qqqp(&MICROSOFT_TCPIP_PROVIDER_Context, v3, &v11, 5, 6, v10, (char)SpinLock);
      v5 = *((_DWORD *)SpinLock + 155);
    }
  }
  v6 = SpinLock[60];
  *((_DWORD *)SpinLock + 29) &= ~0x10000u;
  *((_DWORD *)SpinLock + 27) = 6;
  if ( (v5 & 2) != 0 )
  {
    if ( (v6 & 0x20) != 0 )
      SpinLock[60] = v6 & 0xFFDF;
  }
  else
  {
    if ( (v6 & 0x20) != 0 )
      TcpEndProbeTcbSend((__int64)SpinLock);
    LockArray_high = HIDWORD(KeGetPcr()[1].LockArray);
    MicrosecondCount = TcpQueryMicrosecondCount(LockArray_high, 0);
    TcpStartTimerTcbAndTraceInternal(
      (__int64)SpinLock,
      0,
      1000 * *(_DWORD *)(*((_QWORD *)SpinLock + 2) + 180LL),
      MicrosecondCount / 0x3E8,
      LockArray_high,
      0);
  }
  TcpDisconnectTcbComplete(SpinLock, 0);
  return (*((_DWORD *)SpinLock + 29) & 4) != 0;
}
