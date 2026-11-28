/*
 * XREFs of EthernetAddressType @ 0x1C0167EB4
 * Callers:
 *     IppUpdateNeighbor @ 0x1C00788A0 (IppUpdateNeighbor.c)
 * Callees:
 *     memcmp @ 0x1C00A81A0 (memcmp.c)
 */

DL_ADDRESS_TYPE __stdcall EthernetAddressType(const UCHAR *Address)
{
  if ( (*Address & 1) != 0 )
    return 2 - (memcmp(Address, &eui48_broadcast, 6uLL) != 0);
  else
    return 0;
}
