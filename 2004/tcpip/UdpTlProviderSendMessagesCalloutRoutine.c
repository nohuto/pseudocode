/*
 * XREFs of UdpTlProviderSendMessagesCalloutRoutine @ 0x1C0021060
 * Callers:
 *     <none>
 * Callees:
 *     UdpSendMessages @ 0x1C0021090 (UdpSendMessages.c)
 */

void __fastcall UdpTlProviderSendMessagesCalloutRoutine(PKSPIN_LOCK *Parameter)
{
  *((_DWORD *)Parameter + 4) = UdpSendMessages(*Parameter);
}
