/*
 * XREFs of IPSecIsOptionsOffloadable @ 0x1C0178864
 * Callers:
 *     IPsecCheckInterfaceAndPacket @ 0x1C022BB04 (IPsecCheckInterfaceAndPacket.c)
 * Callees:
 *     IPSecOffloadV4OptionsCapableInterfacesPresent @ 0x1C0221588 (IPSecOffloadV4OptionsCapableInterfacesPresent.c)
 *     IPSecOffloadV6ExtensionsCapableInterfacesPresent @ 0x1C022159C (IPSecOffloadV6ExtensionsCapableInterfacesPresent.c)
 *     IPsecIsOptionsOffloadableOnInterface @ 0x1C022BE68 (IPsecIsOptionsOffloadableOnInterface.c)
 */

bool __fastcall IPSecIsOptionsOffloadable(__int64 a1, int a2)
{
  return (a2 || (unsigned __int8)IPSecOffloadV4OptionsCapableInterfacesPresent())
      && (a2 != 41 || (unsigned __int8)IPSecOffloadV6ExtensionsCapableInterfacesPresent())
      && (unsigned __int8)IPsecIsOptionsOffloadableOnInterface();
}
