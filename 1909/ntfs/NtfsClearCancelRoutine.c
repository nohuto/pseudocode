/*
 * XREFs of NtfsClearCancelRoutine @ 0x1C0011E20
 * Callers:
 *     NtOfsWaitForNewLength @ 0x1C0058E18 (NtOfsWaitForNewLength.c)
 *     NtOfsPostNewLength @ 0x1C00FE078 (NtOfsPostNewLength.c)
 *     NtfsPerformDismountOnVcb @ 0x1C015238C (NtfsPerformDismountOnVcb.c)
 *     NtfsDeleteUsnJournal @ 0x1C018B2F4 (NtfsDeleteUsnJournal.c)
 *     NtfsDeleteUsnSpecial @ 0x1C0254D00 (NtfsDeleteUsnSpecial.c)
 * Callees:
 *     <none>
 */

char __fastcall NtfsClearCancelRoutine(__int64 a1)
{
  UCHAR Irql; // [rsp+30h] [rbp+8h] BYREF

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
