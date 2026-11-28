/*
 * XREFs of FsLibPrivateCheckFirstWaitingRangeLockForAccess @ 0x1C006384C
 * Callers:
 *     FsLibLockRangeShared @ 0x1C000E198 (FsLibLockRangeShared.c)
 *     FsLibLockRangeExclusive @ 0x1C000E4C4 (FsLibLockRangeExclusive.c)
 *     FsLibPrivateCheckWaitingRangeLocks @ 0x1C006387C (FsLibPrivateCheckWaitingRangeLocks.c)
 * Callees:
 *     AreRangeLocksOverlapping @ 0x1C002DC4C (AreRangeLocksOverlapping.c)
 */

bool __fastcall FsLibPrivateCheckFirstWaitingRangeLockForAccess(__int64 a1, __int64 *a2, unsigned __int8 a3)
{
  __int64 v3; // r9
  bool result; // al

  v3 = *(_QWORD *)(a1 + 24);
  result = 1;
  if ( ((a3 | *(_BYTE *)(v3 + 36)) & 1) != 0 )
    return !AreRangeLocksOverlapping(*(__int64 **)(v3 + 40), a2);
  return result;
}
