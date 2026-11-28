/*
 * XREFs of UdpTlProviderSendMessagesCalloutRoutine @ 0x1C002E860
 * Callers:
 *     <none>
 * Callees:
 *     UdpSendMessages @ 0x1C002E890 (UdpSendMessages.c)
 */

void __fastcall UdpTlProviderSendMessagesCalloutRoutine(PKSPIN_LOCK *Parameter)
{
  *((_DWORD *)Parameter + 4) = UdpSendMessages(*Parameter);
}
