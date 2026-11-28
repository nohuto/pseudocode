/*
 * XREFs of FsLibPrivateCheckWaitingRangeLocks @ 0x1C00586BC
 * Callers:
 *     FsLibUnlockRangeShared @ 0x1C001C968 (FsLibUnlockRangeShared.c)
 *     FsLibUnlockRangeExclusive @ 0x1C002731C (FsLibUnlockRangeExclusive.c)
 * Callees:
 *     FsLibPrivateInsertRangeLockShared @ 0x1C002243C (FsLibPrivateInsertRangeLockShared.c)
 *     FsLibPrivateSearchArrayForRange @ 0x1C00233E4 (FsLibPrivateSearchArrayForRange.c)
 *     FsLibPrivateInsertRangeLockExclusive @ 0x1C0026DC8 (FsLibPrivateInsertRangeLockExclusive.c)
 *     FsLibPrivateCheckForExclusiveRangeLockAccess @ 0x1C0026E44 (FsLibPrivateCheckForExclusiveRangeLockAccess.c)
 *     FsLibPrivateCheckFirstWaitingRangeLockForAccess @ 0x1C0058680 (FsLibPrivateCheckFirstWaitingRangeLockForAccess.c)
 */

char __fastcall FsLibPrivateCheckWaitingRangeLocks(__int64 a1, __int64 a2, __int64 *a3)
{
  _UNKNOWN **v3; // rax
  _QWORD *v4; // r15
  __int64 v6; // rbx
  __int64 *v7; // rdi
  __int64 *v10; // rsi
  __int64 v11; // rcx
  char v12; // r8
  _QWORD *v13; // r8
  int inserted; // eax
  _UNKNOWN *retaddr; // [rsp+38h] [rbp+0h] BYREF

  v3 = &retaddr;
  v4 = (_QWORD *)(a2 + 24);
  v6 = *(_QWORD *)(a2 + 24);
  v7 = (__int64 *)(a2 + 24);
  while ( v6 )
  {
    v10 = *(__int64 **)(v6 + 40);
    v3 = (_UNKNOWN **)*a3;
    v11 = *v10;
    if ( *v10 <= *a3 )
    {
      if ( (__int64)v3 <= v10[1] )
        goto LABEL_6;
      if ( v11 < (__int64)v3 )
        goto LABEL_19;
    }
    if ( v11 > a3[1] )
      goto LABEL_19;
LABEL_6:
    v12 = *(_BYTE *)(v6 + 36);
    if ( (v12 & 2) == 0
      && *v4 != v6
      && (LOBYTE(v3) = FsLibPrivateCheckFirstWaitingRangeLockForAccess(a2, *(__int64 **)(v6 + 40), v12), !(_BYTE)v3)
      || ((v12 & 1) == 0
        ? (LOBYTE(v3) = FsLibPrivateSearchArrayForRange(*(_QWORD **)(a2 + 16), v10))
        : (LOBYTE(v3) = FsLibPrivateCheckForExclusiveRangeLockAccess(a2, v10)),
          !(_BYTE)v3) )
    {
LABEL_19:
      v7 = (__int64 *)v6;
      goto LABEL_20;
    }
    v13 = *(_QWORD **)(v6 + 48);
    if ( (*(_BYTE *)(v6 + 36) & 1) != 0 )
      inserted = FsLibPrivateInsertRangeLockExclusive(a1, v10, v13);
    else
      inserted = FsLibPrivateInsertRangeLockShared(a1, v10, v13);
    *(_DWORD *)(v6 + 32) = inserted;
    *v7 = *(_QWORD *)v6;
    if ( v6 == *(_QWORD *)(a2 + 32) )
      *(_QWORD *)(a2 + 32) = v7;
    LOBYTE(v3) = KeSetEvent((PRKEVENT)(v6 + 8), 0, 0);
LABEL_20:
    v6 = *v7;
  }
  return (char)v3;
}
