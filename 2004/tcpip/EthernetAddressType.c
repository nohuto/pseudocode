/*
 * XREFs of EthernetAddressType @ 0x1C0167134
 * Callers:
 *     IppUpdateNeighbor @ 0x1C00596DC (IppUpdateNeighbor.c)
 * Callees:
 *     memcmp @ 0x1C009FE00 (memcmp.c)
 */

DL_ADDRESS_TYPE __stdcall EthernetAddressType(const UCHAR *Address)
{
  if ( (*Address & 1) != 0 )
    return 2 - (memcmp(Address, &eui48_broadcast, 6uLL) != 0);
  else
    return 0;
}
