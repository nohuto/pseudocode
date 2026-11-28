/*
 * XREFs of FsLibPrivateCheckForExclusiveRangeLockAccess @ 0x1C00245CC
 * Callers:
 *     FsLibLockRangeExclusive @ 0x1C0024414 (FsLibLockRangeExclusive.c)
 *     FsLibPrivateCheckWaitingRangeLocks @ 0x1C0063A0C (FsLibPrivateCheckWaitingRangeLocks.c)
 * Callees:
 *     FsLibPrivateSearchArrayForRange @ 0x1C00245FC (FsLibPrivateSearchArrayForRange.c)
 */

char __fastcall FsLibPrivateCheckForExclusiveRangeLockAccess(__int64 a1, __int64 a2)
{
  __int64 v3; // rdx

  if ( (unsigned __int8)FsLibPrivateSearchArrayForRange(*(_QWORD *)(a1 + 16), a2) )
    return FsLibPrivateSearchArrayForRange(*(_QWORD *)(a1 + 8), v3);
  else
    return 0;
}
