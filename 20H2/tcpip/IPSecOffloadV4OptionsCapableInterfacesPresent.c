/*
 * XREFs of IPSecOffloadV4OptionsCapableInterfacesPresent @ 0x1C0245AF4
 * Callers:
 *     IPSecIsOptionsOffloadable @ 0x1C0186F70 (IPSecIsOptionsOffloadable.c)
 * Callees:
 *     <none>
 */

bool IPSecOffloadV4OptionsCapableInterfacesPresent()
{
  return gIPSecNumV4OptionsIf != 0;
}
