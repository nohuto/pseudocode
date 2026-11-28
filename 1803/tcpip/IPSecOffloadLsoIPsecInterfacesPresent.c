/*
 * XREFs of IPSecOffloadLsoIPsecInterfacesPresent @ 0x1C0175F14
 * Callers:
 *     IPSecSendOffload @ 0x1C022B724 (IPSecSendOffload.c)
 * Callees:
 *     <none>
 */

bool IPSecOffloadLsoIPsecInterfacesPresent()
{
  return gIPSecNumIPsecLsoOffloadIf != 0;
}
