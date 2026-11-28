/*
 * XREFs of IpEnumerateAllMulticastAddresses @ 0x1C0024D90
 * Callers:
 *     <none>
 * Callees:
 *     IppEnumerateAllAddresses @ 0x1C0027188 (IppEnumerateAllAddresses.c)
 */

__int64 __fastcall IpEnumerateAllMulticastAddresses(__int64 a1)
{
  return IppEnumerateAllAddresses(3LL, a1);
}
