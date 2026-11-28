/*
 * XREFs of IpEnumerateAllMulticastAddresses @ 0x1C006A4F0
 * Callers:
 *     <none>
 * Callees:
 *     IppEnumerateAllAddresses @ 0x1C006A50C (IppEnumerateAllAddresses.c)
 */

__int64 __fastcall IpEnumerateAllMulticastAddresses(__int64 a1)
{
  return IppEnumerateAllAddresses(3LL, a1);
}
