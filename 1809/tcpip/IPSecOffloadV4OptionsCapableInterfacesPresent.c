/*
 * XREFs of IPSecOffloadV4OptionsCapableInterfacesPresent @ 0x1C02429B4
 * Callers:
 *     IPSecIsOptionsOffloadable @ 0x1C019F43C (IPSecIsOptionsOffloadable.c)
 * Callees:
 *     <none>
 */

bool IPSecOffloadV4OptionsCapableInterfacesPresent()
{
  return gIPSecNumV4OptionsIf != 0;
}
