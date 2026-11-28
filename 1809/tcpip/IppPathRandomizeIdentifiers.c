/*
 * XREFs of IppPathRandomizeIdentifiers @ 0x1C00E45EC
 * Callers:
 *     IppAllocatePathUnderLock @ 0x1C0098718 (IppAllocatePathUnderLock.c)
 * Callees:
 *     RngGetBufferRngPoolUnderLock @ 0x1C00E3730 (RngGetBufferRngPoolUnderLock.c)
 */

void __fastcall IppPathRandomizeIdentifiers(__int64 a1, __int64 a2)
{
  __int64 v2; // rbx
  __int64 v5; // rdx
  KIRQL v6; // r14

  v2 = *(_QWORD *)(a2 + 40);
  v6 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(v2 + 23064));
  if ( !TcpipGlobalDisableRandomFlowLabel && *(char **)(a2 + 40) == Ipv6Global )
    RngGetBufferRngPoolUnderLock(v2 + 23048, v5, (char *)(a1 + 184));
  RngGetBufferRngPoolUnderLock(v2 + 23048, v5, (char *)(a1 + 100));
  KeReleaseSpinLock((PKSPIN_LOCK)(v2 + 23064), v6);
}
