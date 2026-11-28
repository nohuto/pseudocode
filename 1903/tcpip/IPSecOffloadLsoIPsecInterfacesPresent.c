/*
 * XREFs of IPSecOffloadLsoIPsecInterfacesPresent @ 0x1C019E38C
 * Callers:
 *     IPSecSendOffload @ 0x1C0250614 (IPSecSendOffload.c)
 * Callees:
 *     <none>
 */

bool IPSecOffloadLsoIPsecInterfacesPresent()
{
  return gIPSecNumIPsecLsoOffloadIf != 0;
}
