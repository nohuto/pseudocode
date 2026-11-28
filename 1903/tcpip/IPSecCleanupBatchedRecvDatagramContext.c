/*
 * XREFs of IPSecCleanupBatchedRecvDatagramContext @ 0x1C01989B8
 * Callers:
 *     IPSecRecvPacketBatched @ 0x1C0199060 (IPSecRecvPacketBatched.c)
 *     IPsecAddRecvPacketToBatchingQueue @ 0x1C0199298 (IPsecAddRecvPacketToBatchingQueue.c)
 * Callees:
 *     ExFreeToNPagedLookasideList @ 0x1C0174BA4 (ExFreeToNPagedLookasideList.c)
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
  ExFreeToNPagedLookasideList(&stru_1C020C500, Entry);
}
