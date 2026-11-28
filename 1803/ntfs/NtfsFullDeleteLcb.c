/*
 * XREFs of NtfsFullDeleteLcb @ 0x1C00FA610
 * Callers:
 *     NtfsTeardownFromLcb @ 0x1C0018F60 (NtfsTeardownFromLcb.c)
 *     NtfsRenameLinkInDir @ 0x1C00AA304 (NtfsRenameLinkInDir.c)
 *     NtfsMoveLinkToNewDir @ 0x1C00AB238 (NtfsMoveLinkToNewDir.c)
 *     NtfsDeleteScb @ 0x1C00FB420 (NtfsDeleteScb.c)
 *     NtfsDeleteVcb @ 0x1C012569C (NtfsDeleteVcb.c)
 *     NtfsReplaceLinkInDir @ 0x1C01B8C5C (NtfsReplaceLinkInDir.c)
 *     NtfsSetShortNameInfo @ 0x1C01B9328 (NtfsSetShortNameInfo.c)
 * Callees:
 *     ExFreeToNPagedLookasideList @ 0x1C0003898 (ExFreeToNPagedLookasideList.c)
 *     NtfsRemovePrefix @ 0x1C00FA7E4 (NtfsRemovePrefix.c)
 */

void __fastcall NtfsFullDeleteLcb(__int64 a1, __int64 a2, PVOID *a3)
{
  _QWORD *v5; // rcx
  _QWORD *i; // rdx
  __int64 v7; // rdx
  char *v8; // rax
  char **v9; // rcx
  __int64 v10; // rax
  __int64 v11; // rdx
  _QWORD *v12; // rcx
  _WORD *v13; // rdx
  char *v14; // rcx
  _DWORD *v15; // rdx
  __int64 v16; // rcx
  unsigned __int64 v17; // r8
  _QWORD *v18; // rcx
  _QWORD *v19; // rax

  NtfsRemovePrefix(*a3);
  if ( a2 )
    FsRtlAcquireHeaderMutex(a2 + 104, a2 + 144);
  ExAcquireFastMutex((PFAST_MUTEX)(*(_QWORD *)(*((_QWORD *)*a3 + 6) + 96LL) + 8LL));
  v5 = *a3;
  for ( i = (_QWORD *)*((_QWORD *)*a3 + 15); i != (_QWORD *)((char *)*a3 + 120); v5 = *a3 )
  {
    v18 = i;
    i = (_QWORD *)*i;
    if ( v18[2] )
    {
      if ( (_QWORD *)i[1] != v18 || (v19 = (_QWORD *)v18[1], (_QWORD *)*v19 != v18) )
        __fastfail(3u);
      *v19 = i;
      i[1] = v19;
      v18[2] = 0LL;
    }
  }
  v7 = v5[1];
  v8 = (char *)(v5 + 1);
  if ( *(_QWORD **)(v7 + 8) != v5 + 1 || (v9 = (char **)v5[2], *v9 != v8) )
    __fastfail(3u);
  *v9 = (char *)v7;
  *(_QWORD *)(v7 + 8) = v9;
  v10 = (__int64)*a3 + 56;
  v11 = *(_QWORD *)v10;
  if ( *(_QWORD *)(*(_QWORD *)v10 + 8LL) != v10 || (v12 = (_QWORD *)*((_QWORD *)*a3 + 8), *v12 != v10) )
    __fastfail(3u);
  *v12 = v11;
  *(_QWORD *)(v11 + 8) = v12;
  ExReleaseFastMutex((PFAST_MUTEX)(*(_QWORD *)(*((_QWORD *)*a3 + 6) + 96LL) + 8LL));
  if ( a2 )
    FsRtlReleaseHeaderMutex(a2 + 104, a2 + 144);
  v13 = *a3;
  v14 = (char *)*((_QWORD *)*a3 + 24);
  if ( v14 != (char *)*a3 + 144 )
  {
    ExFreePoolWithTag(v14, 0);
    v13 = *a3;
  }
  *v13 = 0;
  v15 = *a3;
  v16 = *((_QWORD *)*a3 + 6);
  if ( *a3 != (PVOID)(v16 + 1080) && v15 != (_DWORD *)(v16 + 1288) )
  {
    v17 = 53LL;
    if ( ((unsigned __int8)v15 & 4) != 0 )
    {
      *v15 = -1163005939;
      v17 = 52LL;
      ++v15;
    }
    memset64(v15, 0xBAADF00DBAADF00DuLL, v17 >> 1);
    if ( (v17 & 1) != 0 )
      v15[v17 - 1] = -1163005939;
    ExFreeToNPagedLookasideList(&NtfsLcbLookasideList, *a3);
  }
  *a3 = 0LL;
}
