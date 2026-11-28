/*
 * XREFs of EthernetAddressType @ 0x1C015D628
 * Callers:
 *     IppUpdateNeighbor @ 0x1C0034EEC (IppUpdateNeighbor.c)
 * Callees:
 *     memcmp @ 0x1C0094E90 (memcmp.c)
 */

DL_ADDRESS_TYPE __stdcall EthernetAddressType(const UCHAR *Address)
{
  if ( (*Address & 1) != 0 )
    return 2 - (memcmp(Address, &eui48_broadcast, 6uLL) != 0);
  else
    return 0;
}
