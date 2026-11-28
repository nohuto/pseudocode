/*
 * XREFs of NtfsSetCancelRoutine @ 0x1C000C574
 * Callers:
 *     NtfsAddToWorkqueInternal @ 0x1C0022418 (NtfsAddToWorkqueInternal.c)
 *     NtfsFspDispatch @ 0x1C0024D00 (NtfsFspDispatch.c)
 *     NtfsPostRepairRequest @ 0x1C0050CE0 (NtfsPostRepairRequest.c)
 *     NtfsProcessRepairQueue @ 0x1C00512D0 (NtfsProcessRepairQueue.c)
 *     NtOfsWaitForNewLength @ 0x1C005DDBC (NtOfsWaitForNewLength.c)
 *     NtfsHoldIrpForNewLength @ 0x1C01187AC (NtfsHoldIrpForNewLength.c)
 *     NtfsDeleteUsnJournal @ 0x1C01AF824 (NtfsDeleteUsnJournal.c)
 * Callees:
 *     <none>
 */

char __fastcall NtfsSetCancelRoutine(__int64 a1, __int64 a2, __int64 a3, int a4)
{
  char result; // al
  KIRQL Irql; // [rsp+30h] [rbp+8h] BYREF

  Irql = 0;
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
