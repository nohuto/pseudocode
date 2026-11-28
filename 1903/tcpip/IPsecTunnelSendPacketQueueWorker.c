/*
 * XREFs of IPsecTunnelSendPacketQueueWorker @ 0x1C01A0480
 * Callers:
 *     <none>
 * Callees:
 *     IPSecNlSendTunnelDatagramBatched @ 0x1C019FFA0 (IPSecNlSendTunnelDatagramBatched.c)
 */

void __fastcall IPsecTunnelSendPacketQueueWorker(__int64 a1, _BYTE *a2)
{
  if ( a2 )
    a2[376] = 1;
  IPSecNlSendTunnelDatagramBatched(a2);
}
