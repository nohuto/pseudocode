/*
 * XREFs of FsLibPrivateSearchArrayForRange @ 0x1C000230C
 * Callers:
 *     FsLibLockRangeShared @ 0x1C0001F78 (FsLibLockRangeShared.c)
 *     FsLibPrivateCheckForExclusiveRangeLockAccess @ 0x1C00022DC (FsLibPrivateCheckForExclusiveRangeLockAccess.c)
 *     FsLibPrivateCheckWaitingRangeLocks @ 0x1C005EC80 (FsLibPrivateCheckWaitingRangeLocks.c)
 * Callees:
 *     AreRangeLocksOverlapping @ 0x1C002A828 (AreRangeLocksOverlapping.c)
 */

char __fastcall FsLibPrivateSearchArrayForRange(_QWORD *a1)
{
  _QWORD *v1; // r9
  unsigned __int64 i; // r10
  __int64 v4; // rax
  __int64 v6; // r10
  char v7; // r11

  v1 = a1;
  if ( a1 )
  {
    while ( 2 )
    {
      for ( i = v1[1]; _BitScanForward64((unsigned __int64 *)&v4, i); i = v6 & ~(1LL << v7) )
      {
        if ( (unsigned __int8)AreRangeLocksOverlapping(&v1[2 * v4 + 2]) )
          return 0;
      }
      v1 = (_QWORD *)*v1;
      if ( v1 )
        continue;
      break;
    }
  }
  return 1;
}
