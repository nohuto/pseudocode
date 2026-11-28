/*
 * XREFs of AreRangeLocksOverlapping @ 0x1C005EFDC
 * Callers:
 *     FsLibPrivateSearchArrayForRange @ 0x1C0027238 (FsLibPrivateSearchArrayForRange.c)
 *     FsLibPrivateCheckFirstWaitingRangeLockForAccess @ 0x1C005F0E4 (FsLibPrivateCheckFirstWaitingRangeLockForAccess.c)
 *     FsLibPrivateCheckWaitingRangeLocks @ 0x1C005F114 (FsLibPrivateCheckWaitingRangeLocks.c)
 * Callees:
 *     <none>
 */

char __fastcall AreRangeLocksOverlapping(__int64 *a1, __int64 *a2)
{
  __int64 v2; // r8
  __int64 v3; // rax

  v2 = *a1;
  v3 = *a2;
  if ( *a2 > *a1 )
    goto LABEL_4;
  if ( v2 <= a2[1] )
    return 1;
  if ( v3 >= v2 )
  {
LABEL_4:
    if ( v3 <= a1[1] )
      return 1;
  }
  return 0;
}
