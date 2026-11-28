/*
 * XREFs of TcpCreateAndConnectTcbTimeWaitCollision @ 0x1C0102DC4
 * Callers:
 *     TcpCreateAndConnectTcbRateLimitComplete @ 0x1C000D20C (TcpCreateAndConnectTcbRateLimitComplete.c)
 * Callees:
 *     TcpQueryMicrosecondCount @ 0x1C000C76C (TcpQueryMicrosecondCount.c)
 *     InetTraceFailData @ 0x1C0100D00 (InetTraceFailData.c)
 */

void __fastcall TcpCreateAndConnectTcbTimeWaitCollision(__int64 a1)
{
  __int64 v1; // rbx
  unsigned __int64 MicrosecondCount; // rax
  int v3; // r8d
  unsigned __int64 v4; // r9
  _OWORD *ErrorLogEntry; // rax

  LODWORD(v1) = HIDWORD(KeGetPcr()[1].LockArray);
  ++*(_DWORD *)(192 * v1 + *(_QWORD *)(a1 + 128) + 20);
  InetTraceFailData((__int64)&TcpInetTransport, 0x611u, -1073741302);
  KeAcquireSpinLockAtDpcLevel(&TcpTimeWaitCollisionSpinLock);
  MicrosecondCount = TcpQueryMicrosecondCount(v1, 0);
  v3 = 2073600000;
  v4 = MicrosecondCount / 0x3E8;
  if ( 2073600000 >> TcpTimeWaitCollisionLogs >= 120000 )
    v3 = 120000 << TcpTimeWaitCollisionLogs;
  if ( TcpTimeWaitCollisionLogTickCount
    && (int)v4 - TcpTimeWaitCollisionLogTickCount >= 0
    && (int)v4 - TcpTimeWaitCollisionLogTickCount - v3 < 0 )
  {
    KeReleaseSpinLockFromDpcLevel(&TcpTimeWaitCollisionSpinLock);
  }
  else
  {
    TcpTimeWaitCollisionLogTickCount = MicrosecondCount / 0x3E8;
    ++TcpTimeWaitCollisionLogs;
    KeReleaseSpinLockFromDpcLevel(&TcpTimeWaitCollisionSpinLock);
    ErrorLogEntry = IoAllocateErrorLogEntry(TcpipDeviceObject, 0x30u);
    if ( ErrorLogEntry )
    {
      *ErrorLogEntry = 0LL;
      ErrorLogEntry[1] = 0LL;
      ErrorLogEntry[2] = 0LL;
      *((_DWORD *)ErrorLogEntry + 3) = -2147479421;
      IoWriteErrorLogEntry(ErrorLogEntry);
    }
  }
}
