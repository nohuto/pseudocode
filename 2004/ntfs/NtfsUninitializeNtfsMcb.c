/*
 * XREFs of NtfsUninitializeNtfsMcb @ 0x1C0022958
 * Callers:
 *     NtfsMoveMcb @ 0x1C004BA34 (NtfsMoveMcb.c)
 *     NtfsDeleteScb @ 0x1C0150D30 (NtfsDeleteScb.c)
 *     NtfsCreateScb @ 0x1C0154220 (NtfsCreateScb.c)
 *     NtfsCloseAttributesFromRestart @ 0x1C01A305C (NtfsCloseAttributesFromRestart.c)
 * Callees:
 *     ExFreeToNPagedLookasideList @ 0x1C00166BC (ExFreeToNPagedLookasideList.c)
 */

__int64 __fastcall NtfsUninitializeNtfsMcb(__int64 a1)
{
  unsigned int i; // esi
  char *v3; // rdi
  _WORD *v4; // rcx
  _QWORD *v5; // rax
  PSLIST_ENTRY v6; // rax
  _QWORD *p_Next; // r8
  void **v8; // rax
  _QWORD *v9; // rcx

  if ( *(_QWORD *)(a1 + 24) )
  {
    for ( i = 0; i < *(_DWORD *)(a1 + 12); ++i )
    {
      v3 = *(char **)(32LL * i + *(_QWORD *)(a1 + 24) + 16);
      if ( v3 )
      {
        if ( PoolType == PagedPool )
        {
          KeAcquireGuardedMutex(&NtfsMcbMutex);
          while ( 1 )
          {
            v6 = ExpInterlockedPopEntrySList(&NtfsUnchainedMcbQueue);
            p_Next = &v6->Next;
            if ( !v6 )
              break;
            v4 = (_WORD *)*((_QWORD *)&v6[1].Next + 1);
            if ( v4[5] != 1 || (*(_DWORD *)(*(_QWORD *)v4 + 496LL) & 0x400000) != 0 )
            {
              *((_QWORD *)&v6->Next + 1) = 0LL;
            }
            else
            {
              v6[1].Next = (_SLIST_ENTRY *)MEMORY[0xFFFFF78000000320];
              v5 = (_QWORD *)qword_1C0094BC8;
              if ( *(PVOID **)qword_1C0094BC8 != &NtfsMcbLruQueue )
                goto LABEL_27;
              ++NtfsMcbCurrentLevel;
              *p_Next = &NtfsMcbLruQueue;
              p_Next[1] = v5;
              *v5 = p_Next;
              qword_1C0094BC8 = (__int64)p_Next;
            }
          }
          if ( *(_WORD *)(a1 + 10) == 1 )
          {
            v8 = (void **)*((_QWORD *)v3 + 1);
            if ( v8 )
            {
              v9 = *(_QWORD **)v3;
              if ( *(char **)(*(_QWORD *)v3 + 8LL) != v3 || *v8 != v3 )
LABEL_27:
                __fastfail(3u);
              *v8 = v9;
              v9[1] = v8;
              *((_QWORD *)v3 + 1) = 0LL;
              --NtfsMcbCurrentLevel;
            }
          }
          KeReleaseGuardedMutex(&NtfsMcbMutex);
        }
        FsRtlUninitializeBaseMcb((PBASE_MCB)(v3 + 40));
        if ( *(_DWORD *)(a1 + 16) > 1u )
        {
          if ( *(_WORD *)(a1 + 10) == 1 )
            ExFreeToNPagedLookasideList(&NtfsPagedMcbEntryLookasideList, v3);
          else
            ExFreeToNPagedLookasideList(&NtfsNonPagedMcbEntryLookasideList, v3);
        }
      }
    }
    if ( *(_DWORD *)(a1 + 16) > 3u )
      ExFreePoolWithTag(*(PVOID *)(a1 + 24), 0);
    *(_QWORD *)(a1 + 24) = 0LL;
  }
  return ExCleanupAutoExpandPushLock(a1 + 32);
}
