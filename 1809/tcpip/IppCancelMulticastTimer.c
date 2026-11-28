/*
 * XREFs of IppCancelMulticastTimer @ 0x1C018FEA4
 * Callers:
 *     IppModifyMulticastGroupUnderLock @ 0x1C00A09E4 (IppModifyMulticastGroupUnderLock.c)
 *     IppProcessMulticastDiscoveryReport @ 0x1C019061C (IppProcessMulticastDiscoveryReport.c)
 *     IppResetAllMulticastGroups @ 0x1C0190824 (IppResetAllMulticastGroups.c)
 * Callees:
 *     IppDereferenceLocalMulticastAddressUnderLock @ 0x1C008A90C (IppDereferenceLocalMulticastAddressUnderLock.c)
 *     TtStopTimer @ 0x1C00A147C (TtStopTimer.c)
 */

__int64 __fastcall IppCancelMulticastTimer(__int64 a1, __int64 *a2, __int64 a3)
{
  __int64 result; // rax

  if ( (__int64 *)*a2 != a2 )
  {
    TtStopTimer(a1, a2);
    return IppDereferenceLocalMulticastAddressUnderLock(a3);
  }
  return result;
}
