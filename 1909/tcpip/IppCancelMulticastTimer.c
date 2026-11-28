/*
 * XREFs of IppCancelMulticastTimer @ 0x1C01910D4
 * Callers:
 *     IppModifyMulticastGroupUnderLock @ 0x1C009AFF8 (IppModifyMulticastGroupUnderLock.c)
 *     IppProcessMulticastDiscoveryReport @ 0x1C0191894 (IppProcessMulticastDiscoveryReport.c)
 *     IppResetAllMulticastGroups @ 0x1C0191988 (IppResetAllMulticastGroups.c)
 * Callees:
 *     IppDereferenceLocalMulticastAddressUnderLock @ 0x1C009B804 (IppDereferenceLocalMulticastAddressUnderLock.c)
 *     TtStopTimer @ 0x1C009BDAC (TtStopTimer.c)
 */

char __fastcall IppCancelMulticastTimer(__int64 a1, __int64 *a2, __int64 a3)
{
  char result; // al

  if ( (__int64 *)*a2 != a2 )
  {
    TtStopTimer(a1, a2);
    return IppDereferenceLocalMulticastAddressUnderLock(a3);
  }
  return result;
}
