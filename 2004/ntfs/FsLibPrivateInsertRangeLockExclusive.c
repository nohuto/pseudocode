/*
 * XREFs of FsLibPrivateInsertRangeLockExclusive @ 0x1C000E5FC
 * Callers:
 *     FsLibLockRangeExclusive @ 0x1C000E4C4 (FsLibLockRangeExclusive.c)
 *     FsLibPrivateCheckWaitingRangeLocks @ 0x1C006387C (FsLibPrivateCheckWaitingRangeLocks.c)
 * Callees:
 *     ExAllocateFromNPagedLookasideList @ 0x1C0001CE0 (ExAllocateFromNPagedLookasideList.c)
 */

__int64 __fastcall FsLibPrivateInsertRangeLockExclusive(__int64 a1, _OWORD *a2, _QWORD *a3)
{
  _QWORD *v3; // r9
  __int64 v6; // rax
  _QWORD *v7; // rdi
  unsigned __int64 v8; // rdx
  _QWORD *v10; // rax
  unsigned __int64 v11; // rdx

  v3 = *(_QWORD **)(a1 + 16);
  do
  {
    v6 = v3[1];
    v7 = v3;
    if ( v6 != -1 )
    {
      *a3 = v3;
      _BitScanForward64(&v8, ~v6);
      a3[1] = 1LL << v8;
      v3[1] |= 1LL << v8;
      *(_OWORD *)&v3[2 * (unsigned int)v8 + 2] = *a2;
      return 0LL;
    }
    v3 = (_QWORD *)*v3;
  }
  while ( v3 );
  v10 = ExAllocateFromNPagedLookasideList(&FsLibRangeLockIntLookasideList);
  *v7 = v10;
  if ( v10 )
  {
    v10[1] = 0LL;
    *v10 = 0LL;
    _BitScanForward64(&v11, 0xFFFFFFFFFFFFFFFFuLL);
    *a3 = v10;
    a3[1] = 1LL << v11;
    v10[1] |= 1LL << v11;
    *(_OWORD *)&v10[2 * (unsigned int)v11 + 2] = *a2;
    return 0LL;
  }
  return 3221225626LL;
}
