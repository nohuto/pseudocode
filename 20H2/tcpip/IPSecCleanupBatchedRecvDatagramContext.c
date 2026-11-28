/*
 * XREFs of IPSecCleanupBatchedRecvDatagramContext @ 0x1C017E430
 * Callers:
 *     IPSecRecvPacketBatched @ 0x1C017EBC0 (IPSecRecvPacketBatched.c)
 *     IPsecAddRecvPacketToBatchingQueue @ 0x1C017EDF0 (IPsecAddRecvPacketToBatchingQueue.c)
 * Callees:
 *     ExFreeToNPagedLookasideList @ 0x1C014A3BC (ExFreeToNPagedLookasideList.c)
 */

void __fastcall IPSecCleanupBatchedRecvDatagramContext(_QWORD *Entry, __int64 a2)
{
  __int64 v3; // rcx

  v3 = Entry[1];
  if ( v3 )
  {
    LOBYTE(a2) = 1;
    NetioDereferenceNetBufferList(v3, a2);
  }
  ExFreeToNPagedLookasideList(&stru_1C020C7C0, Entry);
}
