/*
 * XREFs of FsLibPrivateCheckForExclusiveRangeLockAccess @ 0x1C00014D8
 * Callers:
 *     FsLibLockRangeExclusive @ 0x1C0001330 (FsLibLockRangeExclusive.c)
 *     FsLibPrivateCheckWaitingRangeLocks @ 0x1C005EB54 (FsLibPrivateCheckWaitingRangeLocks.c)
 * Callees:
 *     FsLibPrivateSearchArrayForRange @ 0x1C0026FD8 (FsLibPrivateSearchArrayForRange.c)
 */

char __fastcall FsLibPrivateCheckForExclusiveRangeLockAccess(__int64 a1)
{
  if ( (unsigned __int8)FsLibPrivateSearchArrayForRange(*(_QWORD *)(a1 + 16)) )
    return FsLibPrivateSearchArrayForRange(*(_QWORD *)(a1 + 8));
  else
    return 0;
}
