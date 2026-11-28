/*
 * XREFs of NtfsFullDeleteLcb @ 0x1C00CBD50
 * Callers:
 *     NtfsTeardownFromLcb @ 0x1C000C190 (NtfsTeardownFromLcb.c)
 *     NtfsDeleteScb @ 0x1C00C99C0 (NtfsDeleteScb.c)
 *     NtfsRenameLinkInDir @ 0x1C0107688 (NtfsRenameLinkInDir.c)
 *     NtfsMoveLinkToNewDir @ 0x1C0109CE8 (NtfsMoveLinkToNewDir.c)
 *     NtfsDeleteVcb @ 0x1C01504B8 (NtfsDeleteVcb.c)
 *     NtfsReplaceLinkInDir @ 0x1C01E7FCC (NtfsReplaceLinkInDir.c)
 *     NtfsSetShortNameInfo @ 0x1C01E8764 (NtfsSetShortNameInfo.c)
 * Callees:
 *     ExFreeToNPagedLookasideList @ 0x1C000D3AC (ExFreeToNPagedLookasideList.c)
 *     NtfsRemovePrefix @ 0x1C00CBF50 (NtfsRemovePrefix.c)
 *     NtfsRemoveHashEntry @ 0x1C01087B4 (NtfsRemoveHashEntry.c)
 */

void __fastcall NtfsFullDeleteLcb(__int64 a1, __int64 a2, PVOID *a3)
{
  _QWORD *v4; // rcx
  _QWORD *v7; // rcx
  _QWORD *i; // rdx
  __int64 v9; // rdx
  char *v10; // rax
  char **v11; // rcx
  __int64 v12; // rax
  __int64 v13; // rdx
  _QWORD *v14; // rcx
  _WORD *v15; // rdx
  char *v16; // rcx
  _DWORD *v17; // rdx
  __int64 v18; // rcx
  unsigned __int64 v19; // r8
  _QWORD *v20; // r8
  _QWORD *v21; // rcx
  _QWORD *v22; // rax

  v4 = *a3;
  if ( (*((_DWORD *)*a3 + 1) & 0x20) != 0 )
  {
    NtfsRemoveHashEntry(a1, *(_QWORD *)(v4[6] + 96LL) + 4904LL, *((unsigned int *)v4 + 46), v4);
    *((_DWORD *)*a3 + 46) = 0;
    *((_DWORD *)*a3 + 1) &= ~0x20u;
    v4 = *a3;
  }
  NtfsRemovePrefix(v4);
  if ( a2 )
    FsRtlAcquireHeaderMutex(a2 + 104, a2 + 144);
  ExAcquireFastMutex((PFAST_MUTEX)(*(_QWORD *)(*((_QWORD *)*a3 + 6) + 104LL) + 8LL));
  v7 = *a3;
  for ( i = (_QWORD *)*((_QWORD *)*a3 + 15); i != (_QWORD *)((char *)*a3 + 120); v7 = *a3 )
  {
    v20 = i;
    v21 = i;
    i = (_QWORD *)*i;
    if ( v20[2] )
    {
      if ( (_QWORD *)i[1] != v21 )
        goto LABEL_28;
      v22 = (_QWORD *)v21[1];
      if ( (_QWORD *)*v22 != v21 )
        goto LABEL_28;
      *v22 = i;
      i[1] = v22;
      v20[2] = 0LL;
    }
  }
  v9 = v7[1];
  v10 = (char *)(v7 + 1);
  if ( *(_QWORD **)(v9 + 8) != v7 + 1
    || (v11 = (char **)v7[2], *v11 != v10)
    || (*v11 = (char *)v9,
        *(_QWORD *)(v9 + 8) = v11,
        v12 = (__int64)*a3 + 56,
        v13 = *(_QWORD *)v12,
        *(_QWORD *)(*(_QWORD *)v12 + 8LL) != v12)
    || (v14 = (_QWORD *)*((_QWORD *)*a3 + 8), *v14 != v12) )
  {
LABEL_28:
    __fastfail(3u);
  }
  *v14 = v13;
  *(_QWORD *)(v13 + 8) = v14;
  ExReleaseFastMutex((PFAST_MUTEX)(*(_QWORD *)(*((_QWORD *)*a3 + 6) + 104LL) + 8LL));
  if ( a2 )
    FsRtlReleaseHeaderMutex(a2 + 104, a2 + 144);
  v15 = *a3;
  v16 = (char *)*((_QWORD *)*a3 + 24);
  if ( v16 != (char *)*a3 + 144 )
  {
    ExFreePoolWithTag(v16, 0);
    v15 = *a3;
  }
  *v15 = 0;
  v17 = *a3;
  v18 = *((_QWORD *)*a3 + 6);
  if ( *a3 != (PVOID)(v18 + 1096) && v17 != (_DWORD *)(v18 + 1304) )
  {
    v19 = 53LL;
    if ( ((unsigned __int8)v17 & 4) != 0 )
    {
      *v17 = -1163005939;
      v19 = 52LL;
      ++v17;
    }
    memset64(v17, 0xBAADF00DBAADF00DuLL, v19 >> 1);
    if ( (v19 & 1) != 0 )
      v17[v19 - 1] = -1163005939;
    ExFreeToNPagedLookasideList(&NtfsLcbLookasideList, *a3);
  }
  *a3 = 0LL;
}
