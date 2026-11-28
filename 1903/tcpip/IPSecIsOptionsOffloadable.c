/*
 * XREFs of IPSecIsOptionsOffloadable @ 0x1C01A0BD8
 * Callers:
 *     IPsecCheckInterfaceAndPacket @ 0x1C02509F4 (IPsecCheckInterfaceAndPacket.c)
 * Callees:
 *     IPSecOffloadV4OptionsCapableInterfacesPresent @ 0x1C0246C34 (IPSecOffloadV4OptionsCapableInterfacesPresent.c)
 *     IPSecOffloadV6ExtensionsCapableInterfacesPresent @ 0x1C0246C48 (IPSecOffloadV6ExtensionsCapableInterfacesPresent.c)
 *     IPsecIsOptionsOffloadableOnInterface @ 0x1C0250D68 (IPsecIsOptionsOffloadableOnInterface.c)
 */

bool __fastcall IPSecIsOptionsOffloadable(__int64 a1, int a2)
{
  return (a2 || (unsigned __int8)IPSecOffloadV4OptionsCapableInterfacesPresent())
      && (a2 != 41 || (unsigned __int8)IPSecOffloadV6ExtensionsCapableInterfacesPresent())
      && (unsigned __int8)IPsecIsOptionsOffloadableOnInterface();
}
