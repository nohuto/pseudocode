/*
 * XREFs of IpEnumerateAllMulticastAddresses @ 0x1C0069660
 * Callers:
 *     <none>
 * Callees:
 *     IppEnumerateAllAddresses @ 0x1C006967C (IppEnumerateAllAddresses.c)
 */

__int64 __fastcall IpEnumerateAllMulticastAddresses(__int64 a1)
{
  return IppEnumerateAllAddresses(3LL, a1);
}
