/*
 * XREFs of NtfsRenameLcb @ 0x1C0107B3C
 * Callers:
 *     NtfsRenameLinkInDir @ 0x1C0107688 (NtfsRenameLinkInDir.c)
 *     NtfsMoveLinkToNewDir @ 0x1C0109CE8 (NtfsMoveLinkToNewDir.c)
 *     NtfsReplaceLinkInDir @ 0x1C01E7FCC (NtfsReplaceLinkInDir.c)
 *     NtfsSetShortNameInfo @ 0x1C01E8764 (NtfsSetShortNameInfo.c)
 *     TxfDoSetShortNameWork @ 0x1C0241148 (TxfDoSetShortNameWork.c)
 * Callees:
 *     NtfsUpdateCcbsForLcbMove @ 0x1C0013274 (NtfsUpdateCcbsForLcbMove.c)
 *     memmove @ 0x1C002F840 (memmove.c)
 *     NtfsReserveCcbNamesInLcb @ 0x1C0107C8C (NtfsReserveCcbNamesInLcb.c)
 *     NtfsAdjustDeletedLcbOnFlagChange @ 0x1C0107DF4 (NtfsAdjustDeletedLcbOnFlagChange.c)
 *     NtfsClearRecursiveLcb @ 0x1C0107E34 (NtfsClearRecursiveLcb.c)
 */

void __fastcall NtfsRenameLcb(__int64 a1, __int64 a2, const void **a3, unsigned __int8 a4, char a5)
{
  __int64 v9; // rdi
  size_t v10; // r8
  void *v11; // rcx
  char *PoolWithTag; // r15
  void *v13; // rcx

  *(_DWORD *)(a2 + 4) = *(_DWORD *)(a2 + 4) & 0xE3FFFFFF | 0x4000000;
  if ( a5 )
    NtfsClearRecursiveLcb();
  v9 = *(unsigned __int16 *)a3;
  if ( *(unsigned __int16 *)(a2 + 74) < (unsigned int)v9 )
  {
    PoolWithTag = (char *)ExAllocatePoolWithTag((POOL_TYPE)17, v9 + 66, 0x7346744Eu);
    memmove(PoolWithTag, *(const void **)(a2 + 192), *(unsigned __int16 *)(a2 + 74) + 66LL);
    v13 = *(void **)(a2 + 192);
    if ( v13 != (void *)(a2 + 144) )
      ExFreePoolWithTag(v13, 0);
    *(_QWORD *)(a2 + 192) = PoolWithTag;
    *(_QWORD *)(a2 + 80) = PoolWithTag + 66;
    *(_WORD *)(a2 + 74) = v9;
  }
  *(_DWORD *)(a2 + 4) |= 0x8000000u;
  NtfsReserveCcbNamesInLcb(a1, a2, 0LL, (unsigned int)v9);
  if ( !a5 )
  {
    NtfsAdjustDeletedLcbOnFlagChange(a2, a4);
    *(_DWORD *)(a2 + 4) |= 0x10000000u;
    v10 = *(unsigned __int16 *)a3;
    *(_BYTE *)(*(_QWORD *)(a2 + 192) + 64LL) = *(unsigned __int16 *)a3 >> 1;
    *(_BYTE *)(*(_QWORD *)(a2 + 192) + 65LL) = a4;
    v11 = *(void **)(a2 + 80);
    *(_WORD *)(a2 + 72) = *(_WORD *)a3;
    memmove(v11, a3[1], v10);
    NtfsUpdateCcbsForLcbMove(a1, a2, 0LL, a3);
  }
}
