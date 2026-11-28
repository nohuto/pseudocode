/*
 * XREFs of IppPopulateNetworkTable @ 0x1C00CD148
 * Callers:
 *     IppUpdateNetworkStateWorker @ 0x1C009C140 (IppUpdateNetworkStateWorker.c)
 * Callees:
 *     FallbackLoad @ 0x1C00CD3A4 (FallbackLoad.c)
 *     IppAddNetworkTableEntry @ 0x1C00CD43C (IppAddNetworkTableEntry.c)
 */

__int64 IppPopulateNetworkTable()
{
  KIRQL v0; // r14

  if ( (int)NsiAllocateAndGetTable(0LL, off_1C01F8020, 28LL) >= 0 )
  {
    v0 = KeAcquireSpinLockRaiseToDpc(&qword_1C020ADB8);
    KeReleaseSpinLock(&qword_1C020ADB8, v0);
  }
  return NsiFreeTable(0LL, 0LL, 0LL);
}
