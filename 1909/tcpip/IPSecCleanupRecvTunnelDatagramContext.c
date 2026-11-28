/*
 * XREFs of IPSecCleanupRecvTunnelDatagramContext @ 0x1C019F870
 * Callers:
 *     IPSecRecvTunnelDatagramBatched @ 0x1C019FA80 (IPSecRecvTunnelDatagramBatched.c)
 *     IPsecAddRecvPacketToTunnelPacketQueue @ 0x1C019FC40 (IPsecAddRecvPacketToTunnelPacketQueue.c)
 * Callees:
 *     ExFreeToNPagedLookasideList @ 0x1C0174594 (ExFreeToNPagedLookasideList.c)
 */

void __fastcall IPSecCleanupRecvTunnelDatagramContext(_QWORD *Entry, __int64 a2)
{
  __int64 v3; // rcx

  v3 = Entry[1];
  if ( v3 )
  {
    LOBYTE(a2) = 1;
    NetioDereferenceNetBufferList(v3, a2);
  }
  ExFreeToNPagedLookasideList(&stru_1C020C700, Entry);
}
