/*
 * XREFs of IPSecOffloadV4OptionsCapableInterfacesPresent @ 0x1C0221588
 * Callers:
 *     IPSecIsOptionsOffloadable @ 0x1C0178864 (IPSecIsOptionsOffloadable.c)
 * Callees:
 *     <none>
 */

bool IPSecOffloadV4OptionsCapableInterfacesPresent()
{
  return gIPSecNumV4OptionsIf != 0;
}
