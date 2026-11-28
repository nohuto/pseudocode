/*
 * XREFs of IPsecCheckInterfaceAndPacket @ 0x1C02509F4
 * Callers:
 *     IPSecSendOffload @ 0x1C0250614 (IPSecSendOffload.c)
 * Callees:
 *     IPSecIsOptionsOffloadable @ 0x1C01A0BD8 (IPSecIsOptionsOffloadable.c)
 *     IPSecIsPacketFragmentation @ 0x1C024FDAC (IPSecIsPacketFragmentation.c)
 */

bool __fastcall IPsecCheckInterfaceAndPacket(
        __int64 a1,
        __int64 a2,
        int a3,
        __int64 a4,
        unsigned int a5,
        unsigned int a6,
        int a7,
        char a8)
{
  bool v11; // al

  if ( a3 )
    v11 = a7 != 0;
  else
    v11 = a6 > 0x14;
  return (!v11 || IPSecIsOptionsOffloadable(a4, a3)) && (a8 || !IPSecIsPacketFragmentation(a1, a2, a3, a6, a7, a5));
}
