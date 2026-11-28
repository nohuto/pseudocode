/*
 * XREFs of NtfsRenameLcb @ 0x1C0131CE4
 * Callers:
 *     NtfsSetShortNameInfo @ 0x1C00CFF18 (NtfsSetShortNameInfo.c)
 *     NtfsMoveLinkToNewDir @ 0x1C0130F18 (NtfsMoveLinkToNewDir.c)
 *     NtfsRenameLinkInDir @ 0x1C0131834 (NtfsRenameLinkInDir.c)
 *     NtfsReplaceLinkInDir @ 0x1C021022C (NtfsReplaceLinkInDir.c)
 *     TxfDoSetShortNameWork @ 0x1C026D1E8 (TxfDoSetShortNameWork.c)
 * Callees:
 *     NtfsUpdateCcbsForLcbMove @ 0x1C001BB74 (NtfsUpdateCcbsForLcbMove.c)
 *     memmove @ 0x1C0033DC0 (memmove.c)
 *     NtfsReserveCcbNamesInLcb @ 0x1C0131E64 (NtfsReserveCcbNamesInLcb.c)
 *     NtfsAdjustDeletedLcbOnFlagChange @ 0x1C0131FCC (NtfsAdjustDeletedLcbOnFlagChange.c)
 *     NtfsClearRecursiveLcb @ 0x1C0132018 (NtfsClearRecursiveLcb.c)
 */

void __fastcall NtfsRenameLcb(__int64 a1, __int64 a2, const void **a3, unsigned __int8 a4, char a5)
{
  unsigned __int16 v6; // r12
  __int64 v9; // rsi
  size_t v10; // r8
  void *v11; // rcx
  char *PoolWithTag; // r15
  void *v13; // rcx

  v6 = a4;
  if ( (*(_DWORD *)(a2 + 4) & 0x1C000000) != 0 )
    _InterlockedAnd((volatile signed __int32 *)(a2 + 4), 0xE3FFFFFF);
  if ( (*(_DWORD *)(a2 + 4) & 0x4000000) == 0 )
    _InterlockedOr((volatile signed __int32 *)(a2 + 4), 0x4000000u);
  if ( a5 )
    NtfsClearRecursiveLcb(a1);
  v9 = *(unsigned __int16 *)a3;
  if ( *(unsigned __int16 *)(a2 + 74) < (unsigned int)v9 )
  {
    PoolWithTag = (char *)ExAllocatePoolWithTag((POOL_TYPE)(PoolType | 0x10), v9 + 66, 0x7346744Eu);
    memmove(PoolWithTag, *(const void **)(a2 + 192), *(unsigned __int16 *)(a2 + 74) + 66LL);
    v13 = *(void **)(a2 + 192);
    if ( v13 != (void *)(a2 + 144) )
      ExFreePoolWithTag(v13, 0);
    *(_QWORD *)(a2 + 192) = PoolWithTag;
    *(_QWORD *)(a2 + 80) = PoolWithTag + 66;
    *(_WORD *)(a2 + 74) = v9;
  }
  if ( (*(_DWORD *)(a2 + 4) & 0x8000000) == 0 )
    _InterlockedOr((volatile signed __int32 *)(a2 + 4), 0x8000000u);
  NtfsReserveCcbNamesInLcb(a1, a2, 0LL, (unsigned int)v9);
  if ( !a5 )
  {
    NtfsAdjustDeletedLcbOnFlagChange(a2, v6);
    if ( (*(_DWORD *)(a2 + 4) & 0x10000000) == 0 )
      _InterlockedOr((volatile signed __int32 *)(a2 + 4), 0x10000000u);
    v10 = *(unsigned __int16 *)a3;
    *(_BYTE *)(*(_QWORD *)(a2 + 192) + 64LL) = *(unsigned __int16 *)a3 >> 1;
    *(_BYTE *)(*(_QWORD *)(a2 + 192) + 65LL) = v6;
    v11 = *(void **)(a2 + 80);
    *(_WORD *)(a2 + 72) = *(_WORD *)a3;
    memmove(v11, a3[1], v10);
    NtfsUpdateCcbsForLcbMove(a1, a2, 0LL, a3);
  }
}
