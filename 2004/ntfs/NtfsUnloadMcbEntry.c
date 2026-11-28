/*
 * XREFs of NtfsUnloadMcbEntry @ 0x1C003326C
 * Callers:
 *     NtfsUnloadNtfsMcbRange @ 0x1C0014F88 (NtfsUnloadNtfsMcbRange.c)
 *     NtfsDefineNtfsMcbRange @ 0x1C0021174 (NtfsDefineNtfsMcbRange.c)
 * Callees:
 *     NtfsEnchainNewMcbs @ 0x1C0012E3C (NtfsEnchainNewMcbs.c)
 *     ExFreeToNPagedLookasideList @ 0x1C00166BC (ExFreeToNPagedLookasideList.c)
 */

void __fastcall NtfsUnloadMcbEntry(__int64 a1, unsigned int a2)
{
  __int64 v2; // rax
  __int64 v4; // r8
  char *v5; // rbx
  void **v6; // rax
  _QWORD *v7; // rcx

  v2 = *(_QWORD *)(a1 + 24);
  v4 = 32LL * a2;
  v5 = *(char **)(v4 + v2 + 16);
  *(_QWORD *)(v4 + v2 + 16) = 0LL;
  if ( v5 )
  {
    if ( PoolType == PagedPool )
    {
      KeAcquireGuardedMutex(&NtfsMcbMutex);
      NtfsEnchainNewMcbs();
      if ( *(_WORD *)(a1 + 10) == 1 )
      {
        v6 = (void **)*((_QWORD *)v5 + 1);
        if ( v6 )
        {
          v7 = *(_QWORD **)v5;
          if ( *(char **)(*(_QWORD *)v5 + 8LL) != v5 || *v6 != v5 )
            __fastfail(3u);
          *v6 = v7;
          v7[1] = v6;
          *((_QWORD *)v5 + 1) = 0LL;
          --NtfsMcbCurrentLevel;
        }
      }
      KeReleaseGuardedMutex(&NtfsMcbMutex);
    }
    FsRtlUninitializeBaseMcb((PBASE_MCB)(v5 + 40));
    if ( *(_DWORD *)(a1 + 16) != 1 )
    {
      if ( *(_WORD *)(a1 + 10) == 1 )
        ExFreeToNPagedLookasideList(&NtfsPagedMcbEntryLookasideList, v5);
      else
        ExFreeToNPagedLookasideList(&NtfsNonPagedMcbEntryLookasideList, v5);
    }
  }
}
