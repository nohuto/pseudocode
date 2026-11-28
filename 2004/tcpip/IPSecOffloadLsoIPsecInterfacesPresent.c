/*
 * XREFs of IPSecOffloadLsoIPsecInterfacesPresent @ 0x1C018369C
 * Callers:
 *     IPSecSendOffload @ 0x1C024E34C (IPSecSendOffload.c)
 * Callees:
 *     <none>
 */

bool IPSecOffloadLsoIPsecInterfacesPresent()
{
  return gIPSecNumIPsecLsoOffloadIf != 0;
}
