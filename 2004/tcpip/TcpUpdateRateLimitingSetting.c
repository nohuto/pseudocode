/*
 * XREFs of TcpUpdateRateLimitingSetting @ 0x1C0108EBC
 * Callers:
 *     TcpSetAllSecurityParameters @ 0x1C00F9E10 (TcpSetAllSecurityParameters.c)
 *     TcpSecuritySetAllParameters @ 0x1C0113D04 (TcpSecuritySetAllParameters.c)
 * Callees:
 *     TcpQueryMicrosecondCount @ 0x1C0003688 (TcpQueryMicrosecondCount.c)
 *     TcpDeferExecution @ 0x1C002FD00 (TcpDeferExecution.c)
 */

void __fastcall TcpUpdateRateLimitingSetting(char *a1)
{
  char v1; // bl
  signed __int32 v2; // eax
  KIRQL v3; // di
  unsigned __int64 v4; // rcx

  v1 = *a1;
  v2 = _InterlockedCompareExchange(&TcpEnableConnectionRateLimiting, *a1 != 0, *a1 == 0);
  if ( TcpEnableConnectionRateLimiting != v2 )
  {
    v3 = KeAcquireSpinLockRaiseToDpc(&TcpCreateAndConnectTcbRateLimitSpinLock);
    v4 = TcpQueryMicrosecondCount(HIDWORD(KeGetPcr()[1].LockArray), 0) / 0x3E8uLL;
    if ( v1 )
    {
      TcpCreateAndConnectTcbRateLimitDepth = 1;
      TcpDeferExecution(v4, 0);
    }
    else if ( TcpCreateAndConnectTcbRateLimitDepth )
    {
      --TcpCreateAndConnectTcbRateLimitDepth;
    }
    KeReleaseSpinLock(&TcpCreateAndConnectTcbRateLimitSpinLock, v3);
  }
}
