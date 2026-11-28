/*
 * XREFs of FsLibPrivateSearchArrayForRange @ 0x1C0026FD8
 * Callers:
 *     FsLibPrivateCheckForExclusiveRangeLockAccess @ 0x1C00014D8 (FsLibPrivateCheckForExclusiveRangeLockAccess.c)
 *     FsLibLockRangeShared @ 0x1C002630C (FsLibLockRangeShared.c)
 *     FsLibPrivateCheckWaitingRangeLocks @ 0x1C005EB54 (FsLibPrivateCheckWaitingRangeLocks.c)
 * Callees:
 *     AreRangeLocksOverlapping @ 0x1C005EA1C (AreRangeLocksOverlapping.c)
 */

char __fastcall FsLibPrivateSearchArrayForRange(_QWORD *a1)
{
  _QWORD *v1; // r9
  unsigned __int64 i; // r10
  __int64 v5; // rax
  __int64 v6; // r10
  char v7; // r11

  v1 = a1;
  if ( !a1 )
    return 1;
LABEL_3:
  for ( i = v1[1]; ; i = v6 & ~(1LL << v7) )
  {
    if ( !_BitScanForward64((unsigned __int64 *)&v5, i) )
    {
      v1 = (_QWORD *)*v1;
      if ( !v1 )
        return 1;
      goto LABEL_3;
    }
    if ( (unsigned __int8)AreRangeLocksOverlapping(&v1[2 * v5 + 2]) )
      break;
  }
  return 0;
}
