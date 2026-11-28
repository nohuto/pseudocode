/*
 * XREFs of UdpTlProviderSendMessagesCalloutRoutine @ 0x1C0084F60
 * Callers:
 *     <none>
 * Callees:
 *     UdpSendMessages @ 0x1C0084F90 (UdpSendMessages.c)
 */

void __fastcall UdpTlProviderSendMessagesCalloutRoutine(PKSPIN_LOCK *Parameter)
{
  *((_DWORD *)Parameter + 4) = UdpSendMessages(*Parameter);
}
