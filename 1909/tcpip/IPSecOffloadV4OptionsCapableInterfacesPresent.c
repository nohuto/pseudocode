/*
 * XREFs of IPSecOffloadV4OptionsCapableInterfacesPresent @ 0x1C0246C34
 * Callers:
 *     IPSecIsOptionsOffloadable @ 0x1C01A05C8 (IPSecIsOptionsOffloadable.c)
 * Callees:
 *     <none>
 */

bool IPSecOffloadV4OptionsCapableInterfacesPresent()
{
  return gIPSecNumV4OptionsIf != 0;
}
