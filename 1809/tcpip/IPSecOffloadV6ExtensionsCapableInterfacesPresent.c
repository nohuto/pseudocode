/*
 * XREFs of IPSecOffloadV6ExtensionsCapableInterfacesPresent @ 0x1C02429C8
 * Callers:
 *     IPSecIsOptionsOffloadable @ 0x1C019F43C (IPSecIsOptionsOffloadable.c)
 * Callees:
 *     <none>
 */

bool IPSecOffloadV6ExtensionsCapableInterfacesPresent()
{
  return gIPSecNumV6ExtHeadersIf != 0;
}
