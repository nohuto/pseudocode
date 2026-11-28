/*
 * XREFs of IpEnumerateAllMulticastAddresses @ 0x1C0031910
 * Callers:
 *     <none>
 * Callees:
 *     IppEnumerateAllAddresses @ 0x1C0033D08 (IppEnumerateAllAddresses.c)
 */

__int64 __fastcall IpEnumerateAllMulticastAddresses(__int64 a1)
{
  return IppEnumerateAllAddresses(3LL, a1);
}
