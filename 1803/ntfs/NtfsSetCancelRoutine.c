/*
 * XREFs of NtfsSetCancelRoutine @ 0x1C000D4BC
 * Callers:
 *     NtfsAddToWorkqueInternal @ 0x1C001E750 (NtfsAddToWorkqueInternal.c)
 *     NtfsFspDispatch @ 0x1C001FDE0 (NtfsFspDispatch.c)
 *     NtOfsWaitForNewLength @ 0x1C002BE40 (NtOfsWaitForNewLength.c)
 *     NtfsPostRepairRequest @ 0x1C0048DF4 (NtfsPostRepairRequest.c)
 *     NtfsProcessRepairQueue @ 0x1C0049380 (NtfsProcessRepairQueue.c)
 *     NtfsHoldIrpForNewLength @ 0x1C00CCA64 (NtfsHoldIrpForNewLength.c)
 *     NtfsDeleteUsnJournal @ 0x1C021FA64 (NtfsDeleteUsnJournal.c)
 * Callees:
 *     <none>
 */

char __fastcall NtfsSetCancelRoutine(__int64 a1, __int64 a2, __int64 a3, int a4)
{
  char result; // al
  KIRQL Irql; // [rsp+30h] [rbp+8h] BYREF

  IoAcquireCancelSpinLock(&Irql);
  if ( *(_BYTE *)(a1 + 68) )
  {
    IoReleaseCancelSpinLock(Irql);
    return 0;
  }
  else
  {
    *(_QWORD *)(a1 + 56) = a3;
    _InterlockedExchange64((volatile __int64 *)(a1 + 104), a2);
    IoReleaseCancelSpinLock(Irql);
    result = 1;
    if ( a4 )
      *(_BYTE *)(*(_QWORD *)(a1 + 184) + 3LL) |= 1u;
  }
  return result;
}
