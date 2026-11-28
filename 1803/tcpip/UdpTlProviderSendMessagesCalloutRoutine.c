/*
 * XREFs of UdpTlProviderSendMessagesCalloutRoutine @ 0x1C0025880
 * Callers:
 *     <none>
 * Callees:
 *     UdpSendMessages @ 0x1C00258B0 (UdpSendMessages.c)
 */

void __fastcall UdpTlProviderSendMessagesCalloutRoutine(PKSPIN_LOCK *Parameter)
{
  *((_DWORD *)Parameter + 4) = UdpSendMessages(*Parameter);
}
