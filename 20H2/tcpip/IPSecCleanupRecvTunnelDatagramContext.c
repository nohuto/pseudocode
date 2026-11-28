/*
 * XREFs of IPSecCleanupRecvTunnelDatagramContext @ 0x1C0186104
 * Callers:
 *     IPSecRecvTunnelDatagramBatched @ 0x1C0186310 (IPSecRecvTunnelDatagramBatched.c)
 *     IPsecAddRecvPacketToTunnelPacketQueue @ 0x1C01864D0 (IPsecAddRecvPacketToTunnelPacketQueue.c)
 * Callees:
 *     ExFreeToNPagedLookasideList @ 0x1C014A3BC (ExFreeToNPagedLookasideList.c)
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
  ExFreeToNPagedLookasideList(&stru_1C020C980, Entry);
}
