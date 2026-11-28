/*
 * XREFs of TcpCreateAndConnectTcbTimeWaitCollision @ 0x1C00F3D90
 * Callers:
 *     TcpCreateAndConnectTcbRateLimitComplete @ 0x1C0063248 (TcpCreateAndConnectTcbRateLimitComplete.c)
 * Callees:
 *     TcpQueryMicrosecondCount @ 0x1C006A4CC (TcpQueryMicrosecondCount.c)
 *     memset @ 0x1C0095440 (memset.c)
 *     InetTraceFailData @ 0x1C00F10F8 (InetTraceFailData.c)
 */

void TcpCreateAndConnectTcbTimeWaitCollision()
{
  unsigned int LockArray_high; // ebx
  unsigned __int64 MicrosecondCount; // rax
  int v2; // r8d
  unsigned __int64 v3; // r9
  _DWORD *ErrorLogEntry; // rax
  _DWORD *v5; // rbx

  LockArray_high = HIDWORD(KeGetPcr()[1].LockArray);
  _InterlockedIncrement(&TcpTimeWaitCollisions);
  InetTraceFailData((__int64)&TcpInetTransport, 0x611u, -1073741302);
  KeAcquireSpinLockAtDpcLevel(&TcpTimeWaitCollisionSpinLock);
  MicrosecondCount = TcpQueryMicrosecondCount(LockArray_high, 0);
  v2 = 2073600000;
  v3 = MicrosecondCount / 0x3E8;
  if ( 2073600000 >> TcpTimeWaitCollisionLogs >= 120000 )
    v2 = 120000 << TcpTimeWaitCollisionLogs;
  if ( TcpTimeWaitCollisionLogTickCount
    && (int)v3 - TcpTimeWaitCollisionLogTickCount >= 0
    && (int)v3 - TcpTimeWaitCollisionLogTickCount - v2 < 0 )
  {
    KeReleaseSpinLockFromDpcLevel(&TcpTimeWaitCollisionSpinLock);
  }
  else
  {
    TcpTimeWaitCollisionLogTickCount = MicrosecondCount / 0x3E8;
    ++TcpTimeWaitCollisionLogs;
    KeReleaseSpinLockFromDpcLevel(&TcpTimeWaitCollisionSpinLock);
    ErrorLogEntry = IoAllocateErrorLogEntry(TcpipDeviceObject, 0x30u);
    v5 = ErrorLogEntry;
    if ( ErrorLogEntry )
    {
      memset(ErrorLogEntry, 0, 0x30uLL);
      v5[3] = -2147479421;
      IoWriteErrorLogEntry(v5);
    }
  }
}
