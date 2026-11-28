/*
 * XREFs of IPSecOffloadLsoIPsecInterfacesPresent @ 0x1C01844DC
 * Callers:
 *     IPSecSendOffload @ 0x1C025034C (IPSecSendOffload.c)
 * Callees:
 *     <none>
 */

bool IPSecOffloadLsoIPsecInterfacesPresent()
{
  return gIPSecNumIPsecLsoOffloadIf != 0;
}
