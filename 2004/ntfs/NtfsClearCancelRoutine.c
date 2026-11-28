/*
 * XREFs of NtfsClearCancelRoutine @ 0x1C0018A38
 * Callers:
 *     NtOfsWaitForNewLength @ 0x1C005DC2C (NtOfsWaitForNewLength.c)
 *     NtOfsPostNewLength @ 0x1C01307A4 (NtOfsPostNewLength.c)
 *     NtfsPerformDismountOnVcb @ 0x1C016A034 (NtfsPerformDismountOnVcb.c)
 *     NtfsDeleteUsnJournal @ 0x1C01AE71C (NtfsDeleteUsnJournal.c)
 *     NtfsDeleteUsnSpecial @ 0x1C027F500 (NtfsDeleteUsnSpecial.c)
 * Callees:
 *     <none>
 */

char __fastcall NtfsClearCancelRoutine(__int64 a1)
{
  UCHAR Irql; // [rsp+30h] [rbp+8h] BYREF

  Irql = 0;
  IoAcquireCancelSpinLock(&Irql);
  if ( _InterlockedExchange64((volatile __int64 *)(a1 + 104), 0LL) )
  {
    IoReleaseCancelSpinLock(Irql);
    *(_QWORD *)(a1 + 56) = 0LL;
    return 1;
  }
  else
  {
    IoReleaseCancelSpinLock(Irql);
    return 0;
  }
}
