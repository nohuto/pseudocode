/*
 * XREFs of IppCancelMulticastTimer @ 0x1C01916E4
 * Callers:
 *     IppModifyMulticastGroupUnderLock @ 0x1C0099928 (IppModifyMulticastGroupUnderLock.c)
 *     IppProcessMulticastDiscoveryReport @ 0x1C0191EA4 (IppProcessMulticastDiscoveryReport.c)
 *     IppResetAllMulticastGroups @ 0x1C0191F98 (IppResetAllMulticastGroups.c)
 * Callees:
 *     IppDereferenceLocalMulticastAddressUnderLock @ 0x1C009A134 (IppDereferenceLocalMulticastAddressUnderLock.c)
 *     TtStopTimer @ 0x1C009A6DC (TtStopTimer.c)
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
