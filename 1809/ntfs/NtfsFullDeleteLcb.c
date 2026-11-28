/*
 * XREFs of NtfsFullDeleteLcb @ 0x1C00F7D30
 * Callers:
 *     NtfsTeardownFromLcb @ 0x1C00145B0 (NtfsTeardownFromLcb.c)
 *     NtfsMoveLinkToNewDir @ 0x1C00B354C (NtfsMoveLinkToNewDir.c)
 *     NtfsRenameLinkInDir @ 0x1C00EAA5C (NtfsRenameLinkInDir.c)
 *     NtfsDeleteScb @ 0x1C00F8C80 (NtfsDeleteScb.c)
 *     NtfsDeleteVcb @ 0x1C013490C (NtfsDeleteVcb.c)
 *     NtfsReplaceLinkInDir @ 0x1C01D589C (NtfsReplaceLinkInDir.c)
 *     NtfsSetShortNameInfo @ 0x1C01D6058 (NtfsSetShortNameInfo.c)
 * Callees:
 *     ExFreeToNPagedLookasideList @ 0x1C000F780 (ExFreeToNPagedLookasideList.c)
 *     NtfsRemoveHashEntry @ 0x1C00AE714 (NtfsRemoveHashEntry.c)
 *     NtfsRemovePrefix @ 0x1C00F7F60 (NtfsRemovePrefix.c)
 */

void __fastcall NtfsFullDeleteLcb(__int64 a1, __int64 a2, __int64 *a3)
{
  __int64 v5; // rdx
  _QWORD *i; // rcx
  _QWORD *v7; // rdi
  _QWORD *v8; // rdx
  _QWORD *v9; // rax
  __int64 v10; // rcx
  __int64 v11; // rdx
  _QWORD *v12; // rax
  __int64 v13; // rax
  __int64 v14; // rdx
  _QWORD *v15; // rcx
  _WORD *v16; // rdx
  void *v17; // rcx
  __int64 v18; // rdx
  __int64 v19; // rcx
  unsigned __int64 v20; // r8

  if ( (*(_DWORD *)(*a3 + 4) & 0x20) != 0 )
  {
    NtfsRemoveHashEntry((_DWORD *)(*(_QWORD *)(*(_QWORD *)(*a3 + 48) + 96LL) + 4888LL), *(_DWORD *)(*a3 + 184), *a3);
    *(_DWORD *)(*a3 + 184) = 0;
    if ( (*(_DWORD *)(*a3 + 4) & 0x20) != 0 )
      _InterlockedAnd((volatile signed __int32 *)(*a3 + 4), 0xFFFFFFDF);
  }
  NtfsRemovePrefix(*a3);
  if ( a2 )
    FsRtlAcquireHeaderMutex(a2 + 104, a2 + 144);
  ExAcquireFastMutex((PFAST_MUTEX)(*(_QWORD *)(*(_QWORD *)(*a3 + 48) + 104LL) + 8LL));
  v5 = *a3;
  for ( i = *(_QWORD **)(*a3 + 120); i != (_QWORD *)(*a3 + 120); v5 = *a3 )
  {
    v7 = i;
    v8 = i;
    i = (_QWORD *)*i;
    if ( v7[2] )
    {
      if ( (_QWORD *)i[1] != v8 )
        goto LABEL_28;
      v9 = (_QWORD *)v8[1];
      if ( (_QWORD *)*v9 != v8 )
        goto LABEL_28;
      *v9 = i;
      i[1] = v9;
      v7[2] = 0LL;
    }
  }
  v10 = *(_QWORD *)(v5 + 8);
  v11 = v5 + 8;
  if ( *(_QWORD *)(v10 + 8) != v11
    || (v12 = *(_QWORD **)(v11 + 8), *v12 != v11)
    || (*v12 = v10,
        *(_QWORD *)(v10 + 8) = v12,
        v13 = *a3 + 56,
        v14 = *(_QWORD *)v13,
        *(_QWORD *)(*(_QWORD *)v13 + 8LL) != v13)
    || (v15 = *(_QWORD **)(*a3 + 64), *v15 != v13) )
  {
LABEL_28:
    __fastfail(3u);
  }
  *v15 = v14;
  *(_QWORD *)(v14 + 8) = v15;
  ExReleaseFastMutex((PFAST_MUTEX)(*(_QWORD *)(*(_QWORD *)(*a3 + 48) + 104LL) + 8LL));
  if ( a2 )
    FsRtlReleaseHeaderMutex(a2 + 104, a2 + 144);
  v16 = (_WORD *)*a3;
  v17 = *(void **)(*a3 + 192);
  if ( v17 != (void *)(*a3 + 144) )
  {
    ExFreePoolWithTag(v17, 0);
    v16 = (_WORD *)*a3;
  }
  *v16 = 0;
  v18 = *a3;
  v19 = *(_QWORD *)(*a3 + 48);
  if ( *a3 != v19 + 1104 && v18 != v19 + 1304 )
  {
    v20 = 53LL;
    if ( (v18 & 4) != 0 )
    {
      *(_DWORD *)v18 = -1163005939;
      v20 = 52LL;
      v18 += 4LL;
    }
    memset64((void *)v18, 0xBAADF00DBAADF00DuLL, v20 >> 1);
    if ( (v20 & 1) != 0 )
      *(_DWORD *)(v18 + 4 * v20 - 4) = -1163005939;
    ExFreeToNPagedLookasideList(&NtfsLcbLookasideList, (PVOID)*a3);
  }
  *a3 = 0LL;
}
