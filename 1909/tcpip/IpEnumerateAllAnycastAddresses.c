/*
 * XREFs of IpEnumerateAllAnycastAddresses @ 0x1C006A4D0
 * Callers:
 *     <none>
 * Callees:
 *     IppEnumerateAllAddresses @ 0x1C006A50C (IppEnumerateAllAddresses.c)
 */

__int64 __fastcall IpEnumerateAllAnycastAddresses(__int64 a1)
{
  return IppEnumerateAllAddresses(2LL, a1);
}
