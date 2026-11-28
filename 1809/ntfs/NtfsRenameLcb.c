/*
 * XREFs of NtfsRenameLcb @ 0x1C00EA8EC
 * Callers:
 *     NtfsMoveLinkToNewDir @ 0x1C00B354C (NtfsMoveLinkToNewDir.c)
 *     NtfsRenameLinkInDir @ 0x1C00EAA5C (NtfsRenameLinkInDir.c)
 *     NtfsReplaceLinkInDir @ 0x1C01D589C (NtfsReplaceLinkInDir.c)
 *     NtfsSetShortNameInfo @ 0x1C01D6058 (NtfsSetShortNameInfo.c)
 *     TxfDoSetShortNameWork @ 0x1C0235FAC (TxfDoSetShortNameWork.c)
 * Callees:
 *     NtfsUpdateCcbsForLcbMove @ 0x1C00138C8 (NtfsUpdateCcbsForLcbMove.c)
 *     memmove @ 0x1C0031A80 (memmove.c)
 *     NtfsClearRecursiveLcb @ 0x1C00B4388 (NtfsClearRecursiveLcb.c)
 *     NtfsReserveCcbNamesInLcb @ 0x1C00EA76C (NtfsReserveCcbNamesInLcb.c)
 *     NtfsAdjustDeletedLcbOnFlagChange @ 0x1C00EAECC (NtfsAdjustDeletedLcbOnFlagChange.c)
 */

void __fastcall NtfsRenameLcb(__int64 a1, __int64 a2, const void **a3, unsigned __int8 a4, char a5)
{
  __int64 v9; // rdi
  char *PoolWithTag; // r14
  void *v11; // rcx
  size_t v12; // r8
  void *v13; // rcx

  if ( (*(_DWORD *)(a2 + 4) & 0x1C000000) != 0 )
    _InterlockedAnd((volatile signed __int32 *)(a2 + 4), 0xE3FFFFFF);
  if ( (*(_DWORD *)(a2 + 4) & 0x4000000) == 0 )
    _InterlockedOr((volatile signed __int32 *)(a2 + 4), 0x4000000u);
  if ( a5 )
    NtfsClearRecursiveLcb(0x4000000LL, a2);
  v9 = *(unsigned __int16 *)a3;
  if ( *(unsigned __int16 *)(a2 + 74) < (unsigned int)v9 )
  {
    PoolWithTag = (char *)ExAllocatePoolWithTag((POOL_TYPE)17, v9 + 66, 0x7346744Eu);
    memmove(PoolWithTag, *(const void **)(a2 + 192), *(unsigned __int16 *)(a2 + 74) + 66LL);
    v11 = *(void **)(a2 + 192);
    if ( v11 != (void *)(a2 + 144) )
      ExFreePoolWithTag(v11, 0);
    *(_QWORD *)(a2 + 192) = PoolWithTag;
    *(_QWORD *)(a2 + 80) = PoolWithTag + 66;
    *(_WORD *)(a2 + 74) = v9;
  }
  if ( (*(_DWORD *)(a2 + 4) & 0x8000000) == 0 )
    _InterlockedOr((volatile signed __int32 *)(a2 + 4), 0x8000000u);
  NtfsReserveCcbNamesInLcb(a1, a2, 0LL, v9);
  if ( !a5 )
  {
    NtfsAdjustDeletedLcbOnFlagChange(a2, a4);
    if ( (*(_DWORD *)(a2 + 4) & 0x10000000) == 0 )
      _InterlockedOr((volatile signed __int32 *)(a2 + 4), 0x10000000u);
    v12 = *(unsigned __int16 *)a3;
    *(_BYTE *)(*(_QWORD *)(a2 + 192) + 64LL) = *(unsigned __int16 *)a3 >> 1;
    *(_BYTE *)(*(_QWORD *)(a2 + 192) + 65LL) = a4;
    v13 = *(void **)(a2 + 80);
    *(_WORD *)(a2 + 72) = *(_WORD *)a3;
    memmove(v13, a3[1], v12);
    NtfsUpdateCcbsForLcbMove(a1, a2, 0LL, a3);
  }
}
