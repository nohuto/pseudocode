/*
 * XREFs of NtfsUninitializeNtfsMcb @ 0x1C0014C34
 * Callers:
 *     NtfsMoveMcb @ 0x1C0048F48 (NtfsMoveMcb.c)
 *     NtfsDeleteScb @ 0x1C00F8C80 (NtfsDeleteScb.c)
 *     NtfsCreateScb @ 0x1C00FAC30 (NtfsCreateScb.c)
 *     NtfsCloseAttributesFromRestart @ 0x1C01762C4 (NtfsCloseAttributesFromRestart.c)
 * Callees:
 *     NtfsEnchainNewMcbs @ 0x1C00144AC (NtfsEnchainNewMcbs.c)
 */

__int64 __fastcall NtfsUninitializeNtfsMcb(__int64 a1)
{
  unsigned int i; // esi
  char *v3; // rdi
  void **v5; // rax
  _QWORD *v6; // rcx

  if ( *(_QWORD *)(a1 + 24) )
  {
    for ( i = 0; i < *(_DWORD *)(a1 + 12); ++i )
    {
      v3 = *(char **)(32LL * i + *(_QWORD *)(a1 + 24) + 16);
      if ( v3 )
      {
        KeAcquireGuardedMutex(&NtfsMcbMutex);
        NtfsEnchainNewMcbs();
        v5 = (void **)*((_QWORD *)v3 + 1);
        if ( v5 )
        {
          v6 = *(_QWORD **)v3;
          if ( *(char **)(*(_QWORD *)v3 + 8LL) != v3 || *v5 != v3 )
            __fastfail(3u);
          *v5 = v6;
          v6[1] = v5;
          *((_QWORD *)v3 + 1) = 0LL;
          --NtfsMcbCurrentLevel;
        }
        KeReleaseGuardedMutex(&NtfsMcbMutex);
        FsRtlUninitializeBaseMcb((PBASE_MCB)(v3 + 40));
        if ( *(_DWORD *)(a1 + 16) > 1u )
          ExFreePoolWithTag(v3, 0);
      }
    }
    if ( *(_DWORD *)(a1 + 16) > 3u )
      ExFreePoolWithTag(*(PVOID *)(a1 + 24), 0);
    *(_QWORD *)(a1 + 24) = 0LL;
  }
  return ExCleanupAutoExpandPushLock(a1 + 32);
}
