/*
 * XREFs of FseRemoveMessageContextFromPartitionQueue @ 0x1C01B663C
 * Callers:
 *     FseSendRequestMessage @ 0x1C01B85C8 (FseSendRequestMessage.c)
 *     FseProcessDecodedMessage @ 0x1C01C1ED4 (FseProcessDecodedMessage.c)
 * Callees:
 *     FseRemoveMessageContextFromPartitionQueueCommon @ 0x1C01B66BC (FseRemoveMessageContextFromPartitionQueueCommon.c)
 */

char __fastcall FseRemoveMessageContextFromPartitionQueue(__int64 a1, __int64 a2, char a3, __int64 a4)
{
  KIRQL v8; // al
  __int64 v9; // r8
  KIRQL v10; // di

  v8 = ExAcquireSpinLockExclusive((PEX_SPIN_LOCK)(a1 + 80));
  LOBYTE(v9) = a3;
  v10 = v8;
  LOBYTE(a4) = FseRemoveMessageContextFromPartitionQueueCommon(a1, a2, v9, a4);
  ExReleaseSpinLockExclusive((PEX_SPIN_LOCK)(a1 + 80), v10);
  return a4;
}
