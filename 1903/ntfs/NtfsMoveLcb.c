/*
 * XREFs of NtfsMoveLcb @ 0x1C0148CB4
 * Callers:
 *     NtfsMoveLinkToNewDir @ 0x1C01486AC (NtfsMoveLinkToNewDir.c)
 * Callees:
 *     NtfsUpdateCcbsForLcbMove @ 0x1C0006B94 (NtfsUpdateCcbsForLcbMove.c)
 *     memmove @ 0x1C002FCC0 (memmove.c)
 *     NtfsReserveCcbNamesInLcb @ 0x1C00CA100 (NtfsReserveCcbNamesInLcb.c)
 *     NtfsAdjustDeletedLcbOnFlagChange @ 0x1C00CA99C (NtfsAdjustDeletedLcbOnFlagChange.c)
 *     NtfsClearRecursiveLcb @ 0x1C00CA9DC (NtfsClearRecursiveLcb.c)
 */

void __fastcall NtfsMoveLcb(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        const void **a5,
        const void **a6,
        unsigned __int8 a7,
        int a8)
{
  char v8; // r12
  __int64 v13; // rbx
  void *v14; // rcx
  _QWORD *v15; // r14
  __int64 v16; // rcx
  _QWORD *v17; // rax
  _QWORD *v18; // rbx
  __int64 v19; // rcx
  _QWORD *v20; // rax
  _QWORD *v21; // r8
  _QWORD *v22; // rcx
  int v23; // edx
  __int64 v24; // rax
  char *PoolWithTag; // r13
  void *v26; // rcx

  v8 = a8;
  if ( (_BYTE)a8 )
    NtfsClearRecursiveLcb(a1, a2);
  v13 = *(unsigned __int16 *)a6;
  if ( *(unsigned __int16 *)(a2 + 74) < (unsigned int)v13 )
  {
    PoolWithTag = (char *)ExAllocatePoolWithTag((POOL_TYPE)17, v13 + 66, 0x7346744Eu);
    memmove(PoolWithTag, *(const void **)(a2 + 192), *(unsigned __int16 *)(a2 + 74) + 66LL);
    v26 = *(void **)(a2 + 192);
    if ( v26 != (void *)(a2 + 144) )
      ExFreePoolWithTag(v26, 0);
    *(_QWORD *)(a2 + 192) = PoolWithTag;
    *(_QWORD *)(a2 + 80) = PoolWithTag + 66;
    *(_WORD *)(a2 + 74) = v13;
    LOWORD(v13) = *(_WORD *)a6;
  }
  a8 = *(unsigned __int16 *)a5 + 2;
  NtfsReserveCcbNamesInLcb(a1, a2, (unsigned int *)&a8, (unsigned __int16)v13);
  if ( !v8 )
  {
    NtfsAdjustDeletedLcbOnFlagChange(a2, a7);
    **(_QWORD **)(a2 + 192) = *(_QWORD *)(*(_QWORD *)(a3 + 168) + 8LL);
    *(_BYTE *)(*(_QWORD *)(a2 + 192) + 64LL) = *(_WORD *)a6 >> 1;
    *(_BYTE *)(*(_QWORD *)(a2 + 192) + 65LL) = a7;
    v14 = *(void **)(a2 + 80);
    *(_WORD *)(a2 + 72) = *(_WORD *)a6;
    memmove(v14, a6[1], *(unsigned __int16 *)a6);
    NtfsUpdateCcbsForLcbMove(a1, a2, a5, a6);
    FsRtlAcquireHeaderMutex(*(_QWORD *)(a2 + 24) + 104LL, *(_QWORD *)(a2 + 24) + 144LL);
    v15 = (_QWORD *)(a2 + 8);
    v16 = *(_QWORD *)(a2 + 8);
    if ( *(_QWORD *)(v16 + 8) != a2 + 8 )
      goto FatalListEntryError_4;
    v17 = *(_QWORD **)(a2 + 16);
    if ( (_QWORD *)*v17 != v15 )
      goto FatalListEntryError_4;
    *v17 = v16;
    *(_QWORD *)(v16 + 8) = v17;
    FsRtlReleaseHeaderMutex(*(_QWORD *)(a2 + 24) + 104LL, *(_QWORD *)(a2 + 24) + 144LL);
    ExAcquireFastMutex((PFAST_MUTEX)(*(_QWORD *)(*(_QWORD *)(a2 + 48) + 104LL) + 8LL));
    v18 = (_QWORD *)(a2 + 56);
    v19 = *(_QWORD *)(a2 + 56);
    if ( *(_QWORD *)(v19 + 8) != a2 + 56 )
      goto FatalListEntryError_4;
    v20 = *(_QWORD **)(a2 + 64);
    if ( (_QWORD *)*v20 != v18 )
      goto FatalListEntryError_4;
    *v20 = v19;
    *(_QWORD *)(v19 + 8) = v20;
    ExReleaseFastMutex((PFAST_MUTEX)(*(_QWORD *)(*(_QWORD *)(a2 + 48) + 104LL) + 8LL));
    FsRtlAcquireHeaderMutex(a3 + 104, a3 + 144);
    v21 = *(_QWORD **)(a3 + 616);
    if ( *v21 != a3 + 608 )
      goto FatalListEntryError_4;
    *v15 = a3 + 608;
    *(_QWORD *)(a2 + 16) = v21;
    *v21 = v15;
    *(_QWORD *)(a3 + 616) = v15;
    *(_QWORD *)(a2 + 24) = a3;
    FsRtlReleaseHeaderMutex(a3 + 104, a3 + 144);
    ExAcquireFastMutex((PFAST_MUTEX)(*(_QWORD *)(a4 + 104) + 8LL));
    v22 = *(_QWORD **)(a4 + 56);
    if ( *v22 != a4 + 48 )
FatalListEntryError_4:
      __fastfail(3u);
    *(_QWORD *)(a2 + 64) = v22;
    *v18 = a4 + 48;
    *v22 = v18;
    *(_QWORD *)(a4 + 56) = v18;
    *(_QWORD *)(a2 + 48) = a4;
    ExReleaseFastMutex((PFAST_MUTEX)(*(_QWORD *)(a4 + 104) + 8LL));
    v23 = *(_DWORD *)(a4 + 4);
    if ( (*(_DWORD *)(*(_QWORD *)(a3 + 168) + 4LL) & 0x1800000) != 0 )
    {
      *(_DWORD *)(a4 + 4) = v23 | 0x1000000;
      v24 = *(_QWORD *)(a1 + 392);
      if ( v24 )
        _InterlockedOr((volatile signed __int32 *)(v24 + 16), 4u);
    }
    else
    {
      *(_DWORD *)(a4 + 4) = v23 & 0xFEFFFFFF;
    }
  }
}
