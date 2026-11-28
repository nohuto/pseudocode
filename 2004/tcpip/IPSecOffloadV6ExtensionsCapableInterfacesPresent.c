/*
 * XREFs of IPSecOffloadV6ExtensionsCapableInterfacesPresent @ 0x1C0243B08
 * Callers:
 *     IPSecIsOptionsOffloadable @ 0x1C01861D0 (IPSecIsOptionsOffloadable.c)
 * Callees:
 *     <none>
 */

bool IPSecOffloadV6ExtensionsCapableInterfacesPresent()
{
  return gIPSecNumV6ExtHeadersIf != 0;
}
