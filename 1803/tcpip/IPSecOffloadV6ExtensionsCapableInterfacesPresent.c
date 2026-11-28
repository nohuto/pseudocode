/*
 * XREFs of IPSecOffloadV6ExtensionsCapableInterfacesPresent @ 0x1C022159C
 * Callers:
 *     IPSecIsOptionsOffloadable @ 0x1C0178864 (IPSecIsOptionsOffloadable.c)
 * Callees:
 *     <none>
 */

bool IPSecOffloadV6ExtensionsCapableInterfacesPresent()
{
  return gIPSecNumV6ExtHeadersIf != 0;
}
