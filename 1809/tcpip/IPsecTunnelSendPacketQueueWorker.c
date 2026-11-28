/*
 * XREFs of IPsecTunnelSendPacketQueueWorker @ 0x1C019ECE0
 * Callers:
 *     <none>
 * Callees:
 *     IPSecNlSendTunnelDatagramBatched @ 0x1C019E800 (IPSecNlSendTunnelDatagramBatched.c)
 */

void __fastcall IPsecTunnelSendPacketQueueWorker(__int64 a1, __int64 a2)
{
  if ( a2 )
    *(_BYTE *)(a2 + 376) = 1;
  IPSecNlSendTunnelDatagramBatched((__int64 *)a2);
}
