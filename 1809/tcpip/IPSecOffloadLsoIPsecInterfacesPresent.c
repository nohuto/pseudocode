/*
 * XREFs of IPSecOffloadLsoIPsecInterfacesPresent @ 0x1C019CC04
 * Callers:
 *     IPSecSendOffload @ 0x1C024C230 (IPSecSendOffload.c)
 * Callees:
 *     <none>
 */

bool IPSecOffloadLsoIPsecInterfacesPresent()
{
  return gIPSecNumIPsecLsoOffloadIf != 0;
}
