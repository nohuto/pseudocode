/*
 * XREFs of UdpTlProviderSendMessagesCalloutRoutine @ 0x1C002D210
 * Callers:
 *     <none>
 * Callees:
 *     UdpSendMessages @ 0x1C002D240 (UdpSendMessages.c)
 */

void __fastcall UdpTlProviderSendMessagesCalloutRoutine(PKSPIN_LOCK *Parameter)
{
  *((_DWORD *)Parameter + 4) = UdpSendMessages(*Parameter);
}
