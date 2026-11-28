/*
 * XREFs of RngGetBufferRngPool @ 0x1C00D696C
 * Callers:
 *     TcpCreateAndConnectTcbRateLimitComplete @ 0x1C0050A8C (TcpCreateAndConnectTcbRateLimitComplete.c)
 *     TcpCreateAndAcceptTcb @ 0x1C00B5360 (TcpCreateAndAcceptTcb.c)
 *     TcpCreateSynTcb @ 0x1C0145354 (TcpCreateSynTcb.c)
 * Callees:
 *     RngGetBufferRngPoolUnderLock @ 0x1C00D69D0 (RngGetBufferRngPoolUnderLock.c)
 */

void __fastcall RngGetBufferRngPool(__int64 a1, __int64 a2, __int64 a3)
{
  KIRQL v5; // bl
  __int64 v6; // rdx

  v5 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(a1 + 16));
  RngGetBufferRngPoolUnderLock(a1, v6, a3);
  KeReleaseSpinLock((PKSPIN_LOCK)(a1 + 16), v5);
}
