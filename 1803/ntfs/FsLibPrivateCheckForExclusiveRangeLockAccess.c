/*
 * XREFs of FsLibPrivateCheckForExclusiveRangeLockAccess @ 0x1C0026E44
 * Callers:
 *     FsLibLockRangeExclusive @ 0x1C0026CB4 (FsLibLockRangeExclusive.c)
 *     FsLibPrivateCheckWaitingRangeLocks @ 0x1C00586BC (FsLibPrivateCheckWaitingRangeLocks.c)
 * Callees:
 *     FsLibPrivateSearchArrayForRange @ 0x1C00233E4 (FsLibPrivateSearchArrayForRange.c)
 */

char __fastcall FsLibPrivateCheckForExclusiveRangeLockAccess(__int64 a1, __int64 *a2)
{
  if ( FsLibPrivateSearchArrayForRange(*(_QWORD **)(a1 + 16), a2) )
    return FsLibPrivateSearchArrayForRange(*(_QWORD **)(a1 + 8), a2);
  else
    return 0;
}
